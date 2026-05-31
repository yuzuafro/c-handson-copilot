#include <stdio.h>

typedef enum {
    ST_INIT = 0,
    ST_IDLE = 1,
    ST_RUNNING = 2,
    ST_ERROR = 3
} device_state_t;

/*
 * TODO:
 * cmdに応じて状態遷移を実装する。
 * - 's': IDLE -> RUNNING
 * - 'x': RUNNING -> IDLE
 * - 'e': 任意 -> ERROR
 * - 'r': ERROR -> IDLE
 * - それ以外は状態維持
 */
static device_state_t transition(device_state_t cur, char cmd)
{
    (void)cmd;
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
