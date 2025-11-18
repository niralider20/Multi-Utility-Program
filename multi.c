
#include<stdio.h>
int main(){
    int b_salary;
    printf("Base Salary : ");
    scanf("%d",&b_salary);

    int hra= (10 * b_salary)/100;
    printf("HRA : %d\n",hra);

    int da = (5 * b_salary)/100;
    printf("DA : %d\n",da);

    int ta = (8 *b_salary)/100;
    printf("TA : %d\n",ta);


    int g_salary=b_salary+hra+da+ta;
    printf("Gross Salary : %d",g_salary);

    return 0;
}
