#include <ncurses.h>

int testing(){
	initscr();
	clear();
	keypad(stdscr, TRUE);
	if(has_colors() == false){
		endwin();
		printf("Your terminal does not support colors.");
		return 1;
	}
	while(1){
		getch();
	}
	endwin();
	return 0;
}
