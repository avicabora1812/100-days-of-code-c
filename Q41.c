/*
Day 21- Question 41
Q41: Write a program to swap the first and last digit of a number.
Sample Test Cases:
Input 1:
1234
Output 1:
4231
Input 2:
1001
Output 2:
1001
*/
#include <stdio.h>
int main()
{
    int num, temp, first, last, divisor = 1;
    int middle, result;

    scanf("%d", &num);

    temp = num;
    last = num % 10;

    while (temp >= 10)
    {
        temp = temp / 10;
        divisor = divisor * 10;
    }
    first = temp;
    middle = (num % divisor) / 10;
    result = (last * divisor) + (middle * 10) + first;
    printf("%d\n", result);
    return 0;
}