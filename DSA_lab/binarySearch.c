#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int info;
    struct node *llink;
    struct node *rlink;
} NODE;

NODE *root = NULL;

// Inorder Traversal (Left - Root - Right)
void inorder(NODE *ptr) {
    if (ptr != NULL) {
        inorder(ptr->llink);
        printf("%d\t", ptr->info);
        inorder(ptr->rlink);
    }
}

// Preorder Traversal (Root - Left - Right)
void preorder(NODE *ptr) {
    if (ptr != NULL) {
        printf("%d\t", ptr->info);
        preorder(ptr->llink);
        preorder(ptr->rlink);
    }
}

// Postorder Traversal (Left - Right - Root)
void postorder(NODE *ptr) {
    if (ptr != NULL) {
        postorder(ptr->llink);
        postorder(ptr->rlink);
        printf("%d\t", ptr->info);
    }
}

// Create BST
void createTree() {
    NODE *nn, *prev, *cur;
    int i, n, data;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        nn = (NODE *)malloc(sizeof(NODE));
        printf("Enter the info: ");
        scanf("%d", &data);

        nn->info = data;
        nn->llink = NULL;
        nn->rlink = NULL;

        if (root == NULL) {
            root = nn;                  // First node becomes root
        } else {
            cur = root;
            while (cur != NULL) {
                prev = cur;
                if (data > cur->info)
                    cur = cur->rlink;
                else
                    cur = cur->llink;
            }

            if (data > prev->info)
                prev->rlink = nn;
            else
                prev->llink = nn;
        }
    }
    printf("BST created successfully!\n");
}

// Recursive Search
NODE* search(NODE *cur, int key) {
    if (cur == NULL)
        return NULL;
    else if (key > cur->info)
        return search(cur->rlink, key);
    else if (key < cur->info)
        return search(cur->llink, key);
    else
        return cur;                     // Key found
}

int main() {
    int ch, key;
    NODE *f;

    do {
        printf("\n1: CreateTree\n2: Inorder\n3: Preorder\n4: Postorder\n5: Search\n6: Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                createTree();
                break;

            case 2:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;

            case 3:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;

            case 4:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;

            case 5:
                printf("Enter the key to search: ");
                scanf("%d", &key);
                f = search(root, key);
                if (f == NULL)
                    printf("Key not found\n");
                else
                    printf("Key found\n");
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (ch != 6);

    return 0;
}