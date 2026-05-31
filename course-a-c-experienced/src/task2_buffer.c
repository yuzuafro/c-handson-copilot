#include <stdio.h>
#include <stddef.h>

/*
 * TODO:
 * cmdをdstへコピーする安全な関数に修正する。
 * 要件:
 * - dst_size == 0 または dst == NULL または cmd == NULL は -1
 * - コピー後は必ずNUL終端
 * - 入力が長すぎる場合は切り詰めて -1 を返す
 * - 正常時は 0 を返す
 */
static int copy_command(char *dst, size_t dst_size, const char *cmd)
{
    size_t i = 0;

    while (cmd[i] != '\0') {
        dst[i] = cmd[i];
        i++;
    }
    dst[i] = '\0';

    return 0;
}

int main(void)
{
    char buf[8];
    int rc1 = copy_command(buf, sizeof(buf), "SET");
    printf("%d:%s\n", rc1, buf);

    int rc2 = copy_command(buf, sizeof(buf), "TOO-LONG-COMMAND");
    printf("%d:%s\n", rc2, buf);

    return 0;
}
