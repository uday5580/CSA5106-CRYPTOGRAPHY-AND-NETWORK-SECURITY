
#include <stdio.h>
#include <string.h>

int main()
{
    char cipher[1000];
    int i, j, found;

    char symbols[][5] = {
        "5", "3", "‡", "†", "0",
        ")", "6", "*", ";", "4",
        "8", "2", ".", "¶", "]",
        ":", "(", "9", "?", "—", "1"
    };

    char letters[] = {
        'a', 'g', 'o', 'd', 'l',
        's', 'i', 'n', 't', 'h',
        'e', 'b', 'p', 'v', 'f',
        'y', 'r', 'm', 'u', 'c', 'f'
    };

    printf("Enter ciphertext:\n");
    fgets(cipher, sizeof(cipher), stdin);

    printf("\nDecrypted text:\n");

    i = 0;

    while (cipher[i] != '\0')
    {
        found = 0;

        for (j = 0; j < 21; j++)
        {
            int len = strlen(symbols[j]);

            if (strncmp(&cipher[i], symbols[j], len) == 0)
            {
                printf("%c", letters[j]);
                i += len;
                found = 1;
                break;
            }
        }

        if (!found)
        {
            printf("%c", cipher[i]);
            i++;
        }
    }

    printf("\n");

    return 0;
}
