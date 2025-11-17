#include <stdio.h>
int  main()
{
     int a, b, c;
     double cos, Result;

     printf("a: ضلع قائم مقابل به زاویه\n");

      printf("b: ضلع قائم مجاور به زاویه\n");

       printf("c: وتر\n");

        printf("مقدار a b c را وارد کنید:");

         scanf("%d %d %d", &a, &b, &c);
          cos = b * 1.0 / c; Result = a * b * cos;

          printf("A.B = |A||B|cos(x) = %d * %d * %.2f = %.2f", a, b, cos, Result);
           return 0;
        }
    