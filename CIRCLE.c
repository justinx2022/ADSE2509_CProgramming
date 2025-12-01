#include <stdio.h>
#define PI 3.141592653589793
int main(){
    double radius;
    double area;
    double circumfrence;

    printf(" INPUT RADIUS: ");
    scanf("%lf", &radius );

    area = PI * radius * radius;
    circumfrence = 2 * PI * radius;

    printf(" RADIUS: %lf\n", radius);
    printf(" AREA: %.3lf\n", area);
    printf(" CIRCUMFRENCE: %.3lf", circumfrence);
    return 0;
}
