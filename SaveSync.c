#include"bank.h"

void save(bankAcc *acc)
{
    FILE *fp;
    fp = fopen("text.txt", "w");
    if(fp==NULL)
    {
        printf("\nFile not available\n");
        return;
    }
    
    transaction *ptr = acc->transactions;
    while(ptr)
    {
        //("ID AMOUNT TYPE\n");
        fprintf(fp, "%d\t %.2f\t %d\t\n", ptr->transactionID, ptr->Amount, ptr->type);
        ptr = ptr->next;   
    }
    fclose(fp);
}

void sync(bankAcc *acc)
{
    FILE *fp1;
    int transactionID, tVal;
    float Amount;

    transaction *head = NULL, *end = NULL;

    fp1 = fopen("text.txt", "r");
    if(fp1==NULL)
    {
        acc->transactions = NULL;
        return;
    }
    while(fscanf(fp1, "%d %f %d", &transactionID, &Amount, &tVal)==3)
    {
        transaction *ptr1 = (transaction*)malloc(sizeof(transaction));
        ptr1 -> transactionID = transactionID;
        ptr1 -> Amount = Amount;
        ptr1 -> type = (TransactionType)tVal;
        ptr1 -> next = NULL;

        if(!head)
        {
            head = ptr1;
            end = ptr1;
        }
        else
        {
            end -> next = ptr1;
            end = ptr1;
        }
      
        
    }
      fclose(fp1);
      acc->transactions = head;

}