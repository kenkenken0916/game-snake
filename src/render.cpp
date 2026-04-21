#include "render.h"
#include <ncurses.h>

void render_init() {
    initscr();
    noecho();
    curs_set(0);
    keypad(stdscr, TRUE);
    timeout(100);
}

void render_shutdown() { endwin(); }

void render_clear() { clear(); }

void render_point(int y, int x, char ch) { mvaddch(y, x, ch); }

void render_refresh() { refresh(); }

int render_getch() { return getch(); }

void render_size(int* h, int* w) { getmaxyx(stdscr, *h, *w); }
