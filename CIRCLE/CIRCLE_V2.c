#include <stdio.h>
#include <math.h>
//#define PI 3.141592653589793
int main(){
    double radius;
    double area;
    double circumfrence;

    printf(" INPUT RADIUS: ");
    scanf("%lf", &radius );

//    area = PI * radius * radius;
    area = M_PI*pow(radius,2);
//    circumfrence = 2 * PI * radius;
    circumfrence = M_PI*(radius*2);

    printf("----------------------");
    printf(" RADIUS: %lf\n", radius);
    printf(" AREA: %.3lf\n", area);
    printf(" CIRCUMFRENCE: %.3lf", circumfrence);
    printf("----------------------");

    return 0;
}
