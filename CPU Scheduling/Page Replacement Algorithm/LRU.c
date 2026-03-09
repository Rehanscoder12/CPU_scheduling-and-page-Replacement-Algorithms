#include <stdio.h>

int main()
{
    int frames[10], pages[20], time[10];
    int f, n, i, j, pos;
    int faults = 0, counter = 0;
    int found, least;

    printf("Enter number of frames: ");
    scanf("%d", &f);

    printf("Enter number of pages: ");
    scanf("%d", &n);

    printf("Enter page reference string:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    for(i = 0; i < f; i++)
    {
        frames[i] = -1;
        time[i] = -1;
    }

    printf("\nPage\tFrames\n");

    for(i = 0; i < n; i++)
    {
        found = 0;
        counter++;

        for(j = 0; j < f; j++)
        {
            if(frames[j] == pages[i])
            {
                found = 1;
                time[j] = counter;
                break;
            }
        }

        if(found == 0)
        {
            pos = 0;
            least = time[0];

            for(j = 1; j < f; j++)
            {
                if(time[j] < least)
                {
                    least = time[j];
                    pos = j;
                }
            }

            frames[pos] = pages[i];
            time[pos] = counter;
            faults++;
        }

        printf("%d\t", pages[i]);

        for(j = 0; j < f; j++)
            printf("%d ", frames[j]);

        printf("\n");
    }

    printf("\nTotal Page Faults = %d\n", faults);

    return 0;
}