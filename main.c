#include "stock.h"
#include <stdio.h>

int main(void){
    stocks *p = stockCreate();

    // Add data to the list
    stockSetData(p, "AAPL", "Apple", "2025-01-04", 183.45);
    stockSetData(p, "MSFT", "Microsoft Corp", "2025-01-02", 412.85);
    stockSetData(p, "META", "Meta Platforms Inc", "2025-01-02", 353.40);
    stockSetData(p, "AAPL", "Apple", "2025-02-26", 197.45);
    stockSetData(p, "GOOGL", "Alphabet Inc", "2025-01-02", 141.22);
    stockSetData(p, "GOOGL", "Alphabet Inc", "2025-01-03", 142.90);
    stockSetData(p, "GOOGL", "Alphabet Inc", "2025-01-04", 140.10);

    // Print the list in a table in order of date
    printf("%-6s | %-20s | %-10s | %-10s\n", "Symbol", "Company", "Date", "Price");
    printf("----------------------------------------------------------------------\n");
    entry *cur = p->head;
    while (cur){
        printf("%-6s | %-20s | %-10s | $%.2f\n", cur->symbol, cur->company, cur->date, cur->price);
        cur = cur->next;
    }

    // Search for a symbol
    char *search = "AAPL";
    entry *found = stockSearch(p, search);
    if (found){
        printf ("Found %s! Its latest price is $%.2f\n", found->company, found->price);
    }else{
        printf ("%s was not found in the list.\n", search);
    }
    
    // Delete the List to clean memory
    stockDelete(p);

    return 0;
}