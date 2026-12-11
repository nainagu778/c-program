#include <stdio.h>
int main() {
    int a, b, c;
    int d, s , i,t;
    printf("Enter 2 nos: ");
    scanf("%d %d", &a, &b);

    for (i = a; i <= b; i++) {
        int t = i;
        s = 0;

        while (t > 0) {
            c = t % 10;    
            d = c*c*c;   
            s = s + d;
            t = t / 10;
        }

        if (s == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}