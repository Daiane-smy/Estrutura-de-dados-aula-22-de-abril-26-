#include<stdio.h>
#include<string.h>

#define MAX 10

int pilha[MAX], topo= -1;

void push(int placa){
	pilha[++topo] = placa;
}
int pop(){
	return pilha[topo--];
}
int isEmpty(){
	return topo== -1;
}

void entrada(int placa){
	if(topo < MAX-1){
		push(placa);
		printf("Carro %d entrou.\n", placa);
	}else{
		printf("Estacionamento cheio! Carro %d não entrou.\n", placa);
		
	}
}
void saida(int placa){
	int temp[MAX], t= -1, manobras= 0;
	while(!isEmpty() && pilha[topo] != placa){
		temp[++t] = pop();
		manobras++;
	}
	if(!isEmpty()){
		pop();
		printf("Carro %d saiu (manobrado %d vezes).\n", placa, manobras);	
	}else{
		printf("Carro %d não encontrado.\n", placa);
	}
	while(t>= 0) push(temp[t--]);
}
int main(){
	entrada(1010);
	entrada(2020);
	entrada(3030);
	entrada(2020);
	return 0;
}