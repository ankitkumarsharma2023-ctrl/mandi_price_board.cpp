// #include<stdio.h>
// #define max 5
// int cq[max];
// int front = -1, rear = -1;
// void enqueue()
// {
//     int x;

//     if ((rear + 1) % max == front)
//     {
//         printf("queue full\n");
//         return;
//     }

//     printf("enter element : \n");
//     scanf("%d", &x);

//     if (front == -1)
//         front = rear = 0;
//     else
//         rear = (rear + 1) % max;

//     cq[rear] = x;
// }

// void dequeue()
// {
//     if (front == -1)
//     {
//         printf("queue empty\n");
//         return;
//     }

//     printf("delete element = %d\n", cq[front]);

//     if (front == rear)
//         front = rear = -1;
//     else
//         front = (front + 1) % max;
// }

// void display()
// {
//     int i;

//     if (front == -1)
//     {
//         printf("queue empty\n");
//         return;
//     }

//     printf("Queue elements are:\n");

//     i = front;
//     while (1)
//     {
//         printf("%d ", cq[i]);

//         if (i == rear)
//             break;

//         i = (i + 1) % max;
//     }

//     printf("\n");
// }
// int main(){
//     int ch;
//     while(1){
//         printf("\n1.enqueue\n2.dequeue\n3.display\n4.exit\n");
//         printf("%d",&ch);
//         switch(ch){
//             case 1: enqueue();break;
//              case 2: dequeue();break;
//               case 3: display();break;
//               case 4:
//               default:
//               printf("invilid choise\n");
//         }
//     }
// }

// #include<stdio.h>
// #define MAx 50
// //input sparse matrix
// void input(int a[MAX][3])
// {
//     int r,c,n,i;
//     printf("Enter rows, colums and number of non-zero element :")
//     scanf("%d %d %d", &r,&c,&n,);
//     a[0][0] = r;
//     a[0][1] = c;
//     a[0][2] = n;
//     printf("Enter row, column and value:\n");
//     for(i = 1; i<=n; i++)
//     {
//         scanf("%d%d%d", &a[i][0], &a[i][1], &a[i][2]);
//     }
// }
// //Display sparse matrix 
// void display(int a[MAX][3])
// {
//     int i;
//     printf("\nRow\tColumn\tvalue\n");
//     for(i=0; i<=a[0][2];i++)
//     {
//         printf("&d\t%d\t%d\n",
//             a[i][0], a[i][1], a[i][2]);
//     }
// }
// //Add two sparse matrices 
// void add(int a[MAX][3], int b[MAX][3], int sum[MAX][3])
// {
//     int i = 1, j = 1, k = 1;
//     if (a[0][0] !=b[0][0] || a[0][1] !=b[0][1])
//     {
//         printf("\n Addition not possible!");
//         return;
//     }
//     sum[0][0] = a[0][0];
//     sum[0][1] = a[0][1];

//     while(i<=a[0][2] && j<= b[0][2])

//     {
//         if (a[i][0] == b[j][0] && a[i][1] == b[j][1])
//         {
//             sum[k][0] = a[i][0];
//             sum[k][1] = a[i][1];
//             sum[k][2] = a[i][2] + b[j][2];

//             i++;
//             j++;
//             k++;
//         }
//         else if (a[i][0] < b[j][0] ||
//             (a[i][0] == b[j][0] &&
//             a[i][1] < b[j][1]))
//             {
//                 sum [k][0] = a[i][0];
//                 sum [k][1] = a[i][1];
//                 sum [k][2] = a[i][2];
//                 i++;
//                 k++;
//             }
//             else
//             {
//                 sum [k][0] = a[j][0];
//                 sum [k][1] = a[j][1];
//                 sum [k][2] = a[j][2];
//                 j++;
//                 k++;
//             }
//     }
// } 




// #include <stdio.h>
// #include <stdlib.h>
// struct Node
// {
//     int data;
//     struct Node *next;
// };
// struct Node *head = NULL;
// // Insert at beginning
// void insertBeginning()
// {
//     struct Node *newNode;
//     int value;
//     newNode = (struct Node *)malloc(sizeof(struct Node));
//     printf("Enter value: ");
//     scanf("%d", &value);
//     newNode->data = value;
//     newNode->next = head;
//     head = newNode;
// }
// // Insert at end
// void insertEnd()
// {
//     struct Node *newNode, *temp;
//     int value;
//     newNode = (struct Node *)malloc(sizeof(struct Node));
//     printf("Enter value: ");
//     scanf("%d", &value);
//     newNode->data = value;
//     newNode->next = NULL;
//     if (head == NULL)
//     {
//         head = newNode;
//     }
//     else
//     {
//         temp = head;
//         while (temp->next != NULL)
//         {
//             temp = temp->next;
//         }
//         temp->next = newNode;
//     }
// }
// // Delete from beginning
// void deleteBeginning()
// {
//     struct Node *temp;
//     if (head == NULL)
//     {
//         printf("List is empty\n");
//         return;
//     }
//     temp = head;
//     head = head->next;
//     free(temp);
// }
// // Delete from end
// void deleteEnd()
// {
//     struct Node *temp, *prev;
//     if (head == NULL)
//     {
//         printf("List is empty\n");
//         return;
//     }
//     if (head->next == NULL)
//     {
//         free(head);
//         head = NULL;
//         return;
//     }
//     temp = head;
//     while (temp->next != NULL)
//     {
//         prev = temp;
//         temp = temp->next;
//     }
//     prev->next = NULL;
//     free(temp);
// }
// // Display
// void display()
// {
//     struct Node *temp;
//     if (head == NULL)
//     {
//         printf("List is empty\n");
//         return;
//     }
//     temp = head;
//     printf("List: ");
//     while (temp != NULL)
//     {
//         printf("%d -> ", temp->data);
//         temp = temp->next;
//     }
//     printf("NULL\n");
// }

// int main()
// {
//     int choice;
//     while (1)
//     {
//         printf("\n--- Singly Linked List ---\n");
//         printf("1. Insert Beginning\n");
//         printf("2. Insert End\n");
//         printf("3. Delete Beginning\n");
//         printf("4. Delete End\n");
//         printf("5. Display\n");
//         printf("6. Exit\n");
//         printf("Enter choice: ");
//         scanf("%d", &choice);

//         switch (choice)
//         {
//         case 1:
//             insertBeginning();
//             break;
//         case 2:
//             insertEnd();
//             break;
//         case 3:
//             deleteBeginning();
//             break;
//         case 4:
//             deleteEnd();
//             break;
//         case 5:
//             display();
//             break;
//         case 6:
//             exit(0);
//         default:
//             printf("Invalid choice\n");
//         }
//     }
//     return 0;
// }



//  #include<stdio.h>
//  #include<stdlib.h>
//  struct node

//  {
//     int data;
//     struct node *next;
//  };
//  struct node*top = NULL;
// // push
// void push (int value)
// {
//     struct node *newnode;
//     newnode = (struct node *)malloc(sizeof(struct node));
//     newnode->data = value;
//     newnode->next = top;
//     top = newnode;

// }
// // pop
// void pop()
// {
//     struct node *temp;

//     if(top == NULL)
//     {
//         printf("stack is empty\n");
//         return;
//     }
//     temp = top;
//     printf("Delete = %d\n",top->data);
//     top == top->next;
//     free(temp);
// }
// // Display
// void display()
// {
//     struct node *temp;

//     if (top == NULL)
//     {
//         printf("stack is empty\n");
//         return;
//     }

//     temp = top;
//     printf("Stack: ");
//     while (temp != NULL)
//     {
//         printf("%d -> ", temp->data);
//         temp = temp->next;
//     }
//     printf("NULL\n");
// }

// int main()
// {
//     push(10);
//     push(20);
//     push(30);

//     printf("stack :");

//     display();

//     pop();
//     printf("After pop :");

//     display();

//     return 0;
// }




// #include <stdio.h>
// #include <stdlib.h>
// struct Node
// {
// int data;
// struct Node *next;
// };
// struct Node *front = NULL;
// struct Node *rear = NULL;
// void enqueue()
// {
// int value;
// struct Node *newNode;
// newNode = (struct Node *)malloc(sizeof(struct Node));
// printf("Enter value: ");
// scanf("%d", &value);
// newNode->data = value;
// if (front == NULL)
// {
// front = rear = newNode;
// rear->next = front;
// }
// else
// {
// newNode->next = front;
// rear->next = newNode;
// rear = newNode;
// }
// printf("%d inserted into circular queue.\n", value);
// }
// void dequeue()
// {
// struct Node *temp;
// if (front == NULL)
// {
// printf("Circular Queue Underflow\n");
// return;
// }
// if (front == rear)
// {
// printf("Deleted = %d\n", front->data);
// free(front);
// front = rear = NULL;
// }
// else
// {
//     temp = front;
// printf("Deleted = %d\n", front->data);
// front = front->next;
// rear->next = front;
// free(temp);
// }
// }
// void display()
// {
// struct Node *temp;
// if (front == NULL)
// {
// printf("Circular Queue is Empty\n");
// return;
// }
// temp = front;
// printf("Circular Queue: ");
// do
// {
// printf("%d ", temp->data);
// temp = temp->next;
// }
// while (temp != front);
// printf("\n");
// }
// int main()
// {
// int choice;
// while (1)
// {
// printf("\n--- Circular Queue using Linked List ---\n");
// printf("1. Enqueue\n");
// printf("2. Dequeue\n");
// printf("3. Display\n");
// printf("4. Exit\n");
// printf("Enter choice: ");
// scanf("%d", &choice);
// switch (choice)
// {
// case 1: enqueue(); break;
// case 2: dequeue(); break;
// case 3: display(); break;
// case 4: exit(0);
// default: printf("Invalid choice\n");
// }
// }
// return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// struct node
// {
//     int coeff;
//     int xpow;
//     int ypow;
//     struct node *next;
// };

// struct node *createnode(int c, int x, int y)
// {
//     struct node *newnode;

//     newnode = (struct node *)malloc(sizeof(struct node));

//     newnode->coeff = c;
//     newnode->xpow = x;
//     newnode->ypow = y;
//     newnode->next = NULL;

//     return newnode;
// }

// struct node *addterm(struct node *head, int c, int x, int y)
// {
//     struct node *newnode;
//     struct node *temp;

//     newnode = createnode(c, x, y);

//     if (head == NULL)
//     {
//         return newnode;
//     }

//     temp = head;

//     while (temp->next)
//     {
//         temp = temp->next;
//     }

//     temp->next = newnode;

//     return head;
// }

// void display(struct node *head)
// {
//     struct node *temp = head;

//     while (temp)
//     {
//         printf("%dx^%dy^%d", temp->coeff, temp->xpow, temp->ypow);

//         if (temp->next)
//             printf(" + ");

//         temp = temp->next;
//     }

//     printf("\n");
// }

// struct node *addpolynomial(struct node *p1, struct node *p2)
// {
//     struct node *result = NULL;
//     struct node *temp1 = p1;
//     struct node *temp2 = p2;

//     while (temp1)
//     {
//         struct node *temp = result;
//         int found = 0;

//         while (temp)
//         {
//             if (temp->xpow == temp1->xpow &&
//                 temp->ypow == temp1->ypow)
//             {
//                 temp->coeff += temp1->coeff;
//                 found = 1;
//                 break;
//             }

//             temp = temp->next;
//         }

//         if (!found)
//         {
//             result = addterm(result, temp1->coeff,
//                              temp1->xpow, temp1->ypow);
//         }

//         temp1 = temp1->next;
//     }

//     while (temp2)
//     {
//         struct node *temp = result;
//         int found = 0;

//         while (temp)
//         {
//             if (temp->xpow == temp2->xpow &&
//                 temp->ypow == temp2->ypow)
//             {
//                 temp->coeff += temp2->coeff;
//                 found = 1;
//                 break;
//             }

//             temp = temp->next;
//         }

//         if (!found)
//         {
//             result = addterm(result, temp2->coeff,
//                              temp2->xpow, temp2->ypow);
//         }

//         temp2 = temp2->next;
//     }

//     return result;
// }

// int main()
// {
//     struct node *p1 = NULL;
//     struct node *p2 = NULL;
//     struct node *result = NULL;

//     p1 = addterm(p1, 3, 2, 1);
//     p1 = addterm(p1, 4, 1, 2);
//     p1 = addterm(p1, 5, 0, 0);

//     p2 = addterm(p2, 2, 2, 1);
//     p2 = addterm(p2, 6, 1, 2);
//     p2 = addterm(p2, 7, 0, 0);

//     printf("Polynomial 1: ");
//     display(p1);

//     printf("Polynomial 2: ");
//     display(p2);

//     result = addpolynomial(p1, p2);

//     printf("Result: ");
//     display(result);

//     return 0;
// }




// #include <stdio.h>
// #include <stdlib.h>

// struct Node
// {
//     int coeff;
//     int xpow;
//     int ypow;
//     struct Node *next;
// };

// struct Node* createNode(int c, int x, int y)
// {
//     struct Node *newNode;

//     newNode = (struct Node*)malloc(sizeof(struct Node));

//     newNode->coeff = c;
//     newNode->xpow = x;
//     newNode->ypow = y;
//     newNode->next = NULL;

//     return newNode;
// }

// struct Node* addTerm(struct Node *head, int c, int x, int y)
// {
//     struct Node *newNode;
//     struct Node *temp;

//     newNode = createNode(c, x, y);

//     if (head == NULL)
//     {
//         head = newNode;
//         return head;
//     }

//     temp = head;

//     while (temp->next)
//     {
//         temp = temp->next;
//     }

//     temp->next = newNode;

//     return head;
// }

// void display(struct Node *head)
// {
//     struct Node *temp = head;

//     while (temp)
//     {
//         printf("%dx^%dy^%d", temp->coeff, temp->xpow, temp->ypow);

//         if (temp->next)
//         {
//             printf(" + ");
//         }

//         temp = temp->next;
//     }

//     printf("\n");
// }

// struct Node* addPolynomial(struct Node *p1, struct Node *p2)
// {
//     struct Node *result = NULL;
//     struct Node *temp1 = p1;
//     struct Node *temp2 = p2;

//     while (temp1)
//     {
//         result = addTerm(result, temp1->coeff,
//                          temp1->xpow, temp1->ypow);

//         temp1 = temp1->next;
//     }

//     while (temp2)
//     {
//         struct Node *temp = result;
//         int found = 0;

//         while (temp)
//         {
//             if (temp->xpow == temp2->xpow &&
//                 temp->ypow == temp2->ypow)
//             {
//                 temp->coeff = temp->coeff + temp2->coeff;
//                 found = 1;
//                 break;
//             }

//             temp = temp->next;
//         }

//         if (found == 0)
//         {
//             result = addTerm(result, temp2->coeff,
//                              temp2->xpow, temp2->ypow);
//         }

//         temp2 = temp2->next;
//     }

//     return result;
// }

// int main()
// {
//     struct Node *p1 = NULL;
//     struct Node *p2 = NULL;
//     struct Node *sum;

//     p1 = addTerm(p1, 3, 2, 1);
//     p1 = addTerm(p1, 5, 1, 2);
//     p1 = addTerm(p1, 7, 0, 0);

//     p2 = addTerm(p2, 4, 2, 1);
//     p2 = addTerm(p2, 2, 1, 2);
//     p2 = addTerm(p2, 6, 0, 0);

//     printf("Polynomial 1:\n");
//     display(p1);

//     printf("Polynomial 2:\n");
//     display(p2);

//     sum = addPolynomial(p1, p2);

//     printf("Addition:\n");
//     display(sum);

//     return 0;
// }


// //                                                                      ex-7
// #include <stdio.h>
// #include <stdlib.h>

// struct Node
// {
//     int data;
//     struct Node *left;
//     struct Node *right;
// };

// // Create a new node
// struct Node* createNode(int value)
// {
//     struct Node *newNode;
//     newNode = (struct Node*)malloc(sizeof(struct Node));

//     if (newNode == NULL)
//     {
//         printf("Memory allocation failed\n");
//         exit(1);
//     }

//     newNode->data = value;
//     newNode->left = NULL;
//     newNode->right = NULL;

//     return newNode;
// }

// // Addition
// struct Node* insert(struct Node *root, int value)
// {
//     if (root == NULL)
//         return createNode(value);

//     if (root->left == NULL)
//         root->left = createNode(value);
//     else if (root->right == NULL)
//         root->right = createNode(value);
//     else
//         root->left = insert(root->left, value);

//     return root;
// }

// // Find deepest node
// struct Node* deepestNode(struct Node *root)
// {
//     if (root == NULL)
//         return NULL;

//     if (root->left == NULL && root->right == NULL)
//         return root;

//     if (root->right != NULL)
//         return deepestNode(root->right);

//     return deepestNode(root->left);
// }

// // Delete deepest node
// struct Node* removeDeepest(struct Node *root, struct Node *deepest)
// {
//     if (root == NULL)
//         return root;

//     if (root->left == deepest)
//     {
//         free(root->left);
//         root->left = NULL;
//         return root;
//     }

//     if (root->right == deepest)
//     {
//         free(root->right);
//         root->right = NULL;
//         return root;
//     }

//     root->left = removeDeepest(root->left, deepest);

//     if (root->left == NULL)
//         root->right = removeDeepest(root->right, deepest);

//     return root;
// }

// // Deletion
// struct Node* deleteNode(struct Node *root, int value)
// {
//     if (root == NULL)
//         return NULL;

//     if (root->data == value)
//     {
//         if (root->left == NULL && root->right == NULL)
//         {
//             free(root);
//             return NULL;
//         }

//         struct Node *deepest = deepestNode(root);
//         int lastValue = deepest->data;

//         root = removeDeepest(root, deepest);
//         root->data = lastValue;

//         return root;
//     }

//     root->left = deleteNode(root->left, value);

//     if (root->left == NULL)
//         root->right = deleteNode(root->right, value);

//     return root;
// }

// // Inorder Traversal
// void inorder(struct Node *root)
// {
//     if (root == NULL)
//         return;

//     inorder(root->left);
//     printf("%d ", root->data);
//     inorder(root->right);
// }

// // Preorder Traversal
// void preorder(struct Node *root)
// {
//     if (root == NULL)
//         return;

//     printf("%d ", root->data);
//     preorder(root->left);
//     preorder(root->right);
// }

// // Postorder Traversal
// void postorder(struct Node *root)
// {
//     if (root == NULL)
//         return;

//     postorder(root->left);
//     postorder(root->right);
//     printf("%d ", root->data);
// }

// int main()
// {
//     struct Node *root = NULL;
//     int choice, value;

//     while (1)
//     {
//         printf("\n\n1. Addition");
//         printf("\n2. Deletion");
//         printf("\n3. Traversal");
//         printf("\n4. Exit");
//         printf("\nEnter choice: ");

//         if (scanf("%d", &choice) != 1)
//             break;

//         switch (choice)
//         {
//             case 1:
//                 printf("Enter value: ");
//                 scanf("%d", &value);
//                 root = insert(root, value);
//                 break;

//             case 2:
//                 printf("Enter value to delete: ");
//                 scanf("%d", &value);
//                 root = deleteNode(root, value);
//                 break;

//             case 3:
//                 printf("Inorder: ");
//                 inorder(root);

//                 printf("\nPreorder: ");
//                 preorder(root);

//                 printf("\nPostorder: ");
//                 postorder(root);
//                 printf("\n");
//                 break;

//             case 4:
//                 return 0;

//             default:
//                 printf("Invalid choice\n");
//         }
//     }

//     return 0;
// }



// #include <stdio.h>
// int main()
// {
//  int a[7] = {10, 20, 30, 40, 50, 60, 70};
//  int key = 60;
//  int low = 0, high = 6, mid;
//  int found = 0;
//  while (low <= high)
//  {
//  mid = (low + high) / 2;
//  if (a[mid] == key)
//  {
//  printf("Element found at index %d\n", mid);
//  found = 1;
//  break;
//  }
//  else if (a[mid] < key)
//  {
//  low = mid + 1;
//  }
//  else
//  {
//  high = mid - 1;
//  }
//  }
//  if (found == 0)
//  {
//  printf("Element not found\n");
//  }
//  return 0;
// }




