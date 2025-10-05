#include "bank.h"
#include <stdio.h>

extern bankAcc* head;  // linked list head

void TransactionMenu(bankAcc* Acc, int* transactionID) {
    char ch;
    while (1) {
        printf("\n--- Transaction Menu ---\n");
        printf("1: Deposit Amount\n");
        printf("2: Withdraw Amount\n");
        printf("3: Transfer Amount\n");
        printf("4: Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &ch);  // leading space skips leftover newline

        switch (ch) {
            case '1':
                depositAmt(Acc, (*transactionID)++);
                break;

            case '2':
                withdrawal(Acc, (*transactionIDCounter)++);
                break;

            case '3': {
                int receiverAcc;
                float amount;
                printf("Enter the amount to be transferred: ");
                scanf("%f", &amount);
                printf("Enter receiver's account number: ");
                scanf("%d", &receiverAcc);
                transfer(Acc, receiverAcc, amount, (*transactionIDCounter)++);
                break;
            }

            case '4':
                printf("Exiting transaction menu.\n");
                return;

            default:
                printf("Invalid choice.\n");
        }
    }
}


void transfer(bankAcc* sender, int receiverAcc, float Amount, int transactionID) {
    if (Amount <= 0) {
        printf("Invalid Amount\n");
        return;
    }

    if (sender->Acc_bal < Amount) {
        printf("Insufficient funds\n");
        return;
    }

    bankAcc* receiver = findAcc(receiverAcc);
    if (receiver == NULL) {
        printf("Receiver's Account not found\n");
        return;
    }

    sender->Acc_bal -= Amount;
    receiver->Acc_bal += Amount;

    printf("The transfer is Successful\n");

    addTransaction(&(sender->transaction), transactionID, Amount, TRANSFER);
    addTransaction(&(receiver->transaction), transactionID, Amount, DEPOSIT);
}

void addTransaction(Transaction** ptr, int id, float Amount, TransactionType type) 
{
    Transaction* trans = (Transaction*)malloc(sizeof(Transaction));
    if (!trans) {
        printf("Memory allocation failed\n");
        return;
    }

    trans->transactionID = id;
    trans->Amount = Amount;
    trans->type = type;
    trans->next = NULL;

    if (*ptr == NULL) {
        *ptr = trans;
    } else {
        Transaction* temp = *ptr;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = trans;
    }
}

