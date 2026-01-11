#include <stdio.h>
int main() {
    int r, count = 0;
    printf("Enter the radius of the circle: ");
    scanf("%d", &r);

    for (int x = -r; x <= r; x++) {
        for (int y = -r; y <= r; y++) {
            if (x * x + y * y <= r * r) {
                count++;
            }
        }
    }

    printf("Number of points with integer coordinates within the circle: %d\n", count);
    return 0;
}