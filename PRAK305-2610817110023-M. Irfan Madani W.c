#include <stdio.h>

int main(){
    long total_second;

    printf("");
    scanf("%d", &total_second);

    long day = total_second / 86400;
    long remaining_second = total_second % 86400;

    long hours = remaining_second / 3600;
    remaining_second %= 3600;

    long minute = remaining_second / 60;
    long second = remaining_second % 60;

    if (day > 0) {
        printf("%ld hari %02ld:%02ld:%02ld\n", day, hours, minute, second);
    } else {
        printf("%02ld:%02ld:%02ld\n", hours, minute, second);
    }
    return 0;
}