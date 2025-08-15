#include <stdio.h>
void main()
{
    int i, n;
    printf("enter the number of elements of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("enter the array numbers: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("array is : ");
    for (i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }
    while (1)
    {
        int choice, i, index, num;
        printf("\n 1.insertion\n2.deletion\nenter the choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:

            printf("enter the index number: ");
            scanf("%d", &index);
            printf("enter the number : ");
            scanf("%d", &num);
            if (index >= 0 && index <= n)
            {
                for (i = n; i > index; i--)
                {
                    arr[i] = arr[i - 1];
                }
                arr[i] = num;
                n++;
                printf("now insertion : ");
                for (i = 0; i < n; i++)
                {
                    printf("%d", arr[i]);
                }
            }
            break;
        case 2:
            printf("enter the index for delete : ");
            scanf("%d", &index);
            if (index >= 0 && index <= n)
            {
                for (i = index; i < n - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("deletion : ");
                for (i = 0; i < n; i++)
                {
                    printf("%d", arr[i]);
                }
            }

            break;
        default:
            printf("wrong choice: ");
            break;
        }
    }
}