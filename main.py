import os
import random
import subprocess
from datetime import datetime, timedelta


def make_commits(num_commits: int, days_back: int = 365, file_name: str = "data.txt"):
    if not os.path.exists(".git"):
        print("Error: Not inside a git repository. Run this inside your cloned repo folder.")
        return

    now = datetime.now()

    for i in range(num_commits):
        random_days = random.randint(0, days_back)
        random_seconds = random.randint(0, 86399)
        commit_date = now - timedelta(days=random_days, seconds=random_seconds)
        date_str = commit_date.strftime("%Y-%m-%dT%H:%M:%S")

        with open(file_name, "a", encoding="utf-8") as f:
            f.write(f"Commit {i + 1} at {date_str}\n")

        subprocess.run(["git", "add", file_name], check=True)

        env = os.environ.copy()
        env["GIT_AUTHOR_DATE"] = date_str
        env["GIT_COMMITTER_DATE"] = date_str

        subprocess.run(
            ["git", "commit", "-m", f"Update {file_name} ({i + 1})"],
            env=env,
            stdout=subprocess.DEVNULL,
            stderr=subprocess.DEVNULL,
            check=True,
        )

    print(f"Created {num_commits} backdated commits. Pushing to remote...")
    subprocess.run(["git", "push"], check=True)
    print("Done! Refresh your GitHub profile to view the contribution graph.")


if __name__ == "__main__":
    try:
        count = int(input("Enter number of commits to generate (e.g., 15): "))
        days = input("Enter days back to spread commits across (default 365): ").strip()
        days_back = int(days) if days else 365
        make_commits(count, days_back=days_back)
    except ValueError:
        print("Please enter a valid integer.")
    except subprocess.CalledProcessError as e:
        print(f"Git command failed: {e}")
