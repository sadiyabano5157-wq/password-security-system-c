#include<stdio.h>

int main()
{
    int choice, password;

    printf("Enter a choice\n");
    printf("1 = Login\n");
    printf("2 = Change Password\n");
    printf("3 = Forgot Password\n");
    printf("4 = Exit\n");
    scanf("%d", &choice);

    printf("Enter a password\n");
    scanf("%d", &password);

    switch(choice)
    {
        case 1:
            if(password == 1234)
            {
                printf("Login Successful\n");
            }
            else
            {
                printf("Wrong Password\n");
            }
            break;

        case 2:
            if(password == 1234)
            {
                printf("Password Changed Successfully\n");
            }
            else
            {
                printf("Cannot Change Password\n");
            }
            break;

        case 3:
            printf("OTP Sent Successfully\n");
            break;

        case 4:
            printf("Thank You\n");
            break;

        default:
            printf("Wrong Entry\n");
            break;
    }

    return 0;
}
