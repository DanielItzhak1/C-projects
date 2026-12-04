//Header files and defined values {{{
#include <ncurses.h>

#define minHeight 10
#define minWidth 10
//}}}
int testing(){
    //Init Stuff {{{
    int maxX=0;
    int maxY=0;
	initscr();
	clear();
	keypad(stdscr, TRUE);

    getmaxyx(stdscr,maxY,maxX);
    if(maxY < minHeight || maxX < minWidth){
        endwin();
        fprintf(stderr, "Terminal too smol :(");
        return 1;
    }
    //}}}
    
    getch();

    endwin();
    return 0;
}
