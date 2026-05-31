#include <stdio.h>

typedef enum {
    ST_INIT = 0,
    ST_IDLE = 1,
    ST_RUNNING = 2,
    ST_ERROR = 3
} device_state_t;

static device_state_t transition(device_state_t cur, char cmd)
{
    if (cmd == 'e') {
        return ST_ERROR;
    }

    if ((cur == ST_IDLE) && (cmd == 's')) {
        return ST_RUNNING;
    }

    if ((cur == ST_RUNNING) && (cmd == 'x')) {
        return ST_IDLE;
    }

    if ((cur == ST_ERROR) && (cmd == 'r')) {
        return ST_IDLE;
    }

    return cur;
}

int main(void)
{
    device_state_t st = ST_IDLE;

    st = transition(st, 's');
    printf("%d\n", (int)st);

    st = transition(st, 'x');
    printf("%d\n", (int)st);

    st = transition(st, 'e');
    printf("%d\n", (int)st);

    st = transition(st, 'r');
    printf("%d\n", (int)st);

    return 0;
}
