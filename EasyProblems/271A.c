// Easy problem as well
#include <stdio.h>

int main() {
    int year;
    scanf("%d", &year);
    // Make it run forever and add a condition
    while (1) {
        year++;
        // This is a bad practice but the question has mentioned the year
        // so used it
        int a = year / 1000;
        int b = (year / 100) % 10;
        int c = (year / 10) % 10;
        int d = year % 10;
        if(year>=9000){
            break;
        }else if(year<1000){
            break;
        }
        // Check all the var it self
        if (a != b && a != c && a != d &&
            b != c && b != d && c != d) {
            printf("%d\n", year);
            break; // --> otherwise the loop would just run forver
        }
    }

    return 0;
}
