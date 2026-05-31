#include <stdio.h>
#include <string.h>

/*
 * TODO:
 * "SET <num>" を解析し、0〜100 の範囲のみ受理する。
 * - speed_out == NULL は -1
 * - 不正フォーマット/範囲外は -1
 * - 正常時 0
 */
static int parse_set_speed(const char *line, int *speed_out)
{
    int value = 0;

    if (sscanf(line, "SET %d", &value) != 1) {
        return -1;
    }

    *speed_out = value;
    return 0;
}

int main(void)
{
    int speed = 0;

    int rc1 = parse_set_speed("SET 80", &speed);
    printf("%d:%d\n", rc1, speed);

    int rc2 = parse_set_speed("SET 120", &speed);
    printf("%d\n", rc2);

    int rc3 = parse_set_speed("BAD 10", &speed);
    printf("%d\n", rc3);

    return 0;
}
