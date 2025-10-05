#include"bank.h"

void depositAmt(bankAcc *acc)
{
    float Amount;
    printf("Enter the amount you want to deposit in your Account: ");
    scanf(" %f", &Amount);
    /*int c;
    while ((c = getchar()) != '\n' && c != EOF);*/

    if(Amount<=0)
    {
        printf("Deposit amount is invalid\n");
        return;
    }

    acc->Acc_bal += Amount;
    addTransaction(acc, Amount, DEPOSIT);

    save(acc);
    //printTransactions(acc);

    printf("\nThe deposit is successful\n" );

}

