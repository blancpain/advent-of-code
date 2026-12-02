#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <print>
#include <string>
#include <vector>

long long part1([[maybe_unused]] const std::vector<std::string>& lines)
{
  return 0;
}

long long part2([[maybe_unused]] const std::vector<std::string>& lines)
{
  return 0;
}

// Reads a file from this day's folder, such as input.txt, one string per line.
std::vector<std::string> readLines(const std::string& name)
{
  std::ifstream file{std::string{DAY_DIR} + '/' + name};
  if (!file)
  {
    std::println(stderr, "Can't open {}", name);
    std::exit(EXIT_FAILURE);
  }

  std::vector<std::string> lines{};
  for (std::string line{}; std::getline(file, line);)
  {
    lines.push_back(line);
  }
  return lines;
}

// Says whether an example gave the answer the puzzle text promises.
void check(const std::string& example, long long answer, long long expected)
{
  if (answer == expected)
  {
    std::println("ok    {}", example);
  }
  else
  {
    std::println("FAIL  {}: got {}, expected {}", example, answer, expected);
  }
}

// The examples from the puzzle text, for both parts. They run before the real
// input.
void test()
{
  // check("abc", part1({"abc"}), 42);
  // check("example.txt", part1(readLines("example.txt")), 42);
  // check("part 2: abc", part2({"abc"}), 99);
}

// Solves input.txt. Pass the name of another file in the day's folder to solve
// that one instead.
int main(int argc, char* argv[])
{
  test();

  const std::string name{argc > 1 ? argv[1] : "input.txt"};
  const std::vector<std::string> lines{readLines(name)};
  std::println("Part 1: {}", part1(lines));
  std::println("Part 2: {}", part2(lines));
  return EXIT_SUCCESS;
}
