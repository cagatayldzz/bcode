# Leaves a helper in a process group of its own that keeps the pipes open after the shell has ended.
set -m
sleep 5 &
echo $! > "$1"
echo done
