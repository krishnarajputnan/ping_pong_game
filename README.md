# Ping Pong (C++ & Raylib)

A two-player Ping Pong game built from scratch in C++ using [raylib](https://www.raylib.com/).

## Features
- 2-player local gameplay on a `1920x1200` court
- Ball-to-wall and ball-to-paddle collision physics (`CheckCollisionCircleRec`)
- Live scoreboard and 10-point win-state handling

## Controls
| Player | Move Up | Move Down |
| :--- | :---: | :---: |
| **Left Paddle** | `W` | `S` |
| **Right Paddle** | `↑` (Up Arrow) | `↓` (Down Arrow) |

## Requirements
- `g++` (C++17 or newer)
- `raylib` (5.x) installed on Linux / WSL

## Build & Run (Linux / WSL)
```bash
g++ pong.cpp -o pong -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./pong
