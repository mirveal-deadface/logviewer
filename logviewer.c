#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: %s <logfile_pattern>\n", argv[0]);
        return 1;
    }
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "ls -l /var/log/%s", argv[1]);
    system(cmd);
    return 0;
}
