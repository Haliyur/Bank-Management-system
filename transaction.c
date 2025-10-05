#include"bank.h"

void addTransaction(bankAcc *acc, float Amount, TransactionType type)
{

    int transactionID, Acc_trans_count = 0;
    transaction *trans = (transaction*)malloc(sizeof(transaction));
    
    if(!trans)
    {
        printf("Memory allocation failed\n");
        return;
    }
    srand(getpid());
    transactionID = (rand()%900000)+100000;


    trans -> transactionID = transactionID;
    trans -> Amount = Amount;
    trans -> type = type;
    trans -> next = NULL;

    transaction *temp = acc->transactions;
    while(temp)
    {
        Acc_trans_count++;
        temp = temp->next;
    }

    if(Acc_trans_count>5)
    {
        transaction *old = acc->transactions;
        acc->transactions = acc->transactions->next;
        free(old);
    }

    if(acc->transactions == NULL)
    {
        acc->transactions = trans;
    }
    else
    {
        transaction *temp = acc->transactions;
        while(temp->next!=NULL)
        {
            temp = temp->next;
        }
        temp->next = trans;
    }

}

void printTransactions(bankAcc *acc)
{
    if(!acc)
    {
        printf("No Transactions found for this account\n");
    }
    
    transaction *temp = acc->transactions;

    int Acc_trans_count = 0;

    printf("Transactions History for Account - %d", acc->Acc_No);
    printf("\n0 - Deposit 1 - Withdrawal 2 - Transfer\n");
    
    while(temp)
    {
        printf("\n");
      
        printf("\nTransaction ID: %d Amount: %.2f Type: %d\n", temp->transactionID, temp->Amount, temp->type);

        Acc_trans_count++;
        temp = temp->next;
    }

    if(Acc_trans_count>=5)
    {
        printf("Reached the limit of transactions\n");
        return;
    }
}

void transfer(bankAcc *sender, bankAcc *receiver)
{
    
    bankAcc *acc;
    int transactionID;
    float Amount;

    printf("Enter the Amount to be transfered\n");
    scanf(" %f", &Amount);

    if(Amount<=0)
    {
        printf("Invalid Amount\n");
        return;
    }

    if(sender->Acc_bal < Amount)
    {
        printf("Insufficient funds\n");
        return;
    }

    sender->Acc_bal -= Amount;
    receiver->Acc_bal += Amount;

    printf("The transfer is Scuccessful\n");

    addTransaction(sender, Amount, TRANSFER);
    addTransaction(receiver, Amount, DEPOSIT);

    save(sender);
    save(receiver);

    //Acc->Acc_bal -= Amount;
    //addTransaction(&(Acc->transaction), transactionID, Amount, withdrawal);
}


void TransactionMenu(bankAcc *acc, bankAcc *receiver)
{
    char ch;
    float Amount;
    
    while(1)
    {
        printf("\n");
        printf("D/d: Deposit Amount\n");
        printf("W/w: Withdraw Amount\n");
        printf("T/t: Transfer Amount\n");
        printf("S/s: Print transactions\n");
        printf("Q/q: To quit application\n");
        printf("\nEnter your choice: \n");
        scanf(" %c", &ch);
        fflush(stdin);
        switch(ch)
        {
            case 'D' :
            case 'd' :  
                        depositAmt(acc);
                        //printTransactions(acc);
                        break;
            case 'W' :
            case 'w' :     
                        withdrawal(acc);
                        //printTransactions(acc);
                        break;
            case 'T': 
            case 't':
                        transfer(acc, receiver);
                        break;
            case 'S':
            case 's': 
                        printTransactions(acc);
                        break;
            case 'q':
            case 'Q': 
                        return;

        }

    }

    
}