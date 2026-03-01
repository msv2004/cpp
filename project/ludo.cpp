#include <graphics.h>
#include <stdio.h>

// Declaring functions used in the program
void red_corner();
void blue_corner();
void green_corner();
void yellow_corner();
void home();
void line_red_blue();
void line_green_yellow();
void line_red_green();
void line_yellow_blue();

// Driver Code
int main()
{
    int gd = DETECT, gm;

    // Initialize gdriver with DETECT macros
    initgraph(&gd, &gm, "");

    // Set background color
    setbkcolor(DARKGRAY);
    cleardevice();

    // Main Outer Outline
    rectangle(50, 50, 600, 600);

    // Coloring the middle space
    setfillstyle(SOLID_FILL, BLACK);
    floodfill(55, 55, WHITE);

    // Drawing colored corners
    red_corner();
    blue_corner();
    green_corner();
    yellow_corner();

    // Drawing home section
    home();

    // Drawing lines
    line_red_blue();
    line_green_yellow();
    line_red_green();
    line_yellow_blue();

    // Hold the screen
    getch();

    // Close the graph
    closegraph();

    return 0;
}

void red_corner()
{
    setfillstyle(SOLID_FILL, RED);
    rectangle(50, 50, 200, 200);
    floodfill(55, 55, WHITE);
}

void blue_corner()
{
    setfillstyle(SOLID_FILL, BLUE);
    rectangle(450, 50, 600, 200);
    floodfill(455, 55, WHITE);
}

void green_corner()
{
    setfillstyle(SOLID_FILL, GREEN);
    rectangle(50, 450, 200, 600);
    floodfill(55, 455, WHITE);
}

void yellow_corner()
{
    setfillstyle(SOLID_FILL, YELLOW);
    rectangle(450, 450, 600, 600);
    floodfill(455, 455, WHITE);
}

void home()
{
    setfillstyle(SOLID_FILL, BLACK);
    rectangle(250, 250, 400, 400);
    floodfill(255, 255, WHITE);

    setcolor(WHITE);
    outtextxy(290, 320, "HOME");
}

void line_red_blue()
{
    setcolor(WHITE);
    line(200, 100, 450, 100);
}

void line_green_yellow()
{
    setcolor(WHITE);
    line(200, 500, 450, 500);
}

void line_red_green()
{
    setcolor(WHITE);
    line(100, 200, 100, 450);
}

void line_yellow_blue()
{
    setcolor(WHITE);
    line(550, 200, 550, 450);
}

