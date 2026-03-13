#ifndef STOCK_H
#define STOCK_H

typedef struct entry {
    char symbol[10];
    char company[40];
    char date[11];
    double price;
    struct entry *next;
} entry;

typedef struct stocks{
    entry* head;
}stocks;

stocks *stockCreate(void);

void stockDelete(stocks *p);

stocks *stockSetData(stocks *p, char *symbol, char *company, char *date, double price);

entry *stockSearch(stocks *p, char *symbol);

#endif