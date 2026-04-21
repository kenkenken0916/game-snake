#include "game.h"
#include "render.h"
#include <deque>
#include <cstdlib>
#include <ctime>

struct Point { int y, x; };

static Point rand_food(int h, int w) {
    return { rand() % h, rand() % w };
}

void run_game() {
    render_init();
    int h, w;
    render_size(&h, &w);

    std::deque<Point> snake = { {h/2, w/2} };
    Point food = rand_food(h, w);
    int dy = 0, dx = 1;

    while (true) {
        int ch = render_getch();
        if (ch == 'q') break;
        if (ch == KEY_UP)    { dy = -1; dx = 0; }
        if (ch == KEY_DOWN)  { dy = 1;  dx = 0; }
        if (ch == KEY_LEFT)  { dy = 0;  dx = -1; }
        if (ch == KEY_RIGHT) { dy = 0;  dx = 1; }

        Point head = snake.front();
        head.y = (head.y + dy + h) % h;
        head.x = (head.x + dx + w) % w;
        snake.push_front(head);

        if (head.y == food.y && head.x == food.x) {
            food = rand_food(h, w);
        } else {
            snake.pop_back();
        }

        render_clear();
        render_point(food.y, food.x, '*');
        for (auto &p : snake) render_point(p.y, p.x, 'O');
        render_refresh();
    }

    render_shutdown();
}
