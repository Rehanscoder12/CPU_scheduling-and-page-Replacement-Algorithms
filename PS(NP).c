#include <stdio.h>

void main()
{
    int bt[20], wt[20], tat[20], pr[20], p[20];
    int i, j, n, temp;
    float wtavg, tatavg;

    printf("\nEnter the number of processes -- ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        p[i] = i;
        printf("\nEnter Burst Time for Process %d -- ", i);
        scanf("%d", &bt[i]);

        printf("Enter Priority for Process %d -- ", i);
        scanf("%d", &pr[i]);
    }

    /* Sorting based on priority */
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(pr[i] > pr[j])
            {
                temp = pr[i];
                pr[i] = pr[j];
                pr[j] = temp;

                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    wt[0] = wtavg = 0;
    tat[0] = tatavg = bt[0];

    for(i = 1; i < n; i++)
    {
        wt[i] = wt[i - 1] + bt[i - 1];
        tat[i] = wt[i] + bt[i];
        wtavg = wtavg + wt[i];
        tatavg = tatavg + tat[i];
    }

    printf("\n\tPROCESS\tPRIORITY\tBURST TIME\tWAITING TIME\tTURNAROUND TIME");

    for(i = 0; i < n; i++)
    {
        printf("\n\tP%d\t%d\t\t%d\t\t%d\t\t%d",
               p[i], pr[i], bt[i], wt[i], tat[i]);
    }

    printf("\n\nAverage Waiting Time -- %f", wtavg / n);
    printf("\nAverage Turnaround Time -- %f\n", tatavg / n);
}