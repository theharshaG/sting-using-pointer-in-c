#include<stdio.h>

int main()
{
    int arr[5]={1,2,3,4,5};

    int *left = arr;
    int *right = arr + 4;

    while(left < right)
    {
        int temp = *left;

        *left = *right;

        *right = temp;

        left++;
        right--;
    }

    for(int i=0;i<5;i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
