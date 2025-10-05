#include"bank.h"
#include<stdio.h>

void PrintMenu()
{
    char choice;
    printf("\n------Bank account options are------\n");
    printf("\n");
    printf("C/c: Create an Account\n");
    printf("M/m: For transactions\n");
    printf("P/p: Display Account details\n");
    printf("B/b: To enquire about balance\n");
    printf("F/f: To find Account number\n");
    printf("E/e: To exit the application\n");
    printf("Enter your choice: \n");
   

}
void Menu()
{
    bankAcc *acc = NULL;
    bankAcc receiver;
    int accNo;
    char choice;
    
    while(1)
    {
        PrintMenu();
        fflush(stdin);
        scanf(" %c", &choice);
        printf("\n");
        switch(choice)
        {
          
            case 'c' : 
            case 'C' :
                        acc = createAcc();
                        sync(acc);
                        break;
            case 'p' :
            case 'P' :
                        displayAcc();
                        break;
            case 'B' : 
            case 'b' : 
                        if(acc)
                        {
                            BalanceEnq(acc->Acc_bal);
                        }
                        break;
            case 'M' :
            case 'm' :  
                        if(acc)
                        {
                            sync(acc);
                            TransactionMenu(acc, &receiver);
                        }
                        break;

            case 'F':
            case 'f':    
                        findAcc(accNo);
                        break;
            case 'e' :
            case 'E' :
                        exit(0);
            
            default : printf("Invalid choice. Enter again\n");

        }
    }
}