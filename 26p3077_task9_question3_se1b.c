#include<stdio.h>
#include <limits.h>
int main ()
{
     float score[7];
     float highest,lowest;
     float final;
     float sum=0;
     int judge=0;
     
   for(int i=0;i<7;i++)
   {
        printf("Judge %d score: ",i+1);
        scanf("%f",&score[i]);
        
        sum+=score[i];
        if(i==0)
         {
           highest=score[i];
           lowest=score[i];          // We cannot initialize lowest with 0 because all scores are positive and 
           }                      // it never get update because no score is less than 0 se we put lowest=score[0]   
        if(score[i]>highest)          // and assumed first number is lowest      
          {
            highest=score[i];
            
          }
         if(score[i]<lowest)
           {
             lowest=score[i];
             
           }
        
     }
          final=(sum-highest-lowest)/5;
          printf("Highest score dropped: %.1f\n",highest);
          printf("Lowest score dropped: %.1f\n",lowest);
          printf("Final score: %.1f\n",final);
     for(int i=0;i<7;i++)
     {
       if(score[i]==10)
       { judge=i+1 ;   
          break;
       }    
     }
     if(judge!=0)
     {printf("Judge %d gave a perfect 10!\n",judge);}

     else 
     printf("No Judge gave perfect 10\n");


     return 0;
}