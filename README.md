# PF-GUI-260201060-CS-07-A
# Hot Air Balloon Pixel Art Gallery

**Created by:** Aleena Wasim
**Roll no:** 260201060
**Section:** CS 07-A

## Project Description
This project is a Hot Air Balloon Pixel Art Gallery created using C++ and the Raylib graphics library. It displays a colorful pixel-art design in a graphical window along with a color legend and artwork statistics.

## GUI Library Used
- Raylib 6.2

## Tools Used
- C++
- Raylib
- Visual Studio Code
- Ubuntu WSL
- MinGW-w64 (for Windows executable)

## Executable
`ballon.exe` is statically linked, so separate Raylib and MinGW runtime DLLs are not required.

## Build Command (Linux / WSL)
g++ main.cpp -o main $(pkg-config --cflags raylib) -lraylib -lX11 -lGL -lm -lpthread -ldl -lrt

## Run Command (Linux / WSL)
./main

## Project Features
- 24 × 24 pixel-art canvas
- Multiple colors
- Color legend
- Dynamic color counting
- Artwork statistics
- Student information footer
