#include <stdio.h>
#include <math.h>

int main()
{
    float a,b,c,discriminant,root1,root2;

    printf("Enter the coefficients of a,b,c:");
    scanf("%f %f %f ",&a,&b,&c);

    discriminant= (b*b)-(4*a*c);
    printf("discriminant = %.2f\n", discriminant);

    if(discriminant>0){
       printf("\n Roots are real and distinct.\n");
       root1 = (-b + sqrt(discriminant))/(2*a);
       root2 = (-b - sqrt(discriminant))/(2*a);
       printf("root1 = %.2f\n",root1);
       printf("root2 = %.2f\n",root2);
       }
       else if (discriminant==0){
            printf("\n roots are real and equal.\n");
            root1=-b/(2*a);
            printf("root1 = root2 =%.2f\n", root1);
            } else{
               printf("\nroots are imaginary.\n");
               float realpart = -b/(2*a);
               float imagepart = sqrt(-discriminant)/(2*a);
               printf("root1 = %.2f+ %.2fi\n", realpart, imagepart);
               printf("root2 = %.2f+ %.2fi\n",realpart, imagepart);
               }
    return 0;
}
