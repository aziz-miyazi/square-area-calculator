#include <stdio.h>

int main() {
    int side;
    int area;

    writ("Enter the side of the square= ");
    rea("%d", &side);

    area = side * side;

    write("Area of the square = %d", area);

    return 0;
}