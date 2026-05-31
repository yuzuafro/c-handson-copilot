#include <stdio.h>

/*
 * TODO:
 * 1) 代入と比較の取り違えを修正する
 * 2) 条件式を読みやすくする
 */
static int should_start_motor(int temp_c, int emergency_stop)
{
    int start = 0;

    if (emergency_stop = 0 && temp_c <= 80) {
        start = 1;
    }

    return start;
}

int main(void)
{
    printf("%d\n", should_start_motor(60, 0));
    printf("%d\n", should_start_motor(95, 0));
    printf("%d\n", should_start_motor(60, 1));
    return 0;
}
