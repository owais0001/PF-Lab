#include<stdio.h>
int main ()
{ int arr[6];
  int best=arr[0],i;
     int count=0,total_run=0,need;
     float run_rate;
   for(i=0;i<6;i++)
    { printf("Runs in Over %d: ",i+1);
      scanf("%d",&arr[i]);
         total_run+=arr[i]; 
     if(arr[i]>best)
     {
       best=arr[i];
       count=i;      
     }
    }
      run_rate=total_run/6.0;
          
     printf("Total runs: %d\n",total_run);
     printf("Run rate: %.2f per over\n",run_rate);
     printf("Best over:%d with %d runs\n",count+1,best);

     if(total_run>=60)
          { printf("Target chased");
          }
     else 
     {     need=60-total_run;
    printf("Needed %d more runs to reach 60\n",need);
     }
 return 0;
}