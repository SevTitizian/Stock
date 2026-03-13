#include "stock.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

stocks *stockCreate(void){
    stocks *p = malloc(sizeof(stocks));
    p->head = NULL;
    return p;
}

void stockDelete(stocks *p){
    entry *cur = p->head;
    while (p->head){
        p->head = p->head->next;
        free (cur);
        cur = p->head;
    }
    free(p);
}

stocks *stockSetData(stocks *p, char *symbol, char *company, char *date, double price){
    entry *DataInputer = malloc(sizeof(entry));
    strncpy(DataInputer->symbol, symbol, sizeof(DataInputer->symbol)-1);
    DataInputer->symbol[sizeof(DataInputer->symbol)-1] = '\0';
    strncpy(DataInputer->company, company, sizeof(DataInputer->company)-1);
    DataInputer->company[sizeof(DataInputer->company)-1] = '\0';  
    strncpy(DataInputer->date, date, sizeof(DataInputer->date)-1);
    DataInputer->date[sizeof(DataInputer->date)-1] = '\0'; 
    DataInputer->price = price;
    
    // If list is empty or is most recent date, add at start
    if (p->head == NULL || strcmp(DataInputer->date, p->head->date) >0){
        DataInputer->next = p->head;
        p->head = DataInputer;    
    // otherwise go though list and add the node in order of date
    }else{
        entry *cur = p->head;
        while (cur->next !=NULL && strcmp(cur->next->date, DataInputer->date) >0){
            cur = cur->next;
        }
        DataInputer->next = cur->next;
        cur->next = DataInputer;
    }
    return p;
}

entry *stockSearch(stocks *p, char *symbol){
    entry *cur = p->head;

    while (cur != NULL){
        if (strcmp(cur->symbol, symbol) == 0){
            return cur; // found matching symbol
        }
        cur = cur->next;
    }

    return NULL; // match not found, return NULL
}