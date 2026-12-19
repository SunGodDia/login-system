
#include <stdio.h>
#include <string.h>

int main()
{
    char username[50];
    char password[50];

    printf("Enter username: ");
    scanf("%49s", username);

    if (strcmp(username, "User123") != 0)
    {
        printf("Invalid username!\n");
    }
    else
    {
        printf("Enter password: ");
        scanf("%49s", password);

        if (strcmp(password, "Pass123") == 0)
        {
            printf("Login Successful!\n");
        }
        else
        {
            printf("Invalid password!\n");
        }
    }

    return 0;
}
