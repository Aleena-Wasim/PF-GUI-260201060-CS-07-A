#include "raylib.h"
#include <string>
using namespace std;

const int ROWS = 24;
const int COLS = 24;

// color codes: 0 sky, 1 black, 2 red, 3 yellow, 4 white,
// 5 blue, 6 brown, 7 green, 8 gray, 9 orange
int art[ROWS][COLS] = {
 {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,9,9,9,0},
 {0,0,0,0,0,0,0,1,4,4,5,5,5,5,4,4,1,0,0,0,9,9,9,0},
 {0,0,0,0,0,1,3,3,4,4,5,5,5,5,4,4,3,3,1,0,0,0,0,0},
 {0,0,0,0,1,2,3,3,4,4,5,5,5,5,4,4,3,3,2,1,0,0,0,0},
 {0,0,0,1,2,2,3,3,4,4,5,5,5,5,4,4,3,3,2,2,1,0,0,0},
 {0,0,0,1,2,2,3,3,4,4,5,5,5,5,4,4,3,3,2,2,1,0,0,0},
 {0,0,0,1,2,2,3,3,4,4,5,5,5,5,4,4,3,3,2,2,1,0,0,0},
 {0,0,0,1,2,2,3,3,4,4,5,5,5,5,4,4,3,3,2,2,1,0,0,0},
 {0,0,0,1,2,2,3,3,4,4,5,5,5,5,4,4,3,3,2,2,1,0,0,0},
 {0,0,0,0,1,2,3,3,4,4,5,5,5,5,4,4,3,3,2,1,0,0,0,0},
 {0,0,0,0,0,1,3,3,4,4,5,5,5,5,4,4,3,3,1,0,0,0,0,0},
 {0,0,0,0,0,0,0,1,4,4,5,5,5,5,4,4,1,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,1,4,5,5,5,5,4,1,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,8,0,0,0,0,8,0,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,0,8,0,0,8,0,0,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,1,6,6,6,6,1,0,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,1,6,6,6,6,1,0,0,0,0,0,0,0,0,0},
 {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0},
 {7,7,7,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,7,7,7},
 {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
 {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7}
};

string colorNames[10] = {"Sky Blue", "Black", "Red", "Yellow", "White",
                         "Blue", "Brown", "Green", "Gray", "Orange"};

string title     = "Hot Air Balloon";
string theme     = "Theme: Sky / Adventure";
string student   = "Name: Aleena Wasim";
string regNo     = "Roll No: 260201060";
string section   = "Section: CS 07-A";
string cardLabel = "Card #01";

Color getColor(int code) {
    switch (code) {
        case 0: return SKYBLUE;
        case 1: return BLACK;
        case 2: return RED;
        case 3: return YELLOW;
        case 4: return WHITE;
        case 5: return BLUE;
        case 6: return BROWN;
        case 7: return GREEN;
        case 8: return GRAY;
        case 9: return ORANGE;
        default: return MAGENTA;
    }
}

int main() {
    InitWindow(820, 680, "Pixel Art Gallery Card");
    SetTargetFPS(60);

    // count every color by scanning the array
    int counts[10] = {0};
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            counts[art[r][c]]++;
        }
    }
    int totalCells = ROWS * COLS;
    int artworkPixels = totalCells - counts[0];
    int colorsUsed = 0;
    for (int i = 0; i < 10; i++) {
        if (counts[i] > 0) colorsUsed++;
    }

    const int cell = 20;

    while (!WindowShouldClose()) {

        BeginDrawing();
        ClearBackground(RAYWHITE);

        // outer frame
        DrawRectangleLinesEx({10, 10, 800, 660}, 4, DARKBLUE);

        // header
        DrawRectangleLinesEx({20, 20, 780, 60}, 2, BLACK);
        DrawText(title.c_str(), 35, 28, 30, DARKBLUE);
        DrawText(theme.c_str(), 35, 58, 16, DARKGRAY);

        // canvas
        DrawRectangleLinesEx({20, 90, 500, 500}, 2, BLACK);
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                int x = 30 + c * cell;
                int y = 100 + r * cell;
                DrawRectangle(x, y, cell, cell, getColor(art[r][c]));
                DrawRectangleLines(x, y, cell, cell, Fade(BLACK, 0.25f));
            }
        }

        // legend and stats
        DrawRectangleLinesEx({530, 90, 270, 500}, 2, BLACK);
        DrawText("Color Legend", 545, 100, 20, DARKBLUE);
        for (int i = 0; i < 10; i++) {
            int y = 135 + i * 28;
            DrawRectangle(545, y, 22, 22, getColor(i));
            DrawRectangleLines(545, y, 22, 22, BLACK);
            string legendText = to_string(i) + "  " + colorNames[i] + ": " + to_string(counts[i]);
            DrawText(legendText.c_str(), 578, y + 3, 16, BLACK);
        }
        DrawLine(540, 425, 790, 425, BLACK);
        DrawText("Summary", 545, 435, 20, DARKBLUE);
        DrawText(TextFormat("Total Cells: %d", totalCells), 545, 465, 16, BLACK);
        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels), 545, 490, 16, BLACK);
        DrawText(TextFormat("Colors Used: %d", colorsUsed), 545, 515, 16, BLACK);

        // footer
        DrawRectangleLinesEx({20, 600, 780, 60}, 2, BLACK);
        string footerText = student + "   |   " + regNo + "   |   " + section;
        DrawText(footerText.c_str(), 35, 612, 18, BLACK);
        DrawText(cardLabel.c_str(), 35, 635, 16, DARKGRAY);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}