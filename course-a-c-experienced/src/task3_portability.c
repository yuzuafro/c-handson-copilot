#include <stdio.h>
#include <stdint.h>

/*
 * TODO:
 * period_ms * retry * 1000 の計算でオーバーフローを避ける。
 * 要件:
 * - out_us == NULL のとき -1
 * - 演算途中を含めて overflow のとき -1
 * - 正常時は *out_us に結果を入れて 0
 */
static int compute_timeout_us(uint32_t period_ms, uint32_t retry, uint32_t *out_us)
{
    *out_us = period_ms * retry * 1000U;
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
