cmake_minimum_required(VERSION 3.26)
project(advent-of-code CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -pedantic-errors -Werror -Wall -Weffc++ -Wextra -Wconversion -Wsign-conversion")
# Debug builds stop with a report on out-of-bounds access, overflow and the like
set(CMAKE_CXX_FLAGS_DEBUG "${CMAKE_CXX_FLAGS_DEBUG} -fsanitize=address,undefined")

# One program per day: 2026/day01/day01.cpp builds the target 2026-day01.
# New days are picked up on the next build.
file(GLOB solutions CONFIGURE_DEPENDS
     "${CMAKE_SOURCE_DIR}/20[0-9][0-9]/day[0-9][0-9]/day[0-9][0-9].cpp")
foreach(solution ${solutions})
  cmake_path(GET solution PARENT_PATH day_dir)
  cmake_path(GET day_dir FILENAME day)
  cmake_path(GET day_dir PARENT_PATH year_dir)
  cmake_path(GET year_dir FILENAME year)

  add_executable(${year}-${day} ${solution})
  # Lets the program find its input files wherever it is run from
  target_compile_definitions(${year}-${day} PRIVATE DAY_DIR="${day_dir}")
endforeach()
