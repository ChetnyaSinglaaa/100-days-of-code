#include <stdio.h>

int main() {
    float p, r, t, si, ci, amt;
    int i;

    printf("Enter principal: ");
    scanf("%f", &p);

    printf("Enter rate: ");
    scanf("%f", &r);

    printf("Enter time: ");
    scanf("%f", &t);

    si = (p * r * t) / 100;

    amt = p;
    for(i = 1; i <= t; i++) {
        amt = amt * (1 + r/100);
    }
    ci = amt - p;

    printf("SI = %f\n", si);
    printf("CI = %f\n", ci);

    return 0;
}
/*Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76

*/