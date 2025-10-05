#include"bank.h"

void BalanceEnq(float Acc_bal)
{
    if(Acc_bal<=0)
    {
        printf("Your account balance is Nil\n");
    }
    else
    {
        printf("Your account balance is: %.2f\n", Acc_bal);
    }
}