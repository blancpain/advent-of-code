#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <iterator>
#include <print>
#include <string>
#include <vector>

[[maybe_unused]] const std::string waypoints{"roygbv"};
[[maybe_unused]] auto waypointsLen{std::size(waypoints)};

long long part1([[maybe_unused]] const std::vector<std::string>& lines)
{

  int steps{0};
  size_t currentPos{0};

  for (auto e : lines)
  {

    for (auto ch : e)
    {

      do
      {
        steps += 1;
        currentPos += 1;
        if (currentPos == waypointsLen)
        {
          currentPos = 0;
        }
      } while (ch != waypoints[currentPos]);
    }
  }

  return steps;
}

long long part2([[maybe_unused]] const std::vector<std::string>& lines)
{
  // char startingChar{lines[0][0]};

  std::vector<std::string> rearrangedLines{""};

  for (auto e : lines)
  {

    for (auto ch : e)
    {

      if (ch == 'r')
      {
        rearrangedLines[0].push_back(ch);
      }
    }
    for (auto ch : e)
    {

      if (ch == 'v')
      {
        rearrangedLines[0].push_back(ch);
      }
    }
    for (auto ch : e)
    {

      if (ch == 'b')
      {
        rearrangedLines[0].push_back(ch);
      }
    }
    for (auto ch : e)
    {

      if (ch == 'g')
      {
        rearrangedLines[0].push_back(ch);
      }
    }
    for (auto ch : e)
    {

      if (ch == 'y')
      {
        rearrangedLines[0].push_back(ch);
      }
    }
    for (auto ch : e)
    {

      if (ch == 'o')
      {
        rearrangedLines[0].push_back(ch);
      }
    }
  }

  return part1(rearrangedLines);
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

// The examples from the puzzle text. They run before the real input.
void test()
{
  check("obbvb", part1({"obbvb"}), 16);
  check("roygbv", part1({"roygbv"}), 11);
  check("vbgyor", part1({"vbgyor"}), 30);
  check("vvvvvv", part1({"vvvvvv"}), 35);

  check("part 2: rybryb", part2({"rybryb"}), 32);
  check("part 2: vrvbvg", part2({"vrvbvg"}), 33);
  check("part 2: groovyyoyo", part2({"groovyyoyo"}), 55);
  check("part 2: roygbvroygbvroygbv", part2({"roygbvroygbvroygbv"}), 103);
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
