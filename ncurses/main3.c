
/*
 * Ok, now i'm traing write in the screen
 * here we go again.
 */
#include <curses.h>
#include <stdio.h>
#include <ncurses.h>


int main(int argc,char **argv) {
    int y = 1,x = 0;
    initscr(); //init ncruses library 
    clear(); //clean stdscr
    echo();  // aviable resept character in display
    cbreak(); // aviable represent character without Intro
    keypad(stdscr, true);
    
    /* loop to redraw the screen */
    for (int ch = getchar(); ch != 'q'; ch = getchar()) {
        mvprintw(y, x, "%c", ch); // print in the screen
        x++;
        if (x == 40) { // max = 40 chars for line
            y++;
            x = 0;
        }
        clrtoeol();
        refresh();
    }
    endwin();
    return 0;
}
