#include <stdio.h>

void calculate_time(int total_minutes, int *hours, int *minutes) {
    *hours = total_minutes / 60;
    *minutes = total_minutes % 60;
}

int main() {
    int total_minutes, hours, minutes;

    printf("Enter total minutes since midnight: ");
    scanf("%d", &total_minutes);

    calculate_time(total_minutes, &hours, &minutes);

    printf("Current time: %02d:%02d\n", hours, minutes);

    return 0;
}
