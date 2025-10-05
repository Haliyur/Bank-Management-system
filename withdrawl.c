#include"bank.h"

void withdrawal(bankAcc *acc)
{
    float Amount;
    printf("Enter the amount you want to withdraw: ");
    scanf("  %f", &Amount);

    if(Amount<=0)
    {
        printf("The amount you want to withdraw is invalid\n");
    }

    acc->Acc_bal -= Amount;
    addTransaction(acc, Amount, WITHDRAWAL);
    save(acc);
    

    printf("\nThe withdrawal is successful");


}