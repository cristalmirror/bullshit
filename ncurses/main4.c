/*
 * This is a evolution of the last exemple
 * the idea is can tiping more secure.
 *
 * Also i'm will try that when you
 * pick text can reach the end in a line
 * the editor do it a '\n'.
 */

#include <stdio.h>
#include <ncurses.h>

#define EXIT_EDIT  0x1b

int main(int argc,char *argv[]) {
    
    int y = 1,x = 0;
    initscr(); //init ncruses library 
    clear(); //clean stdscr
    echo();  // aviable resept character in display
    cbreak(); // aviable represent character without Intro
    keypad(stdscr, true);
    
    /* loop to redraw the screen */
    for (int ch = getchar(); ch != EXIT_EDIT; ch = getchar()) {
        mvprintw(y, x, "%c", ch); // print in the screen
        x++;
        if (x == getmaxx(stdscr)) { // max = size in X of the stdscr in chars for line
            y++;
            x = 0;
        }
        clrtoeol();
        refresh();
    }
    endwin();  
    return 0;
}
