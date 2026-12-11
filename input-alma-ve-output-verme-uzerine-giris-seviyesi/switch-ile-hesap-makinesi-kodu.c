#include <stdio.h>
#include <stdlib.h>
int main()
{
    float userNumber=0,userNumber2=0,sum=0;
    int counter=0,check=0;
    char userOperator;
    printf("///-----Welcome to the calculator!-----///\n");
    printf("Please press 1 to start the loop! (0 to exit)\n");
    scanf("%d", &check);
    if(check==1)
    {
        while(check==1)
        {
            printf("Please enter your first number!\n");
            scanf("%f", &userNumber);
           printf("The first number has been entered. Please enter your second number!\n");
           scanf("%f", &userNumber2);
           printf("Which operator do you want to use? Please choose one of them: +,-,/,*\n");
           scanf(" %c", &userOperator);
           switch(userOperator)
           {
           case '+':
            sum=userNumber+userNumber2;
            printf("Result is %.2f\n Do you want to continue(1) or exit(0)?\n", sum);
            scanf("%d", &check);
            counter++;
            break;
            case '-':
            sum=userNumber-userNumber2;
            printf("Result is %.2f\n Do you want to continue(1) or exit(0)?\n", sum);
            scanf("%d", &check);
            counter++;
            break;
            case '/':
            if (userNumber2 == 0.0f) 
                printf("Error: Division by zero is not allowed.\n");
                else {
                    result = userNumber / userNumber2;
                    printf("Result is %.2f\n", result);
                    counter++;
                }
                break;
            case '*':
            sum=userNumber*userNumber2;
            printf("Result is %.2f\n Do you want to continue(1) or exit(0)?\n", sum);
            scanf("%d", &check);
            counter++;
            break;
            default:
                printf("No operator was entered.\nDo you want to continue (1), or exit(0)?\n");
                scanf("%d", &check);
           }

        }
        printf("You did %d process.", counter);
    }
    else
        printf("You exited the calculator");

    return 0;
}
