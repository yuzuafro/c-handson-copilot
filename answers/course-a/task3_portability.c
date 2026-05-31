#include <stdio.h>
#include <stdint.h>
#include <limits.h>

static int compute_timeout_us(uint32_t period_ms, uint32_t retry, uint32_t *out_us)
{
    uint32_t tmp = 0;

    if (out_us == NULL) {
        return -1;
    }

    if ((retry != 0U) && (period_ms > (UINT32_MAX / retry))) {
        return -1;
    }

    tmp = period_ms * retry;
    if (tmp > (UINT32_MAX / 1000U)) {
        return -1;
    }

    *out_us = tmp * 1000U;
    return 0;
}

int main(void)
{
    uint32_t out = 0;

    int rc1 = compute_timeout_us(100U, 2U, &out);
    printf("%d:%u\n", rc1, out);

    int rc2 = compute_timeout_us(5000000U, 2000U, &out);
    printf("%d\n", rc2);

    return 0;
}
