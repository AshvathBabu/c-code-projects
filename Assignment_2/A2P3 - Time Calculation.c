#include <stdio.h>

int main(){
    int w,d,h;
    scanf("%d", &w);
    scanf("%d", &d);
    scanf("%d", &h);

    int weekhr = w * 7 * 24;
    int dayhr = d * 24;
    int TotalHour = weekhr + dayhr + h;

    printf("%d", TotalHour);

return 0;
}