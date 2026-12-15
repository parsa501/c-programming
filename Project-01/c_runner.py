import subprocess
import time
from pathlib import Path
from watchdog.observers import Observer
from watchdog.events import FileSystemEventHandler

FILE = Path(__file__).with_name("main.c")
EXE = FILE.with_suffix(".exe")

last_run = 0


def run_file():
    global last_run
    last_run = time.time()

    print("=" * 40, flush=True)

    compile_result = subprocess.run(["gcc", str(FILE), "-o", str(EXE)])

    if compile_result.returncode == 0:
        subprocess.run([str(EXE)])


class Handler(FileSystemEventHandler):
    def on_modified(self, event):
        global last_run

        if Path(event.src_path).resolve() == FILE.resolve():
            if time.time() - last_run > 1:
                time.sleep(0.2)
                run_file()


observer = Observer()
observer.schedule(Handler(), str(FILE.parent), recursive=False)

observer.start()

try:
    run_file()

    while True:
        time.sleep(0.2)

except KeyboardInterrupt:
    observer.stop()

observer.join()
