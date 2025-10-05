#include"bank.h"
#include<stdio.h>

void displayAcc()
{
    if(head==NULL)
    {
        printf("No accounts available\n");
    }

    bankAcc* temp = head;
    printf("\n-----All Bank Accounts-----\n");

    //while(temp!=NULL)
    
        printf("The Account Number is : %d\n", temp->Acc_No);
        printf("The Account holder's Name is: %s\n", temp->Acc_name);
        printf("The Account holder's Mobile Number is: %s\n", temp->contactNo);
        printf("The Account holder's Address is: %s\n", temp->Address);
        printf("The Account holder's Email ID is: %s\n", temp->emailID);

}