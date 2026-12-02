cmake_minimum_required(VERSION 3.16)

project(regicide LANGUAGES CXX)

# Language standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Default to Debug if no build type was given (keeps asserts enabled)
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

# List .cpp files by hand. Add new ones here as you create them.
add_executable(regicide
    src/main.cpp
    # src/systems/PlayCardSystem.cpp
    # src/systems/SuitPowerSystem.cpp
    # src/systems/DamageSystem.cpp
    # src/systems/DiscardSystem.cpp
    # src/game/GameState.cpp
    # src/game/DeckBuilder.cpp
    # src/game/TurnLoop.cpp
    # src/ui/ConsoleRenderer.cpp
)

# Lets you write #include "ecs/Entity.hpp" from anywhere under src/
target_include_directories(regicide PRIVATE src)

# Warnings
if(MSVC)
    target_compile_options(regicide PRIVATE /W4)
else()
    target_compile_options(regicide PRIVATE -Wall -Wextra -Wpedantic)
endif()
