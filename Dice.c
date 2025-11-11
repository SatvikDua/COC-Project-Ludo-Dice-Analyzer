#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    int count[13] = {0}; //array with 13 boxes indexing from 0 to 12 
    int Dice1;  //defining all the functions that'll be needed 
    int Dice2;
    int Sum;
    int TotalRolls;
    int Doubles = 0; 


    printf("Enter number of rolls of the dice:");
    scanf("%d", &TotalRolls);

    if(TotalRolls<=0){
        printf("Please enter positive number of rollls");
        return 0;
    }

srand(time(0)); //seeding the random generator so that the random numbers are different on every run

for(int i=0;i<TotalRolls;i++){
 //rand() gives us a random number which when divided by 6 always gives remainder ranging from 1 to 5. So in order to obtain 6 we add 1
    Dice1 = rand()%6 + 1;
    Dice2 = rand()%6 + 1;
    Sum = Dice1 + Dice2;

    count[Sum]++; // increment of count for the particular Sum

    if(Dice1 == Dice2){
        Doubles++; // increases the doubles count 
    }
}


printf("\nSum\tCount\tProbability (%%)\n"); // will display as headings in the output

for(int s=2;s<=12;s++){
    double Probability = (count[s]/(double)TotalRolls) * 100;
    printf("%3d\%12d\%15.2f%%\n", s, count[s], Probability); //.2f will give float value upto 2 decimal places
}

printf("\n\nTotal Rolls : %d\n\n", TotalRolls);
printf("Total Doubles : %d\n\n", Doubles); //Doubles is used for the situation where there's same number on both the dices 


printf("\nNote : 7 should appear most frequently(Theoretically proven)\n\n");
return 0;
}