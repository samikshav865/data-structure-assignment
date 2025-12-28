17.HOW TO CREATE TREE.
#include <stdio.h>
#include <stdlib.h>
// Step 1: Define the Node Structure
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
// Step 2: Function to Create a New Node
// Allocates memory for a new node and initializes it.
struct Node* createNode(int value)
 {
    // Use malloc for dynamic memory allocation.
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\\n");
        exit(1);
    }
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
// Step 3: Function for In-Order Traversal
// Traverses the tree in the order: Left, Root, Right.
void inOrderTraversal(struct Node* root) {
    if (root != NULL) {
        // Recursively visit the left subtree.
        inOrderTraversal(root->left);
        // Print the current node's data.
        printf("%d ", root->data);
        // Recursively visit the right subtree.
        inOrderTraversal(root->right);
    }
}
// Step 4: Main Function to Build and Traverse the Tree
int main() {
    // Create the root node.
    struct Node* root = createNode(1);

    // Build the tree manually for this example.
    // root points to 1
    // 2 becomes the left child of 1
    root->left = createNode(2);
    // 3 becomes the right child of 1
    root->right = createNode(3);
    // 4 becomes the left child of 2
    root->left->left = createNode(4);
    // 5 becomes the right child of 2
    root->left->right = createNode(5);
    // 6 becomes the left child of 3
    root->right->left = createNode(6);

    printf("In-order traversal of the created binary tree is: \\n");

    inOrderTraversal(root);
    printf("\\n");
    return 0;
}
OUTPUT:

18. CONSTRUCT A TREE USING ARRAY .
#include <stdio.h>
int main() {
    // Imagine this tree:
    //      A (0)
    //     / \
    //    B   C (1, 2)
    char tree[] = {'A', 'B', 'C', 'D', 'E'};
    int n = 5; // Number of nodes
    printf("Node\tLeft\tRight\n");
    printf("----\t----\t-----\n");
    for (int i = 0; i < n; i++) {
        int left = (2 * i) + 1;
        int right = (2 * i) + 2;
        printf("%c\t", tree[i]);
        // Check if left child exists within array bounds
        if (left < n)
            printf("%c\t", tree[left]);
        else
            printf("-\t");

        // Check if right child exists within array bounds
        if (right < n)
            printf("%c\n", tree[right]);
        else
            printf("-\n"); }
// Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
OUTPUT:

19.CONSTRUCT A BINARY TREE USING QUEUES.
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
// Queue for storing node pointers
struct Node* queue[100];
int front = 0, rear = 0;
void enqueue(struct Node* n) { queue[rear++] = n; }
struct Node* dequeue() { return queue[front++]; }

struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}
int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    // 1. Create root and add to queue
    struct Node* root = createNode(arr[0]);
    enqueue(root);
    int i = 1;
    while (i < n) {
        struct Node* current = dequeue();
        // 2. Add Left Child
        if (i < n) {
            current->left = createNode(arr[i++]);
            enqueue(current->left};
        // 3. Add Right Child
        if (i < n) {
            current->right = createNode(arr[i++]);
            enqueue(current->right);
        }
    }
    printf("Root is: %d, Left child: %d, Right child: %d\n",
        root->data, root->left->data, root->right->data);

    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}
OUTPUT:


20.INSERTION OF NODES.
#include <stdio.h>
#include <stdlib.h>
// 1. Define the Node structure
struct Node {
    int data;
    struct Node *left, *right;
};
// 2. Function to create a new node
struct Node* createNode(int val) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}
// 3. Function to insert a node
struct Node* insert(struct Node* root, int val) {
    // If tree is empty, return a new node
    if (root == NULL) {
        return createNode(val);
    }
    // Otherwise, recur down the tree
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;

// 4. Print tree (In-order) to see sorted values
void display(struct Node* root) {
    if (root != NULL) {
        display(root->left);
       printf("%d ", root->data);
        display(root->right);
    }
}
int main() {
    struct Node* root = NULL;
    // Inserting nodes
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    printf("Tree values (In-order): ");
    display(root);
    printf("\n");
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}
OUTPUT:

21.DELETION OF NODES.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// 1. Structure for a Tree Node
struct Node {
    char mac[18];
    struct Node *left, *right;
};
// 2. Helper to create a node
struct Node* create(char* addr) {
    struct Node* n = malloc(sizeof(struct Node));
    strcpy(n->mac, addr);
    n->left = n->right = NULL;
    return n;
}
// 3. Find smallest node (Successor)
struct Node* findMin(struct Node* root) {
    while (root->left != NULL) root = root->left;
    return root;
}
// 4. Deletion Logic
struct Node* deleteNode(struct Node* root, char* key) {
    if (root == NULL) return root;
    int cmp = strcmp(key, root->mac);
    if (cmp < 0) root->left = deleteNode(root->left, key);
    else if (cmp > 0) root->right = deleteNode(root->right, key);
    else {
        // Node found
        if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        struct Node* temp = findMin(root->right);
        strcpy(root->mac, temp->mac);
        root->right = deleteNode(root->right, temp->mac);
    }
    return root;
}
void printTree(struct Node* root) {
    if (root) {
        printTree(root->left);
        printf(" -> %s\n", root->mac);
        printTree(root->right);
    }
}
int main() {
    // Construct simple tree
    struct Node* root = create("BB:BB:BB:BB:BB:BB");
    root->left = create("AA:AA:AA:AA:AA:AA");
    root->right = create("CC:CC:CC:CC:CC:CC");
    printf("Tree Before Deletion:\n");
    printTree(root);
    // Perform Deletion
    root = deleteNode(root, "BB:BB:BB:BB:BB:BB");
    printf("\nTree After Deleting Root:\n");
    printTree(root);
    // Display Computer's MAC Address (Windows only)
    printf("\nYour System MAC Address (from Windows):\n");
    system("getmac");
    return 0;
}
OUTPUT:

22.DEPTH SERACH TREE.
#include <stdio.h>
#include <stdlib.h>
// 1. Define the Tree Node
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
// 2. Function to create a new node
struct Node* createNode(int val) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// 3. DFS Traversal (Pre-order: Root -> Left -> Right)
void DFS(struct Node* root) {
    if (root == NULL) return;
    // Visit the current node
    printf("%d ", root->data);
    // Go deep into left branch
    DFS(root->left)
    // Go deep into right branch
    DFS(root->right);

int main() {
    /* Create this tree:
           1
          / \
         2   3
        / \
       4   5
    */
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5)

    printf("Depth First Search (Pre-order): ");
    DFS(root);
    printf("\n");
// Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}


23.BREADTH SEARCH TREE.
#include <stdio.h>
#include <stdlib.h>

// 1. Define the Tree Node structure
struct Node {
    int data;
    struct Node *left, *right;
};
// 2. Simple Queue for storing Node pointers
struct Node* queue[100];
int front = 0, rear = 0;

void enqueue(struct Node* n) {
    if (n != NULL) queue[rear++] = n;
}
struct Node* dequeue() {
    return queue[front++];
}

// 3. Helper function to create a new node
struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}
// 4. BFS Logic (Level-Order Traversal)
void BFS(struct Node* root) {
    if (root == NULL) return;

    enqueue(root); // Start with root

    while (front < rear) {
        struct Node* current = dequeue();
        printf("%d ", current->data);

        // Add children to the queue to be visited in the next level
        if (current->left) enqueue(current->left);
        if (current->right) enqueue(current->right);
    }
}
int main() {
    /* Constructing the following tree:
            1
           / \
          2   3
         / \
        4   5
    */
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Breadth-First Search (Level-Order): ");
    BFS(root);
    printf("\n");

    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}

 
24.LEVEL ORDER.
#include <stdio.h>
#include <stdlib.h>
#define MAX 100
// Node structure
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
// Queue for level order traversal
struct Queue {
    struct Node* items[MAX];
    int front;
    int rear;
};
// Initialize queue
void initQueue(struct Queue* q) {
    q->front = -1;
    q->rear = -1;
}
// Check if queue is empty
int isEmpty(struct Queue* q) {
    return q->front == -1;
}
// Enqueue
void enqueue(struct Queue* q, struct Node* node) {
    if (q->rear == MAX - 1) return;
    if (isEmpty(q)) q->front = 0;
    q->rear++;
    q->items[q->rear] = node;
}
// Dequeue
struct Node* dequeue(struct Queue* q) {
    if (isEmpty(q)) return NULL;
    struct Node* temp = q->items[q->front];
    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front++;
    }
    return temp;
}
// Create a new node
struct Node* createNode(int data) {
    struct Node* node = (struct Node*) malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}
// Level Order Traversal
void levelOrder(struct Node* root) {
    struct Queue q;
    initQueue(&q);
    if (!root) return;
    enqueue(&q, root);
    while (!isEmpty(&q)) {
        struct Node* curr = dequeue(&q);
        printf("%d ", curr->data);
        if (curr->left) enqueue(&q, curr->left);
        if (curr->right) enqueue(&q, curr->right);  }
}
int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    printf("Level Order Traversal:\n");
    levelOrder(root);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
    }

25.DFS and BFS USING ADJACENCY LIST(USE STACKS AND QUEUES IN PROGRAM).
#include <stdio.h>
#include <stdlib.h>
#define MAX 100
struct Node {
    int data;
    struct Node* next;
};
struct Graph {
    struct Node* adjLists[MAX];
    int visited[MAX];
};
// Create a new node
struct Node* createNode(int v) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = v;
    newNode->next = NULL;
    return newNode;
}
// Add edge
void addEdge(struct Graph* graph, int src, int dest) {
    struct Node* newNode = createNode(dest);
    newNode->next = graph->adjLists[src];
    graph->adjLists[src] = newNode;

    newNode = createNode(src);
    newNode->next = graph->adjLists[dest];
    graph->adjLists[dest] = newNode;
}
// BFS Implementation (Using Queue)
void BFS(struct Graph* graph, int startNode, int n) {
    int queue[MAX], front = 0, rear = 0;

    for (int i = 0; i < n; i++) graph->visited[i] = 0;
    graph->visited[startNode] = 1;

    queue[rear++] = startNode;

    printf("\nBFS Traversal: ");
    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        struct Node* temp = graph->adjLists[current];
        while (temp) {
            if (!graph->visited[temp->data]) {
                graph->visited[temp->data] = 1;
                queue[rear++] = temp->data;
            }
            temp = temp->next; }}
}

// DFS Implementation (Using Stack)
void DFS(struct Graph* graph, int startNode, int n) {
    int stack[MAX], top = -1;

    for (int i = 0; i < n; i++) graph->visited[i] = 0;
    stack[++top] = startNode;

    printf("\nDFS Traversal: ");
    while (top != -1) {
        int current = stack[top--];
        if (!graph->visited[current]) {
            printf("%d ", current);
            graph->visited[current] = 1;
        }
        struct Node* temp = graph->adjLists[current];
        while (temp) {
            if (!graph->visited[temp->data]) {
                stack[++top] = temp->data;
            }
            temp = temp->next;}}
}
int main() {
    int n = 5; // Number of vertices
    struct Graph* graph = malloc(sizeof(struct Graph));
    for (int i = 0; i < n; i++) graph->adjLists[i] = NULL;

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);

    BFS(graph, 0, n);
    DFS(graph, 0, n);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}


26.CALLOC AND MALLOC FUNCTIONS CHECKING IF JUNK/ZERO IS INITIALIZED TO THEM
#include <stdio.h>
#include <stdlib.h>
int main() {
    int n = 5;
    int *mPtr, *cPtr;
    // 1. MALLOC: Allocates memory but DOES NOT initialize it
    mPtr = (int*)malloc(n * sizeof(int));
    // 2. CALLOC: Allocates memory and INITIALIZES all bits to ZERO
    cPtr = (int*)calloc(n, sizeof(int));
    // Check for allocation failure
    if (mPtr == NULL || cPtr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("Values in memory allocated by MALLOC (often contains junk):\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", mPtr[i]); }
    printf("\n\nValues in memory allocated by CALLOC (guaranteed zeros):\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", cPtr[i]);    }
    Printf(“\n”);
    free(mPtr);
    free(cPtr);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}


27. CIRCULAR  LINKED LIST BASIC OPERATIONS.
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
// Insert at the beginning
struct Node* insert(struct Node* tail, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;

    if (tail == NULL) {
        newNode->next = newNode; // Points to itself
        return newNode;
    } else {
        newNode->next = tail->next;
        tail->next = newNode;
        return tail;
}
}
// Delete a node by value
struct Node* deleteNode(struct Node* tail, int key) {
    if (tail == NULL) return NULL;
    struct Node *curr = tail->next, *prev = tail;
{
        if (curr->data == key) {
            if (curr == tail && curr->next == tail) { // Only one node
                free(curr);
                return NULL;
 }
            prev->next = curr->next;
            if (curr == tail) tail = prev;

            free(curr);
            return tail;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next);

    printf("Node %d not found.\n", key);
    return tail;
}
// Display the list
void display(struct Node* tail) {
    if (tail == NULL) {
        printf("List is empty.\n");
        return; }
    struct Node* temp = tail->next; // Start from head
    printf("Circular List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);
    printf("(back to head)\n");
}
int main() {
    struct Node* tail = NULL;
    tail = insert(tail, 30);
    tail = insert(tail, 20);
    tail = insert(tail, 10);
    display(tail);
    printf("Deleting 20...\n");
    tail = deleteNode(tail, 20);
    display(tail);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}
OUTPUT:

28. how to implement comaprision of 2 strings using built in function
#include <stdio.h>
#include <string.h> // Required for strcmp()

int main() {
    char str1[] = "apple";
    char str2[] = "apple";
    char str3[] = "banana";

    // Comparing str1 and str2 (Identical)
    if (strcmp(str1, str2) == 0) {
        printf("str1 and str2 are equal.\n");
    }

    // Comparing str1 and str3 (Different)
    int result = strcmp(str1, str3);
    if (result < 0) {
        printf("\"%s\" comes before \"%s\" lexicographically.\n", str1, str3);
    } else if (result > 0) {
        printf("\"%s\" comes after \"%s\" lexicographically.\n", str1, str3);
    }
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}


29.In linked list insertion in the middle and deletion in the middle.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Function to print the list
void display(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// 1. INSERT AT MIDDLE (at a given position)
void insertMiddle(struct Node* head, int val, int pos) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    struct Node* temp = head;

    // Move to the node just before the insertion point
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Position out of range\n");
    } else {
        newNode->next = temp->next;
        temp->next = newNode;
    }
}
// 2. DELETE FROM MIDDLE (at a given position)
void deleteMiddle(struct Node** head, int pos) {
    if (*head == NULL) return;

    struct Node* temp = *head;
    // Special case: deleting the head
    if (pos == 1) {
        *head = temp->next;
        free(temp);
        return;
    }
    // Move to the node just before the one to be deleted
    for (int i = 1; temp != NULL && i < pos - 1; i++) {
        temp = temp->next;
    }
    if (temp == NULL || temp->next == NULL) {
        printf("Position out of range\n");
    } else {
        struct Node* nextNode = temp->next->next;
        free(temp->next); // Free the target node
        temp->next = nextNode; // Link previous to next-next
    }
}
int main() {
    // Creating a simple list: 10 -> 30 -> 40
    struct Node* head = (struct Node*)malloc(sizeof(struct Node));

    head->data = 10;
    head->next = (struct Node*)malloc(sizeof(struct Node));
    head->next->data = 30;
    head->next->next = (struct Node*)malloc(sizeof(struct Node));
    head->next->next->data = 40;
    head->next->next->next = NULL;

    printf("Original: ");
    display(head);

    printf("Inserting 20 at position 2...\n");
    insertMiddle(head, 20, 2);
    display(head);

    printf("Deleting node at position 3 (which is 30)...\n");

    deleteMiddle(&head, 3);
    display(head);

    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}

30.BINARY TREE TRAVERSAL.
#include <stdio.h>
#include <stdlib.h>

// 1. Define the Node
struct Node {
    int data;
    struct Node *left, *right;
};
// 2. Simple Inorder Traversal (Recursion)
void printTree(struct Node* root) {
    if (root == NULL) return;     // Stop if node is empty
    printTree(root->left);        // Go Left
    printf("%d ", root->data);    // Print Root
    printTree(root->right);       // Go Right
}
// 3. Simple Node Creator
struct Node* add(int val) {
    struct Node* n = malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}
int main() {
    // Manually build a small tree:
    //      10
    //     /  \
    //    5   20
    struct Node* root = add(10);
    root->left = add(5);
    root->right = add(20);

    printf("Inorder Traversal: ");
    printTree(root);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");

    return 0;
}

31.CIRCULAR QUEUES USING ARRAY(MODULO DIVISION,QUEUE FULL,QUEUE EMPTY).
#include <stdio.h>
#define MAX 5  // Size of the queue
int queue[MAX];
int front = -1, rear = -1;
// 1. Check if Queue is FULL
int isFull() {
    return (rear + 1) % MAX == front;
}

// 2. Check if Queue is EMPTY
int isEmpty() {
    return front == -1;
}
// 3. ENQUEUE (Add item)
void enqueue(int value) {
    if (isFull()) {
        printf("Queue Full!\n");
        return;
    }
    if (isEmpty()) front = 0; // First element
    rear = (rear + 1) % MAX;  // Circular increment
    queue[rear] = value;
    printf("Inserted: %d\n", value);
// 4. DEQUEUE (Remove item)
void dequeue() {
    if (isEmpty()) {
        printf("Queue Empty!\n");
        return;
    }
    printf("Deleted: %d\n", queue[front]);
    if (front == rear) { // Reset if only one element was left
        front = rear = -1;
    } else {
        front = (front + 1) % MAX; // Circular increment
    }
}
// 5. DISPLAY
void display() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50); // Queue is now full

    display();

    dequeue();
    dequeue();

    enqueue(60); // This works because of modulo division!
    display();

    return 0;
}



32.SPARSE MATRIX REPRESENTATION USING LINKED LIST.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int row, col, value;
    struct Node* next;
};

// Function to create a new node and add it to the list
void create_node(struct Node** head, int r, int c, int val) {
    struct Node *temp, *ptr;
    temp = (struct Node*)malloc(sizeof(struct Node));
    temp->row = r;
    temp->col = c;
    temp->value = val;
    temp->next = NULL;

    if (*head == NULL) {
        *head = temp;
    } else {
        ptr = *head;
        while (ptr->next != NULL) ptr = ptr->next;
        ptr->next = temp;
    }
}

// Function to display the linked list representation
void display(struct Node* head) {
    struct Node* temp = head;
    printf("Row\tCol\tValue\n");
    while (temp != NULL) {
        printf("%d\t%d\t%d\n", temp->row, temp->col, temp->value);
        temp = temp->next;
    }
}

int main() {
    int matrix[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    struct Node* head = NULL;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            if (matrix[i][j] != 0) {
                create_node(&head, i, j, matrix[i][j]);
            }
        }
    }
    display(head);
    // Display MAC Address (Windows only)
    printf("\nMAC Address:\n");
    system("getmac");
    return 0;
}


