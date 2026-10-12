#include <stdio.h>
#include "verktyg.h"

int main(void)
{
    int val;

    do
    {
        printf("\n===== TESTMENY =====\n");
        printf("4. Kontrollera primtal\n");
        printf("10. Rakna primtal i array\n");
        printf("0. Avsluta\n");
        printf("Val: ");
        scanf("%d", &val);

        switch (val)
        {
        case 4:
        {
            int tal;
            printf("Ange ett heltal: ");
            scanf("%d", &tal);

            if (ar_primtal(tal))
            {
                printf("%d ar ett primtal.\n", tal);
            }
            else
            {
                printf("%d ar inte ett primtal.\n", tal);
            }
            break;
        }

        case 10:
        {
            int tal[20];
            int antal;

            printf("Hur manga tal vill du kontrollera (max 20)? ");
            scanf("%d", &antal);

            if (antal < 1 || antal > 20)
            {
                printf("Ange ett antal mellan 1 och 20.\n");
                break;
            }

            for (int i = 0; i < antal; i++)
            {
                printf("Tal %d: ", i + 1);
                scanf("%d", &tal[i]);
            }

            printf("Antal primtal: %d\n",
                   raknar_primtal_i_array(tal, antal));
            break;
        }

        case 0:
            printf("Avslutar...\n");
            break;

        default:
            printf("Ogiltigt val!\n");
        }

    } while (val != 0);

    return 0;
}