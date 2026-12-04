/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int a[100],n,i,sum=0;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter number: ");
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }

    avg=(float)sum/n;

    printf("Sum = %d\n",sum);
    printf("Average = %.2f",avg);
}
