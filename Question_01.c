#include <stdio.h>

void reaarangeArray(int n, int arr[10])//Function declaration
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int k = i + 1; k < n; k++)
        {
            if (arr[i] > arr[k])
            {
                int temp = arr[i];
                arr[i] = arr[k];
                arr[k] = temp;
            }
        }
    }
}

int main()
{
    int n;
    int arr[10];
    // Enter the size of the array

    printf("Enter the size of an array\n ");
    scanf("%d", &n);

    if (n > 10)
    {
        printf("wrong input\n");
        return 0;
    }
// Enter the elements of the array
    printf("Enter the elements of an array:\n ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    reaarangeArray(n, arr);// function call

    printf("The rearranged array is: \n");
    for (int i = 0; i < n; i++)
    {
        
        printf("%d\t", arr[i]);//printing the rearranged array.
    }

    return 0;
}