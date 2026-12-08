#!/usr/bin/env bash
# Compile and run a slide-poll snippet, one case or every case.
#   scripts/poll.sh polls/templates_poll.cpp B
#   scripts/poll.sh polls/templates_poll.cpp all
file="$1"; which="${2:-all}"
[[ -f "$file" ]] || { echo "usage: $0 <file.cpp> [A|B|...|all]"; exit 1; }
exe="/tmp/poll-$(basename "${file%.*}")"
flags=(-std=c++20 -Wall -g)

run_case() {
  echo "===== case $1 ====="
  if g++ "${flags[@]}" -DCASE_"$1" "$file" -o "$exe" 2>/tmp/poll.err; then
    "$exe" || echo "(the program stopped with exit status $?)"
  else
    echo "does not compile:"
    grep -m2 'error' /tmp/poll.err | sed 's/^[^ ]*: error: /  error: /'
  fi
  echo
}

if [[ "$which" == all ]]; then
  for c in $(grep -oE 'CASE_[A-Z]' "$file" | sort -u | cut -d_ -f2); do run_case "$c"; done
else
  run_case "$which"
fi
