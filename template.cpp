#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <print>
#include <string>
#include <vector>

// Reads input.txt from this day's folder. Pass the name of another file in
// the folder to read that one, e.g. example.txt.
int main(int argc, char* argv[])
{
  const std::string name{argc > 1 ? argv[1] : "input.txt"};
  std::ifstream file{std::string{DAY_DIR} + '/' + name};
  if (!file)
  {
    std::println(stderr, "Can't open {}", name);
    return EXIT_FAILURE;
  }

  std::vector<std::string> lines{};
  for (std::string line{}; std::getline(file, line);)
  {
    lines.push_back(line);
  }

  long long part1{0};
  long long part2{0};

  std::println("Part 1: {}", part1);
  std::println("Part 2: {}", part2);
  return EXIT_SUCCESS;
}
