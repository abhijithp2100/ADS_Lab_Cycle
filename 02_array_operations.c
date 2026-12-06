#include <stdio.h>
#define MAX 100
int main()
{
int a[MAX], n = 0;
int choice, element, position, i, found;
while (1)
{
printf("\n--- Array Operations ---\n");
printf("1. Insert\n2. Delete\n3. Display\n4. Search\n5. Exit\n");
printf("Select an operation: ");
scanf("%d", &choice);
switch (choice)
{
case 1:
if (n == MAX) {
printf("Array is full\n");
break;
}
printf("Enter element to be inserted: ");
scanf("%d", &element);
printf("Enter position: ");
scanf("%d", &position);
if (position < 1 || position > n + 1) {
printf("Invalid position\n");
break;
}
for (i = n; i >= position; i--) a[i] = a[i - 1];
a[position - 1] = element;
n++;
printf("Element inserted successfully\n");
break;
case 2:
if (n == 0) {
printf("Array is empty\n");
break;
}
printf("Enter position to delete: ");
scanf("%d", &position);
if (position < 1 || position > n) {
printf("Invalid position\n");
break;
}
for (i = position - 1; i < n - 1; i++) a[i] = a[i + 1];
n--;
printf("Element deleted successfully\n");
break;
case 3:
if (n == 0) printf("Array is empty\n");
else {
printf("Array elements are: ");
for (i = 0; i < n; i++) printf("%d ", a[i]);
printf("\n");
}
break;
case 4:
printf("Enter element to search: ");
scanf("%d", &element);
found = 0;
for (i = 0; i < n; i++) if (a[i] == element) {
printf("Element found at position %d\n", i + 1);
found = 1;
break;
}
if (!found) printf("Element not found\n");
break;
case 5: printf("Exiting program...\n");
return 0;
default: printf("Invalid choice\n");
}
}
return 0;
}
