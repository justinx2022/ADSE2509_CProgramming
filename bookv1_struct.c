#include <stdio.h>
#include <string.h>

// 1. Define the structure (Inferred from your code usage)
struct Book {
    char bk_name[100];
    char author[100];
    int edn;
    float price;
};

int main() {
    // Declare the variables
    struct Book book1;
    struct Book book2;

    // --- PRE-FILLED DATA FOR BOOK 1 (To match your first screenshot) ---
    // I am initializing this manually so the first print block works
    strcpy(book1.bk_name, "C Programming");
    strcpy(book1.author, "Nuha Ali");
    book1.edn = 1;
    book1.price = 675.50;

    // --- OUTPUT FROM FIRST SCREENSHOT ---
    // Display the details of Book 1
    printf("\nBook1 details are:");
    printf("\nBook Name: %s", book1.bk_name);
    printf("\nBook Author: %s", book1.author);
    printf("\nBook Edition: %d", book1.edn);
    printf("\nBook Price: %.2f", book1.price);

    printf("\n----------------------------------------");

    // --- INPUT LOGIC (Combines Screenshot 1 and 2) ---
    
    // Ask/prompt the user to input the details for book2
    printf("\nEnter the details for book2 below:");

    // 1. Read in the book's name/title (From Screenshot 1)
    printf("\nPlease enter the name of the book\n");
    fgets(book2.bk_name, sizeof(book2.bk_name), stdin);
    // Remove newline character
    book2.bk_name[strcspn(book2.bk_name, "\n")] = '\0'; 

    // 2. Read in the book's author (From Screenshot 2)
    printf("\nPlease enter the author's name\n");
    fgets(book2.author, sizeof(book2.author), stdin);
    // Remove newline character
    book2.author[strcspn(book2.author, "\n")] = '\0'; 

    // 3. Read in the book's Edition
    printf("\nPlease enter the book\'s edition\n");
    scanf("%d", &book2.edn);

    // 4. Read in the book's price
    printf("\nPlease enter the book\'s price\n");
    scanf("%f", &book2.price);

    // --- OUTPUT LOGIC (From Screenshot 2) ---
    
    // Display the details of book2
    printf("\nBook2 details are:");
    printf("\nBook Name: %s", book2.bk_name);
    printf("\nBook Author: %s", book2.author);
    printf("\nBook Edition: %d", book2.edn);
    printf("\nBook Price: %.2f", book2.price);

    return 0;
}