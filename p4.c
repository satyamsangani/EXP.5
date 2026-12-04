/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int a[100],n,i,min,max,temp;
    int minpos,maxpos;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    min=max=a[0];
    minpos=maxpos=0;

    for(i=1;i<n;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
            minpos=i;
        }

        if(a[i]>max)
        {
            max=a[i];
            maxpos=i;
        }
    }

    printf("Minimum = %d\n",min);
    printf("Maximum = %d\n",max);

    temp=a[minpos];
    a[minpos]=a[maxpos];
    a[maxpos]=temp;

    printf("Array after swapping:\n");

    for(i=0;i<n;i++)
        printf("%d ",a[i]);
}
