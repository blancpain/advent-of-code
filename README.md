# Advent of Code

My [Advent of Code](https://adventofcode.com) solutions: 2025 in Rust, 2026
onwards in C++23. Everything below is about the C++ setup.

## One-time setup

Needs `cmake`, `curl` and `pandoc`.

The `day` script downloads inputs as you, so it needs your session cookie:

1. Log in at adventofcode.com.
2. Open the browser's developer tools and find the cookie named `session`
   (Application > Cookies in Chrome, Storage > Cookies in Firefox).
3. Save its value:

   ```sh
   pbpaste > ~/.config/adventofcode.session
   chmod 600 ~/.config/adventofcode.session
   ```

If fetching stops working, the cookie has expired: save a fresh one.

Advent of Code also asks scripts to say who runs them. Set `user_agent` at the
top of `day` to something that identifies you, such as this repo's URL.

## Each day

```sh
./day new              # create 2026/day01/, fetch input.txt and puzzle.md
./day run example.txt  # build and run on the example you pasted in
./day run              # build and run on the real input
./day submit 1 12345   # submit the answer for part 1
./day stars            # list the stars earned so far
```

A correct part 1 refreshes `puzzle.md` so that it includes part 2.

The day defaults to today during December. Give it for any other day, for
example `./day run 3` or `./day submit 2 12345 3`. Outside December the year
defaults to last year's event; set `AOC_YEAR` to pick one.

`./day fast` runs an optimised build for solutions that are slow under
`./day run`, which builds with the address and undefined-behaviour sanitizers.

## Layout

```
2026/day01/day01.cpp    the solution, copied from template.cpp
2026/day01/input.txt    your input
2026/day01/example.txt  empty, for the example from the puzzle text
2026/day01/puzzle.md    the puzzle text
```

Inputs, examples and puzzle text stay out of git, as Advent of Code asks.
`./day fetch 1` downloads the input and puzzle text again on another machine.

Each day is its own CMake target, such as `2026-day01`, built in `out/Debug`
or `out/Release`. The program reads `input.txt` from its day's folder wherever
it is run from, so running the target from an editor works too.
