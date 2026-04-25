#include<stdio.h>
#include<stdlib.h>

#define MAX 5

typedef struct{
	int topo;
	int dados [MAX];
}Pilha;

void inicializa(Pilha *p){
	p->topo = -1;
}
int isFull(Pilha *p){
	return p->topo == MAX -1;
}
int isEmpty(Pilha *p){
	return p->topo == -1;
}
void push(Pilha *p, int valor){
	if(!isFull(p)){
		p->dados[++p->topo] = valor;
	}
}
int pop(Pilha *p){
	if(!isEmpty(p)){
		return p->dados[p->topo--];
	}
	return -1;
}

int main(){
	Pilha p;
	inicializa(&p);
	
	push(&p, 20);
	push(&p, 6);
	push(&p, 5);
	push(&p, 2);
	push(&p, 10);
	
	pop(&p);
	
	int i = pop(&p);
	
	printf("Valor de i = %d\n", i);
	
	printf("Elementos restantes na pilha: \n");
	while(!isEmpty(&p)){
		printf("%d\n", pop(&p));
	}
	return 0;
}