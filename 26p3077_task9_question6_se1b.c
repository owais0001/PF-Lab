#include<stdio.h>
int main()
{
    int roll[6],marks[6];
     int box,temproll;

    for(int i=0;i<6;i++)
    {
        printf("Student %d - roll no and marks: ",i+1);
        scanf("%d %d", &roll[i],&marks[i]);
    }

    for(int i=0;i<6;i++)
    {
      for(int j=i+1;j<6;j++)
       {
          if(marks[i]<marks[j])
           {
             box=marks[i];
             marks[i]=marks[j];
             marks[j]=box;

             temproll=roll[i];
             roll[i]=roll[j];
             roll[j]=temproll;
            }
       }
    }
       printf("\nRank\tRoll\tMarks\n");

       for(int i=0;i<6;i++)
       {
         printf("%d\t%d\t%d\n",i+1,roll[i],marks[i]);
    }

       printf("\nPosition holders:\n");

        printf("1st: Roll %d (%d marks)\n",roll[0],marks[0]);
       printf("2nd: Roll %d (%d marks)\n",roll[1],marks[1]);
          printf("3rd: Roll %d (%d marks)\n",roll[2],marks[2]);
    return 0;
}