#include <stdio.h>
int main()
{
    float salary, bonus, exp;
    float final_salary;
    printf("basic salary");
    scanf("%f", &salary);
    printf("year of experience");
    scanf("%f", &exp);
    printf("-----Employee Salary Details-----");
    if (exp > 10)
    {
        bonus = salary * 0.20;
    }
    else if (exp >= 5 && exp <= 10)
    {
        bonus = salary * 0.10;
    }
    else
    {
        bonus = salary * 0.05;
    }
    final_salary = salary + bonus;
    printf("basicsalary=%.2f\n", salary);
    printf("bonusamount=%.2f\n", bonus);
    printf("final_salary=%.2f\n", final_salary);
}