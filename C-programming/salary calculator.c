#include <stdio.h>
int main()
{
    char name[50];
    int employeeID;
    float basicSalary, hra, da , totalSalary;

    printf("///// EMPLOYEE SALARY CALCULATOR /////\n");

    printf("\nEnter Employee name: ");
    scanf(" %49[^\n]", name);

    printf("Enter Employee ID: ");
    scanf("%d", &employeeID);

    printf("Enter Basic Salary: ");
    scanf("%f", &basicSalary);

    hra = basicSalary * 10 / 100;
    da = basicSalary * 5 / 100;

    totalSalary = basicSalary + hra + da;

    printf("\nEmployee Name: %s\n", name);
    printf("Employee ID: %d\n", employeeID);
    printf("Basic Salary: %.2f\n", basicSalary);
    printf("HRA (10%%): %.2f\n", hra);
    printf("DA (5%%): %.2f\n", da);
    printf("-------------------------------------\n");
    printf("Total Salary: %.2f\n", totalSalary);

    return 0;
}