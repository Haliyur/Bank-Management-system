#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>

typedef enum
{
    DEPOSIT,
    WITHDRAWAL,
    TRANSFER,
}TransactionType;


typedef struct transaction
{
    int transactionID;
    float Amount;
    TransactionType type;
    struct transaction* next; 
}transaction;


typedef struct BackAccount
{
    int Acc_No;
    char Acc_name[20];
    float Acc_bal;
    char contactNo[15];
    char emailID[20], Address[30];
    
    transaction* transactions;
    struct BackAccount* next;

}bankAcc;


extern bankAcc *head;


void PrintMenu();
void Menu();
int DuplicateNameOrAccc(int accNo);
bankAcc* createAcc();
void depositAmt(bankAcc *acc);
void withdrawal(bankAcc *acc);
void displayAcc();
void BalanceEnq(float Acc_bal);
void TransactionMenu(bankAcc *acc, bankAcc *receiver);
void addTransaction(bankAcc *acc, float Amount, TransactionType type);
void transfer(bankAcc *sender, bankAcc *receiver);
void sync(bankAcc *acc);
void save(bankAcc *acc);
void printTransactions(bankAcc *acc);
void findAcc(int accNo);