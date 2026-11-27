import os
import random
import subprocess
from datetime import datetime, timedelta


def backdate_range(start_file_num: int = 101, end_file_num: int = 145, start_day: int = 51, end_day: int = 95):
    if not os.path.exists(".git"):
        print("Error: Run this inside your cloned Git repository folder (priv).")
        return

    print("Syncing with GitHub (git pull origin main)...")
    subprocess.run(["git", "pull", "origin", "main"], check=True)

    total_files = end_file_num - start_file_num + 1
    total_days_span = end_day - start_day  # 95 - 51 = 44 days span ending today (Day 95)
    now = datetime.now()

    updated = 0
    for file_num in range(start_file_num, end_file_num + 1):
        file_name = f"{file_num}.c"
        if not os.path.exists(file_name):
            print(f"Skipping {file_name} (not found)")
            continue

        # Map file_num linearly from start_day (51) to end_day (95)
        if file_num == end_file_num:
            # 145.c is Day 95 (today)
            commit_dt = now
        else:
            if total_files > 1:
                progress = (file_num - start_file_num) / (total_files - 1)
            else:
                progress = 1.0
            current_day = start_day + progress * total_days_span
            days_ago = max(0.0, end_day - current_day)
            jitter_seconds = random.randint(-10800, 10800)  # up to +/- 3 hours variation
            commit_dt = now - timedelta(days=days_ago, seconds=jitter_seconds)
            if commit_dt > now:
                commit_dt = now - timedelta(minutes=random.randint(5, 60))

        date_str = commit_dt.strftime("%Y-%m-%dT%H:%M:%S")
        day_label = round(end_day - max(0.0, (now - commit_dt).total_seconds() / 86400.0), 1)

        with open(file_name, "a", encoding="utf-8") as f:
            f.write(f"\n// day {file_num - start_file_num + start_day} ({date_str})\n")

        subprocess.run(["git", "add", file_name], check=True)

        env = os.environ.copy()
        env["GIT_AUTHOR_DATE"] = date_str
        env["GIT_COMMITTER_DATE"] = date_str

        subprocess.run(
            ["git", "commit", "-m", f"Add {file_name}"],
            env=env,
            stdout=subprocess.DEVNULL,
            stderr=subprocess.DEVNULL,
            check=True,
        )
        updated += 1
        print(f"[{updated}/{total_files}] {file_name} -> {commit_dt.strftime('%d %b %Y, %H:%M:%S')} (approx. day {day_label})")

    if updated > 0:
        print("Pushing commits to GitHub...")
        subprocess.run(["git", "push", "origin", "main"], check=True)
        print("Done! Refresh GitHub to see the updated dates.")
    else:
        print("No matching files from 101.c to 145.c were found.")


if __name__ == "__main__":
    try:
        backdate_range(start_file_num=101, end_file_num=145, start_day=51, end_day=95)
    except subprocess.CalledProcessError as e:
        print(f"Git command failed: {e}")
