#include <stdio.h>

static int should_start_motor(int temp_c, int emergency_stop)
{
    int start = 0;

    if ((emergency_stop == 0) && (temp_c <= 80)) {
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
