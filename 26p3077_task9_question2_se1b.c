#include<stdio.h>
int main ()
{
     int locker[10],search;
     int got=0;
     int empty=0;
      printf("Enter item code in each locker (0=empty)\n");
     for(int i=0;i<10;i++)
     { 
        printf("Locker %d: ",i+1);
         scanf("%d",&locker[i]);
        
        if(locker[i]==0)
         empty++;
        
       }
       printf("Enter item code to search: ");
        scanf("%d",&search);
     for(int i=0;i<10;i++)
     {  
        if(locker[i]==search)
          { 
            got++;
            printf("Item %d is in locker %d\n",search,i+1);
          }       
       }
          printf("Total lockers with this item: %d\n",got);
          printf("Empty lockers: %d\n",empty);
        if(got==0)
        { printf("%d item is not in any locker\n",search);
          }
     
     return 0;
}