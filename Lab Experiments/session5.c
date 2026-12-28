
#include <stdio.h>
#include <string.h>

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main()
{
    char plaintext[100];
    int a, b, p, c, i;

    printf("Enter plaintext: ");
    scanf(" %[^\n]", plaintext);

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    // Check whether a is relatively prime to 26
    if (gcd(a, 26) != 1)
    {
        printf("Invalid value of a!\n");
        printf("GCD of a and 26 must be 1.\n");
        return 0;
    }

    // Encryption
    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++)
    {
        if (plaintext[i] >= 'A' && plaintext[i] <= 'Z')
        {
            p = plaintext[i] - 'A';
            c = ((a * p + b) % 26 + 26) % 26;
            printf("%c", c + 'A');
        }
        else if (plaintext[i] >= 'a' && plaintext[i] <= 'z')
        {
            p = plaintext[i] - 'a';
            c = ((a * p + b) % 26 + 26) % 26;
            printf("%c", c + 'a');
        }
        else
        {
            printf("%c", plaintext[i]);
        }
    }

    printf("\n");

    return 0;
}
