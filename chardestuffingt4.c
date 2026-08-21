#include <stdio.h>
#include <string.h>

void characterDestuffing(char stuffed[], char destuffed[])
{
    int i, j = 0;

    for (i = 0; stuffed[i] != '\0'; i++)
    {
        if (stuffed[i] == '\\')   
        {
            i++;                  
        }
        destuffed[j++] = stuffed[i];
    }

    destuffed[j] = '\0';
}

int main()
{
    char stuffed[100], destuffed[100];

    printf("Enter stuffed data: ");
    fgets(stuffed, sizeof(stuffed), stdin);
    stuffed[strcspn(stuffed, "\n")] = '\0';

    characterDestuffing(stuffed, destuffed);

    printf("Original (Destuffed) Data: %s\n", destuffed);

    return 0;
}
