#include <stdio.h>

int main(void)
{
    int correctPin = 1970, pin, attempts = 0;

    while (attempts <3)
    {
        printf("Enter pin: ");
        scanf("%d", &pin);

        if (pin == correctPin)
        {
            printf("Welcome! Balance: UGX 250,000\n");
            return 0;
        }
        attempts++;

        printf("Wrong Pin. %d attempts(s) left\n", 3-attempts);
    }

    printf("Card Blocked. visit your bank\n");

}