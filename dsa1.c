1.INITIALIZATION OF MALLOC() FUNCTION INTO ZERO.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
int n=5;
int*arr=(int *)malloc(n*sizeof(int));
if(arr==NULL)
{
printf("Memory allocation failed\n");
return 1;
}
memset(arr,0,n*sizeof(int));
for (int i = 0; i < n; i++)
{
printf("%d ",arr[i]);
}
free(arr);
printf("program output:success\n");
system("getmac");
return 0;
}
}
Output:

2.PRINTING THE ADDRESS OF THE POINTER.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    int n = 5;
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }
    // Initialize malloc memory to zero
    memset(arr, 0, n * sizeof(int));

    // Print array elements
    printf("Array elements after initialization:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    printf("\nProgram output: Success\n");
    // Display MAC address
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
Output:

3.SELECTION SORT WITH DYNAMIC MEMORY ALLOCATION.
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter elements:\n");
    for(int i=0;i<n;i++) scanf("%d", &arr[i]);
    //Selection sort
    for(int i=0;i<n-1;i++)
{
        int min = i;
        for(int j=i+1;j<n;j++)
            if(arr[j]<arr[min]) min=j;
        int temp = arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
}
    printf("Sorted array: ");
    for(int i=0;i<n;i++) printf("%d ", arr[i]);
    free(arr);
// Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
Output:
4.SELECTION SORT WITHOUT DYNAMIC MEMORY ALLOCATION.
#include <stdio.h>
#include <stdlib.h>// Required for system()
// Selection Sort Function
void selectionSort(int arr[], int n) {
    int i, j, min_idx, temp;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        // Swap
        temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}
int main() {
    // 1. Static array (No Dynamic Memory Allocation)
    int data[100];
    int n, i;
    printf("Enter number of elements to sort: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &data[i]);
    }
    // Perform Sort
    selectionSort(data, n);
    printf("\nSorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
    // 2. Display MAC Address (Windows Only)
    printf("\n--- Network Information ---");
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
Output:
5.DECLARATION OF TWO-DIMENSIONAL ARRAY USING DYNAMIC MEMORY ALLOCATION.
#include <stdio.h>
#include <stdlib.h> // Required for malloc and system()
int main() {
    int rows, cols, i, j;
    // 1. Get dimensions from user
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);
    // 2. DYNAMIC ALLOCATION
    // Allocate memory for 'rows' number of integer pointers
    int **arr = (int **)malloc(rows * sizeof(int *));
    // For each row, allocate 'cols' number of integers
    for (i = 0; i < rows; i++) {
        arr[i] = (int *)malloc(cols * sizeof(int));
    }
    // 3. Input and Output data
    printf("Enter elements for the %dx%d matrix:\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            arr[i][j] = i + j;  }
    }
    printf("\nMatrix Content:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);   }
        printf("\n");
    }
    // 4. FREE MEMORY (Important to prevent memory leaks)
    for (i = 0; i < rows; i++) {
        free(arr[i]);
    }
    free(arr);
    // 5. Display MAC Address (Windows)
    printf("\n--- System MAC Address ---\n");
    system("getmac");
    return 0;
}
Output:
6.PATTERN MATCHING (GENERAL WAY).
#include <stdio.h>
#include <string.h>
#include <stdlib.h> // Required for system()
// General Pattern Matching Function (Naive Approach)
void findPattern(char* text, char* pattern) {
    int n = strlen(text);
    int m = strlen(pattern);
    int found = 0;
    // Slide the pattern over the text one by one
    for (int i = 0; i <= n - m; i++) {
        int j;
        // For current position i, check for pattern match
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j]) {
                break;
            }
        }
        // If the pattern matched
        if (j == m) {
            printf("Pattern found at index: %d\n", i);
            found = 1;
        }
    }
    if (!found) {
        printf("Pattern not found in the given text.\n");
    }
}
int main() {
    char text[100], pattern[50];
    // 1. Input Text and Pattern
    printf("Enter the main text: ");
    gets(text);

    printf("Enter the pattern to search: ");
    gets(pattern);

    // 2. Execute Matching
    printf("\n--- Searching Results ---\n");
    findPattern(text, pattern);

    // 3. Display MAC Address (Windows Only)
    printf("\n--- System Information (2025) ---\n");
    printf("MAC Address:\n");
    system("getmac");

    return 0;
}
OUTPUT:

7.SELF-REFERENTIAL STRUCTURE(LINKED LIST NODE).
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL;
    struct Node *second = NULL;
    struct Node *third = NULL;

    // Dynamically allocate memory for nodes
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));

    // Assign data and link nodes
    head->data = 10;      // Assign data to first node
    head->next = second;  // Link first node with the second

    second->data = 20;    // Assign data to second node
    second->next = third;   // Link second node with the third

    third->data = 30;     // Assign data to third node
    third->next = NULL;   // Terminate the list

    // Access and print data
    printf("First Node: %d\n", head->data);
    printf("Second Node: %d\n", head->next->data);
    printf("Third Node: %d\n", second->next->data);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    // Free allocated memory to prevent memory leaks (omitted for brevity, but essential in real code)

    return 0;
}
OUTPUT:
8.PRE INCREMENT AND POST INCREMENT.
#include <stdio.h>
#include <stdlib.h> // Needed for the system() function

int main() {
    int x = 5, y = 5;
    int result_pre, result_post;

    // 1. Pre-increment: ++x (Increment first, then use)
    result_pre = ++x;
    printf("Pre-increment: x = %d, result = %d\n", x, result_pre); // Both 6
    // 2. Post-increment: y++ (Use first, then increment)
    result_post = y++;
    printf("Post-increment: y = %d, result = %d\n", y, result_post); // y is 6, result is 5
    // 3. Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}
OUTPUT:



9.POST DECREMENT AND PRE DECREMENT.
#include <stdio.h>
#include <stdlib.h>

int main() {
    int x = 5, y = 5;
    int result_pre, result_post;

    // 1. post decrement: --x (decrement first, then use)

    result_pre = --x;
    printf("Post-decrement: x = %d, result = %d\n", x, result_pre);

    // 2. Pre-decrement: y-- (Use first, then decrement)
    result_post = y--;
    printf("pre-decrement: y = %d, result = %d\n", y, result_post);

    // 3. Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}
OUTPUT:


10.REGULAR QUEUE(ARRAY IMPLEMENT).
#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Function to add an element
void enqueue(int value) {
    if (rear == SIZE - 1) {
        printf("Queue Overflow! Cannot add %d\n", value);
    } else {
        if (front == -1) front = 0; // Set front to 0 for first element
        queue[++rear] = value;
        printf("Enqueued: %d\n", value);
    }
}

// Function to remove an element
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow! Nothing to delete.\n");
    } else {
        printf("Dequeued: %d\n", queue[front++]);
        // Reset pointers if queue becomes empty
        if (front > rear) front = rear = -1;
    }
}
// Function to display queue elements
void display() {
    if (front == -1) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements: ");
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}

int main() {
    int choice, val;

    while (1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Show MAC Address\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                enqueue(val);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("\nFetching Windows MAC Address...\n");
                // Uses the Windows 'getmac' command via system shell
                system("getmac");
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
OUTPUT:



11. OPERATION OF LINKED LISTS(TRAVERSAL,INSERTION,DELETION).
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Traversal: Print all nodes
void traverse(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Insertion: Add to the beginning
void insertHead(struct Node** head, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = *head;
    *head = newNode;
}

// Deletion: Remove the first node
void deleteHead(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}

int main() {
    struct Node* list = NULL;

    insertHead(&list, 10);
    insertHead(&list, 20);
    printf("Linked List after insertion: ");
    traverse(list);

    deleteHead(&list);
    printf("Linked List after deletion: ");
    traverse(list);

    // Windows MAC Address Display
    printf("\nSystem Info (MAC Address):\n");
    system("getmac");

    return 0;
}
OUTPUT:
  
12.LINKED LIST USING STACKS.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL; // Initialize top as empty

void push(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Heap Overflow! Cannot allocate memory.\n");
        return;
    }
    newNode->data = val;
    newNode->next = top;
    top = newNode;
    printf("%d pushed to stack.\n", val);
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow! Nothing to pop.\n");
        return;
    }
    struct Node* temp = top;
    printf("Popped element: %d\n", top->data);
    top = top->next;
    free(temp); // Free memory to avoid leaks
}

void display() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    struct Node* temp = top;
    printf("Stack: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main() {
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();

    printf("\nFetching Windows MAC Address...\n");
    system("getmac"); // Windows command only

    return 0;
}
OUTPUT:

13.LINKED LIST USING QUEUES.
#include <stdio.h>
#include <stdlib.h>
// 1. Define the Node structure
struct Node {
    int data;
    struct Node* next;
};
// Global pointers for front and rear
struct Node* front = NULL;
struct Node* rear = NULL;

// 2. Enqueue: Add an element to the back (O(1))
void enqueue(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed (Overflow)\n");
        return;
    }
    newNode->data = val;
    newNode->next = NULL;

    if (rear == NULL) { // Queue is empty
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("%d enqueued to queue\n", val);
}

// 3. Dequeue: Remove an element from the front (O(1))
void dequeue() {
    if (front == NULL) {
        printf("Queue Underflow\n");
        return;
    }
    struct Node* temp = front;
    printf("%d dequeued from queue\n", temp->data);
    front = front->next;

    if (front == NULL) { // If queue becomes empty, update rear
        rear = NULL;
    }
    free(temp);
}
// 4. Peek: View the front element
int peek() {
    if (front == NULL) return -1;
    return front->data;
}
// 5. Display the entire queue
void display() {
    struct Node* temp = front;
    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
    printf("Front element: %d\n", peek());
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}
OUTPUT:


14.TIME TAKEN FOR ARRAYS AND LINKED LISTS DURING INSERTION AND DELETION.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 100000
// Linked List Node
struct Node {
    int data;
    struct Node* next;
};
// Function to insert at the beginning of an array (O(n))
void insertArray(int arr[], int *size, int value) {
    for (int i = *size; i > 0; i--) {
        arr[i] = arr[i - 1]; // Shifting elements
    }
    arr[0] = value;
    (*size)++;
}
// Function to insert at the beginning of a Linked List (O(1))
void insertList(struct Node** head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}
int main() {
    clock_t start, end;
    double cpu_time_used;
    // --- Array Test ---
    int *arr = (int*)malloc(N * sizeof(int));
    int currentSize = 0;
    start = clock();
    for (int i = 0; i < N; i++) {
        insertArray(arr, &currentSize, i);
    }
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("Array (Beginning Insertion): %f seconds\n", cpu_time_used);
    // --- Linked List Test ---
    struct Node* head = NULL;
    start = clock();
    for (int i = 0; i < N; i++) {
        insertList(&head, i);
    }
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("Linked List (Beginning Insertion): %f seconds\n", cpu_time_used);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
OUTPUT:


15.SPARSE MATRIX.
#include <stdio.h>
int main() {
    // 1. Initial 4x5 Sparse Matrix
    int sparseMatrix[4][5] = {
        {0, 0, 3, 0},
        {0, 0, 5, 7},
        {0, 0, 0, 0}
    };
    int size = 0;
    // 2. Count non-zero elements to determine size of compressed matrix
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            if (sparseMatrix[i][j] != 0) {
                size++;
            }
        }
    }
    // 3. Create Triplet Matrix (3 rows: Row index, Col index, Value)
    int triplet[3][size];
    int k = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 5; j++) {
            if (sparseMatrix[i][j] != 0) {
                triplet[0][k] = i;              // Row index
                triplet[1][k] = j;              // Column index
                triplet[2][k] = sparseMatrix[i][j]; // Non-zero value
                k++;
     }
 }
}
    // 4. Display the Triplet Representation
    printf("Triplet Representation:\n");
    printf("Row\tCol\tValue\n");
    for (int i = 0; i < size; i++) {
        printf("%d\t%d\t%d\n", triplet[0][i], triplet[1][i], triplet[2][i]);
    }
// Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
OUTPUT:




16.POLYNOMIAL REPRESENTATION .
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Node {
    int coeff;
    int exp;
    struct Node* next;
};
struct Polynomial {
    char mac_address[18];
    struct Node* head;
};
void addTerm(struct Node** head, int c, int e) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coeff = c;
    newNode->exp = e;
    newNode->next = *head;
    *head = newNode;
}
void displayPolynomial(struct Polynomial p) {
    printf("Origin Device MAC: %s\n", p.mac_address);
    printf("Polynomial: ");
    struct Node* temp = p.head;
    while (temp != NULL) {
        printf("%dx^%d", temp->coeff, temp->exp);
        temp = temp->next;
        if (temp != NULL) printf(" + ");
    }
    printf("\n");
}
int main() {
    struct Polynomial myPoly;
    // Representing: 7x^3 + 4x^1 + 2x^0
    addTerm(&myPoly.head, 2, 0);
    addTerm(&myPoly.head, 4, 1);
    addTerm(&myPoly.head, 7, 3);
    displayPolynomial(myPoly);

    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
  OUTPUT:

