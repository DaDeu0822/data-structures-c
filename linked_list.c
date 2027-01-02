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

Node* find_node(Node* head, int value) {
	while (head != NULL) {
		if (head->data == value) {
			return head;
		}
		head = head->link;
	}
	return NULL;
}

Node* delete_value(Node* head, int value) {
	Node* cur = find_node(head, value);
	if (cur != NULL) {
		if (cur == head) {
			Node* newHead = head->link;
			free(cur);
			return newHead;
		}
		Node* prev = head;
		while (prev->link != cur) {
			prev = prev->link;
		}
		prev->link = cur->link;
		free(cur);
	}
	return head;
}

Node* insert_after(Node* head, int target, int n) {
	Node* cur = find_node(head, target);
	if (cur != NULL) {
		Node* newNode = malloc(sizeof(Node));
		newNode->data = n;
		newNode->link = cur->link;
		cur->link = newNode;
	}
	return head;
}

Node* insert_at(Node* head, int pos, int n) {
	if (pos < 1) {
		return head;
	}
	if (pos == 1) {
		return insert_front(head, n);
	}
	Node* cur = head;
	for (int i = 1; i < pos - 1 && cur != NULL; i++) {
		cur = cur->link;
	}
	if (cur != NULL) {
		Node* newNode = malloc(sizeof(Node));
		newNode->data = n;
		newNode->link = cur->link;
		cur->link = newNode;
	}
	return head;
}

int main() {
	Node* p = NULL;
	p = insert_front(p, 10);
	p = insert_front(p, 20);
	p = insert_front(p, 30);
	p = insert_at(p, 1, 40);
	p = insert_at(p, 3, 25);  
	p = insert_at(p, 99, 1);    

	Node* cur = p;
	while (cur != NULL) {
		printf("%d -> ", cur->data);
		cur = cur->link;
	}
	printf("NULL\n");
	return 0;
}
