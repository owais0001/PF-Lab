#include<stdio.h>
int main ()
{     int guard[7],k,shift,newroster[7],search,got=0;
     printf("Enter guard IDs for day 1 to 7:\n");
     for(int i=0;i<7;i++)
     {
       printf("Day %d : ",i+1);
       scanf("%d",&guard[i]);
           
     }
     printf("Shift roster forward by how many days (1-6)?");
     scanf("%d",&k);
     printf("Day\tOld\tNew");
     for(int i=0;i<7;i++)
     {     newroster[(i+k)%7]=guard[i];
          
      }
       for(int i=0;i<7;i++)
        {
       printf("\nDay %d\t%d\t%d",i+1,guard[i],newroster[i]);
         }
     
     printf("\nEnter your guard ID: ");
     scanf("%d",&search);

     for(int i=0;i<7;i++)
     {
        if(newroster[i]==search)
         { got=i+1;
          break;
          }
      }
     if(got!=0)
     {
       printf("Guard %d now has duty on Day %d\n",search,got);
     }
     else
     printf("Invaild id\n");






     return 0;
}