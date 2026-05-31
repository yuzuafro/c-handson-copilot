#include <stdio.h>
#include <stdint.h>

static uint16_t temp_to_adc(int temp_c)
{
    if (temp_c < 0) {
        temp_c = 0;
    }
    if (temp_c > 100) {
        temp_c = 100;
    }

    return (uint16_t)((temp_c * 1023) / 100);
}

int main(void)
{
    printf("%u\n", temp_to_adc(0));
    printf("%u\n", temp_to_adc(25));
    printf("%u\n", temp_to_adc(100));
    return 0;
}
