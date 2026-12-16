// #include <stdio.h>
// int main()
// {
//   double grade;
//   char q_grade = 'F';

//   printf("Enter the grade as a floating point number: ");
//   scanf("%lf", &grade);

//   if (grade < 0 || grade > 20)
//     printf("Invalid grade.");
//   else if (grade < 12)
//     q_grade = 'F';
//   else if (grade < 16)
//     q_grade = 'D';
//   else if (grade < 18)
//     q_grade = 'C';
//   else if (grade < 19)
//     q_grade = 'B';
//   else
//     q_grade = 'A';

//   printf("The grade is: %c", q_grade);

//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int a, b, c;

//   printf("Enter three sides of triangle: ");
//   scanf("%d %d %d", &a, &b, &c);

//   if (a + b > c && a + c > b && b + c > a)
//     printf("It is a triangle.");
//   else
//     printf("It is not a triangle.");

//   return 0;
// }

// #include <stdio.h>

// int main()
// {
//   int sum = 0;

//   for (int i = 1; i <= 100; i++)
//   {
//     sum += i;
//   }

//   printf("Sum = %d", sum);

//   return 0;
// }

// #include <stdio.h>

// int main()
// {
//   int i = 1;

//   while (i <= 100)
//   {
//     printf("sum : %d\n", i);
//     i++;
//   }

//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int n, r, sum = 0;
//   printf("Enter a number: ");
//   scanf("%d", &n);
//   while (n > 0)
//   {
//     r = n % 10;
//     sum = sum + r;
//     n = n / 10;
//   }
//   printf("Sum = %d\n", sum);
//   return 0;

// }

// #include <stdio.h>

// int main()
// {
//   float a, b, sum, average;

//   scanf("%f %f", &a, &b);

//   sum = a + b;
//   average = sum / 2;

//   printf("Sum: %f\n", sum);
//   printf("Average: %.2f\n", average);

//   return 0;
// }

// #include <stdio.h>

// int main()
// {
//   double C, F;

//   scanf("%lf", &C);

//   F = 1.8 * C + 32;

//   printf("%.2f\n", F);

//   return 0;
// }


#include <stdio.h>

int main() {
    int a, b;

    printf("a b AND OR XOR XNOR\n");

    a = 0;
    b = 0;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    a = 0;
    b = 1;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    a = 1;
    b = 0;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    a = 1;
    b = 1;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    return 0;
}
