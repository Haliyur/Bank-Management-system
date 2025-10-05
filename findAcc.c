#include"bank.h"
#include<stdio.h>

void findAcc(int accNo)
{
    printf("Enter the account number: ");
    scanf("%d", &accNo);

    bankAcc *temp = head;

    while(head != NULL)
    {
        if(temp->Acc_No == accNo)
        {
            printf("Account Found\n");
            printf("Account Number is: %d\n", temp->Acc_No);
            printf("Account Holder is: %s\n", temp->Acc_name);
            printf("Account Balance is: %f\n", temp->Acc_bal);
            return;
        }

        temp = temp->next;
    }
    printf("\nAccount Number %d not found\n", accNo);
}