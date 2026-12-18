#include <curses.h>

int main (int argc, char* argv[])
{
    initscr ();
    move (LINES/2 - 1, COLS/2 - 4);
    addstr ("Hello, World!");
    getch ();
    endwin ();
    return 0;
}