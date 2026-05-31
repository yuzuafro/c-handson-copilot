#include <stdio.h>
#include <stddef.h>
#include <stdint.h>

static int calc_average(const uint16_t *data, size_t count, uint16_t *out_avg)
{
    uint32_t sum = 0;
    size_t i = 0;

    if ((data == NULL) || (out_avg == NULL) || (count == 0U)) {
        return -1;
    }

    for (i = 0; i < count; i++) {
        sum += data[i];
    }

    *out_avg = (uint16_t)(sum / count);
    return 0;
}

int main(void)
{
    uint16_t data[] = {10U, 20U, 30U, 40U};
    uint16_t avg = 0;

    int rc1 = calc_average(data, 4U, &avg);
    printf("%d:%u\n", rc1, avg);

    int rc2 = calc_average(data, 0U, &avg);
    printf("%d\n", rc2);

    return 0;
}
