#include <ncurses.h>
#include <locale.h>

int main (int argc, char *argv[]){
	setlocale (LC_ALL, "");
	initscr();
	move(LINES/2 - 1 , COLS/2 - 1);
	addstr("GOOOOODMORNING VIETNAAAAM");
	getch();
	endwin();
	return 0;
}