#include <stdio.h>
#include <stdint.h>

/*
 * TODO:
 * 温度(0〜100度)を12bit ADC値(0〜1023)へ線形変換する。
 * - 範囲外は丸める
 */
static uint16_t temp_to_adc(int temp_c)
{
    return (uint16_t)(temp_c * 10);
}

int main(void)
{
    printf("%u\n", temp_to_adc(0));
    printf("%u\n", temp_to_adc(25));
    printf("%u\n", temp_to_adc(100));
    return 0;
}
