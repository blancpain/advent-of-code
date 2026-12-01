#include <algorithm>
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

bool byCountDesc(const std::pair<std::string, int>& a,
                 const std::pair<std::string, int>& b)
{
  return a.second > b.second;
}

bool byCountAsc(const std::pair<std::string, int>& a,
                const std::pair<std::string, int>& b)
{
  return a.second < b.second;
}

// Reads input.txt from this day's folder. Pass the name of another file in
// the folder to read that one, e.g. example.txt.
int main(int argc, char* argv[])
{
  const std::string name{argc > 1 ? argv[1] : "input.txt"};
  std::ifstream file{std::string{DAY_DIR} + '/' + name};
  if (!file)
  {
    std::cerr << "Can't open " << name << '\n';
    return EXIT_FAILURE;
  }

  std::vector<std::string> lines{};
  for (std::string line{}; std::getline(file, line);)
  {
    lines.push_back(line);
  }

  std::unordered_map<std::string, int> counts{};

  for (auto id : lines)
  {
    counts[id] += 1;
  }

  std::vector<std::pair<std::string, int>> ids{counts.begin(), counts.end()};

  std::sort(ids.begin(), ids.end(), byCountDesc);
  long long part1{stoi(ids[0].first) * stoi(ids[1].first) * stoi(ids[2].first)};

  std::sort(ids.begin(), ids.end(), byCountAsc);
  long long part2{stoi(ids[0].first) * stoi(ids[1].first) * stoi(ids[2].first)};

  std::cout << "Part 1: " << part1 << '\n';
  std::cout << "Part 2: " << part2 << '\n';
  return EXIT_SUCCESS;
}
