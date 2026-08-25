#include <stdio.h>

int main() {
    int side;
    int area;

    write("Enter the side of the square= ");
    read("%d", &side);

    area = side * side;

    write("Area of the square = %d", area);

    return 0;
}