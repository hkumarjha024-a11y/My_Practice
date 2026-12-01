#include <cs50.h>
#include <stdio.h>
int main(void)
{
    char password = 'h';
    char k = get_char("What is your password? ");
    if (k == password)
    {
        printf("Congratulations! Your password is correct.\n");
    }
    else
    {
        printf("Your password is wrong.\n");
    }
}
