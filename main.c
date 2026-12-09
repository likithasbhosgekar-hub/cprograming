#include <stdio.h>
struct Book {
char title[100];
char author[60];
int year;
};
void inputBooks(struct Book library[], int n) {
for (int i = 0; i < n; i++) {
printf("\\n--- Enter Details for Book %d ---\\n", i + 1);
printf("Title : ");
scanf(" %99[^\\n]", library[i].title);
printf("Author : ");
scanf(" %59[^\\n]", library[i].author);
printf("Year of Publication : ");
scanf("%d", &library[i].year);
}
}
void displayBooks(const struct Book library[], int n) {
printf("\\n================================================================\\n");
printf("No.\\tTitle\\t\\t\\tAuthor\\t\\tYear\\n");
printf("================================================================\\n");
for (int i = 0; i < n; i++) {
printf("%d\\t%-30s\\t%-22s\\t%d\\n",
i + 1,
library[i].title,
library[i].author,
library[i].year);
}
printf("================================================================\\n");
}
int main(void) {
int n;
printf("Enter the number of books to store: ");
if (scanf("%d", &n) != 1 || n <= 0) {
printf("Invalid number of books.\\n");
return 1;
}
struct Book library[n];
inputBooks(library, n);
displayBooks(library, n);
return 0;
}
