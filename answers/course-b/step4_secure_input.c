#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int parse_set_speed(const char *line, int *speed_out)
{
    char *end = NULL;
    long v = 0;

    if ((line == NULL) || (speed_out == NULL)) {
        return -1;
    }

    if (strncmp(line, "SET ", 4) != 0) {
        return -1;
    }

    v = strtol(line + 4, &end, 10);
    if ((end == line + 4) || (*end != '\0')) {
        return -1;
    }

    if ((v < 0L) || (v > 100L)) {
        return -1;
    }

    *speed_out = (int)v;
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
