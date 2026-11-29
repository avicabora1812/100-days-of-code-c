/*
Day 17- Question 33
Q33: Write a program to check if a number is an Armstrong number.
Sample Test Cases:
Input 1:
153
Output 1:
Armstrong
Input 2:
123
Output 2:
Not Armstrong
*/
#include <stdio.h>
int power (int base, int exp);
int main()
{
    int num, original, sum = 0, digits = 0;
    scanf("%d", &num);
    original = num;
    int temp = num;
    while (temp != 0)
    {
        digits++;
        temp = temp/10;
    }
    temp = num;
    while (temp != 0)
    {
        int digit = temp % 10;
        sum += power(digit, digits);
        temp /= 10;
    }
    if (sum == original)
    {
        printf("Armstrong");
    }
    else
    {
        printf("Not Armstrong");
    }
    return 0;
}
 int power(int base, int exp)
{
    int result = 1;
    for (int i = 0; i < exp; i++)
    {
        result *= base;
    }
    return result;
}