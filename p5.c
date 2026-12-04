/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int a[100],n,i,pos,num;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter index: ");
    scanf("%d",&pos);

    printf("Enter new element: ");
    scanf("%d",&num);

    for(i=n;i>pos;i--)
    {
        a[i]=a[i-1];
    }

    a[pos]=num;
    n++;

    printf("Array after insertion:\n");

    for(i=0;i<n;i++)
        printf("%d ",a[i]);
}
