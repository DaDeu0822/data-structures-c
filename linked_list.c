#include<stdio.h>
#include<stdlib.h>

typedef struct Node {
	int data;
	struct Node* link;
}Node;

Node* insert_front(Node* head, int n) {
	Node* newNode = malloc(sizeof(Node));
	newNode->data = n;
	newNode->link = head;
	return newNode;
}

int main() {
	Node* p = NULL;
	p = insert_front(p, 10);
	p = insert_front(p, 20);
	p = insert_front(p, 30);

	Node* cur = p;
	while (cur != NULL) {
		printf("%d -> ", cur->data);
		cur = cur->link;
	}
	printf("NULL\n");
	return 0;
}
