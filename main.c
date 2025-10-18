#include <stdio.h>
#include <stdlib.h>
int off=1,totbill;

int userplates(int mi)
{
    int p=0;
    if(mi==3)
        printf("enter a number of cups\n");
    else
    printf("enter a number of plates\n");
    scanf("%d",&p);
    return p;
}

void totalbill(int rate,int mi)
{
    int plates=0;
    plates=userplates(mi);
    totbill=totbill+plates*rate;

}
void pcash(int cash)
{
    int amount=0;
    int notes_100, notes_50, notes_20, notes_10, notes_5, notes_2, notes_1;

    amount=cash;

    // Calculate the number of each denomination
    notes_100 = amount / 100;
    amount = amount % 100; // Remaining amount

    notes_50 = amount / 50;
    amount = amount % 50; // Remaining amount

    notes_20 = amount / 20;
    amount = amount % 20; // Remaining amount

    notes_10 = amount / 10;
    amount = amount % 10; // Remaining amount

    notes_5 = amount / 5;
    amount = amount % 5; // Remaining amount

    notes_2 = amount / 2;
    amount = amount % 2; // Remaining amount

    notes_1 = amount / 1; // Remaining amount is all 1s

    // Print the results

    if(notes_100>0)
    printf("%d Note(s) of 100.00\n", notes_100);
    if(notes_50>0)
    printf("%d Note(s) of 50.00\n", notes_50);
    if(notes_20>0)
    printf("%d Note(s) of 20.00\n", notes_20);
     if(notes_10>0)
    printf("%d Note(s) of 10.00\n", notes_10);
     if(notes_5>0)
    printf("%d Note(s) of 5.00\n", notes_5);
     if(notes_2>0)
    printf("%d Note(s) of 2.00\n", notes_2);
     if(notes_1>0)
    printf("%d Note(s) of 1.00\n", notes_1);

}

void printbill()
{
    int cash=0;
    printf("your total bill : %d\n",totbill);
    p:
    if(totbill>0)
        {
    printf("enter your cash : ");
    scanf("%d",&cash);
    if(cash>=totbill)
    {   printf("\n-------------------------\n");
        printf("return : %d",cash-totbill);
        printf("\n-------------------------\n");
        pcash(cash-totbill);
    }
    else
    {
        printf("plese pay : %d more\n",totbill-cash);
        totbill=totbill-cash;
        goto p;
    }
        }
}


void order(int ch)
{
    int op=0;
     switch(ch)
    {
    case 1:
         printf("Samosa\n");
         totalbill(20,ch);
         break;
    case 2:
        printf("Dosa\n");
        totalbill(30,ch);
        break;
    case 3:
        printf("Tea\n");
        totalbill(10,ch);
        break;
    case 0:
           off=0;
        printf("EXIT~\n");
        printbill();
        printf("\nThank you for using System!\n");

        break;
    default:
        printf("ERROR your choice is wrong!\n");
        break;
    }
}
int menu()
{
    int ch;
    printf("~~~~ Menu ~~~~\n");
    printf("1 Samosa 20/-\n");
    printf("2 Dosa   30/-\n");
    printf("3 Tea    10/-\n");
    printf("0 Exit\n");
    printf("Enter your Choice : ");
    scanf("%d",&ch);
    return ch;
}
int main()
{

     printf("Welcome to Patil Hotel!\n");
    int ch=0;
    while(off)
    {
    ch=menu();
    order(ch);
    }

    return 0;
}
