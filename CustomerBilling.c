#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define GOTOXY(x, y) printf("\033[%d;%dH", (y), (x))

void delay(int time)
{
    int milli = 1000 * time;
    clock();
    while (clock() < milli)
    {
    }
}

void input();
void writefile();
void search();
void output();

struct date
{
    int month, day, year;
};

struct account
{
    int number;
    char name[100];
    int acct_no;
    float mobile_no;
    char street[100];
    char city[100];
    char acct_type;
    float oldbalance, newbalance, payment;

    struct date lastpayment;
} customer;

int tl, sl, ts;

void main()
{
    int i, n;
    char ch;
    system("clear");
    printf(" \t\t\tCUSTOMER BILLING SYSTEM\n");
    printf(" \t\t\t=======================\n\n");
    printf("1:\t\tADD account on list\n");
    printf("2:\t\tSEARCH customer account\n");
    printf("3:\t\tEXIT\n");
    printf("===============================\n");

    do
    {
        printf("\n select what you want to Do ??\n");
        ch = getchar();

    } while (ch <= '0' || ch > '3');
    {
        switch (ch)
        {
        case '1':
            system("clear");
            printf("\n how many customer accounts :");
            scanf("%d", &n);
            getchar();
            for (i = 0; i < n; i++)
            {
                if (customer.payment > 0.0)
                    customer.acct_type = (customer.payment < customer.oldbalance) ? 'O' : 'D';
                else
                    customer.acct_type = (customer.oldbalance > 0) ? 'D' : 'C';
                customer.newbalance = customer.oldbalance - customer.payment;
                writefile();
            }

            main();
        }
    }
}
