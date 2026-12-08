# C++ STL tutorial in GitHub Codespaces (PoC)

[![Open in GitHub Codespaces](https://github.com/codespaces/badge.svg)](https://codespaces.new/AdhamRagab25/stl-codespace-poc?quickstart=1)

A proof of concept for running Codeboard-style tutorial exercises in GitHub Codespaces
(Codeboard.io shuts down on Jan 31, 2027). Same layout as the old Codeboard projects:
`exercise1.h`, `exercise2.h`, `exercise3.h` and a `main.cpp` that checks them.

## Students

1. Click **Open in GitHub Codespaces** above (sign in to GitHub), then **Create codespace**.
   The first time takes a little while, so do this at the **start** of the tutorial and
   keep the tab open until the end.
2. `exercise1.h` opens automatically. Replace the `TODO`.
3. Press **Ctrl+Shift+B** (Mac: **Cmd+Shift+B**) to **compile & run**. This is Codeboard's
   Compile + Run in one step. The terminal at the bottom shows `[pass]` / `[FAIL]` for each check.
4. Breakout rooms work as before: one person shares their screen.
5. Optional: **F5** runs the same checks in the debugger (click left of a line number to
   set a breakpoint first).

Coming back later: the same link takes you back to *your* codespace, with your edits.
Codespaces stop by themselves after 30 idle minutes, and stopped ones are deleted after
30 days.

## TAs

* **Demo:** use the same codespace. Students see exactly what you see.
* **Slide polls:** open a file in `polls/`, then *Terminal → Run Task → Poll: run all
  cases (current file)*. Each case is compiled and run, and the ones that don't compile
  show their error.
* **Showing the answer:** `solutions/`. For real use, keep solutions out of the student
  repo (on a branch, or in the TA's copy).
* **Reset an exercise:** `git restore exercise2.h` in the terminal.
* **A new tutorial:** copy this repo, then replace the three exercise files and the
  checks in `main.cpp`.
* **Before Jan 31, 2027:** export the existing Codeboard projects (log in → *Download all*).
  Codeboard deletes all projects at shutdown.

What the setup does: `.devcontainer/devcontainer.json` names **no image**, so Codespaces
uses its default image (g++ 13, gdb, already present). Nothing gets built when a
student opens the codespace, and that base image doesn't count against their free
storage. The build uses `-D_GLIBCXX_DEBUG` + AddressSanitizer, so classic STL mistakes
(e.g. using an iterator after `erase`) stop with a message instead of quietly giving
wrong output.

## Pilot: how heavy is it really?

Run this with 2–3 people, at least one with a **brand-new** GitHub account, on campus
Wi-Fi, and write down the times.

| # | Measure | Codeboard (for reference) | Codespaces |
|---|---------|---------------------------|------------|
| 1 | New student: steps before they can type code (sign-up, email verification, 2FA, ...) | open link | |
| 2 | Click link → editor ready, **first** codespace ever | seconds | |
| 3 | `Ctrl+Shift+B` → output, first time | one click | |
| 4 | Close tab, click link again → editor ready (resume) | | |
| 5 | Leave it idle > 30 min, come back → editor ready | | |
| 6 | Works in Chrome / Firefox / Safari / on an iPad? | | |
| 7 | Core-hours used by one tutorial (github.com/settings/billing) | none | |
