
#include <stdio.h>

int main()
{
    char plaintext[100];
    int key, i;

    // Get plaintext from user
    printf("Enter plaintext: ");
    scanf(" %[^\n]", plaintext);

    // Get encryption key
    printf("Enter key (1 to 25): ");
    scanf("%d", &key);

    // Validate key
    if (key < 1 || key > 25)
    {
        printf("Invalid key! Enter key between 1 and 25.\n");
        return 0;
    }

    // Encryption process
    printf("\nEncrypted text: ");

    for (i = 0; plaintext[i] != '\0'; i++)
    {
        if (plaintext[i] >= 'A' && plaintext[i] <= 'Z')
        {
            plaintext[i] =
            (plaintext[i] - 'A' + key) % 26 + 'A';
        }
        else if (plaintext[i] >= 'a' && plaintext[i] <= 'z')
        {
            plaintext[i] =
            (plaintext[i] - 'a' + key) % 26 + 'a';
        }
    }

    // Display encrypted message
    printf("%s\n", plaintext);

    return 0;
}
