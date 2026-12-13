
#include <stdio.h>
#include <sys/utsname.h>
#include <string.h>

void show_memory() {
    FILE *file = fopen("/proc/meminfo", "r");
    char line[256];

    if (file == NULL) {
        printf("RAM Information: Unavailable\n");
        return;
    }

    if (fgets(line, sizeof(line), file)) {
        printf("RAM Information: %s", line);
    }

    fclose(file);
}

void show_cpu() {
    FILE *file = fopen("/proc/cpuinfo", "r");
    char line[256];

    if (file == NULL) {
        printf("CPU Information: Unavailable\n");
        return;
    }

    while (fgets(line, sizeof(line), file)) {
        if (strncmp(line, "model name", 10) == 0) {
           char *value = strchr(line, ':');
if (value != NULL) {
    printf("CPU: %s", value + 2);
}
            break;
        }
    }

    fclose(file);
}

int main() {
    struct utsname system_info;

    if (uname(&system_info) != 0) {
        printf("Error: Could not get system information.\n");
        return 1;
    }

    printf("===== LINUX SYSTEM INFORMATION =====\n");
    printf("Operating System: %s\n", system_info.sysname);
    printf("Hostname: %s\n", system_info.nodename);
    printf("Kernel Version: %s\n", system_info.release);
    printf("Architecture: %s\n", system_info.machine);

    show_cpu();p
    show_memory();

    return 0;
}
