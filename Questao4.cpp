#include<stdio.h>

#define MAX 10

int pilha[3][MAX], topo[3]= {-1,-1,-1};

void push(int p, int v){
	pilha[p][++topo[p]] = v;
}
int pop(int p){
	return pilha[p][topo[p]--];
}
int peek(int p){
	return pilha[p][topo[p]];
}
int isEmpty(int p){
	return topo[p] == -1;
}

void move(int origem, int destino){
	if(!isEmpty(origem)){
		int disco = pop(origem);
		if(isEmpty(destino)|| disco < peek(destino)){
			push(destino, disco);
			printf("Move disco %d de %d para %d\n", disco, origem+1, destino+1);
		}else{
			printf("Moviemnto inválido!\n");
			push(origem, disco);
		}
	}
}
int main(){
	push(0,40); push(0,30); push(0,20); push(0,10);
	move(0,1);
	move(0,2);
	return 0;
}