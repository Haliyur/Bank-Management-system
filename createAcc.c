#include<stdio.h>
#include"bank.h"


bankAcc* head = NULL;

int DuplicateNameOrAcc(int accNo)
{
    bankAcc* temp = head;
    while(temp)
    {
        if(temp->Acc_No == accNo)
        {
            return 1;
        }
        temp = temp->next; 
    }
    return 0;
}

bankAcc* createAcc()
{ 
    int accNo;

    bankAcc* Acc = malloc(sizeof(bankAcc));
    if(!Acc)
    {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    srand(getpid());
    do
    {
        accNo =(rand()%900000)+1000000 ;
    }
    while(DuplicateNameOrAcc(accNo));
    
    Acc -> Acc_No = accNo;
    //strcpy(Acc -> Acc_name, Name);
    
  

    printf("\nThe account number is: %d\n", Acc->Acc_No);

    printf("Enter the account holder's name: ");
    fflush(stdout);
    scanf(" %[^\n]", Acc->Acc_name);

    printf("Enter your Mobile Number: ");
    fflush(stdout);
    scanf("%s", Acc->contactNo);

    printf("Enter your Email ID: ");
    fflush(stdout);
    scanf("%s", Acc->emailID);

    printf("Enter your Address: ");
    fflush(stdout);
    scanf(" %[^\n]", Acc->Address);

    Acc->transactions = NULL;
    Acc->Acc_bal = 0.0f;
    Acc->next = head;
    head = Acc;
    printf("\n");

    printf("Account Successfully created!\n");

    return Acc;

    //sync(acc);

}