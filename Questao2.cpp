#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX 100

char pilha[MAX];
int topo = -1;

void push(char c){
	pilha[++topo] = c;	
}
char pop(){
	return pilha[topo--];
}
int isEmpty(){
	return topo == -1;
}

int verifica(char *expr){
	for(int i=0; i <strlen(expr); i++){
		char c= expr[i];
		if(c== '(' ||c== '[' ||c== '{') push(c);
		else if(c== ')' ||c == ']' ||c== '}') {
			if(isEmpty()) return 0;
			char topoC = pop();
			if((c== ')' && topoC != '(')||
				(c== ']' && topoC != '[')||
				(c== '}' && topoC != '{')) return 0;
		}
	}
	return isEmpty();
}

int main(){
	char expr[] = "((H) * {[I + K]})";
	printf("%s -> %s\n", expr, verifica(expr) ? "correto" : "incorreto");
	return 0;
}