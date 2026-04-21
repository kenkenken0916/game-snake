#pragma once

void render_init();
void render_shutdown();
void render_clear();
void render_point(int y, int x, char ch);
void render_refresh();
int render_getch();
void render_size(int* h, int* w);
