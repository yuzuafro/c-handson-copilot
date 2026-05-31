#include <stdio.h>
#include <stddef.h>

static int copy_command(char *dst, size_t dst_size, const char *cmd)
{
    size_t i = 0;

    if ((dst == NULL) || (cmd == NULL) || (dst_size == 0U)) {
        return -1;
    }

    while ((cmd[i] != '\0') && (i + 1U < dst_size)) {
        dst[i] = cmd[i];
        i++;
    }
    dst[i] = '\0';

    if (cmd[i] != '\0') {
        return -1;
    }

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
