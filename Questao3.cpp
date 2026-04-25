#include<stdio.h>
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
int verifica(char *s){
	int n = strlen(s);
	int metade = n / 2;
	
	for(int i= 0; i<metade; i++) push(s[i]);
	
	for(int i= metade; i<n; i++){
		if(pop() != s[i]) return 0;
	}
	return topo == -1;
	}
	
	int main(){
		char s[] = "ABABBAABBABA";
		printf("%s -> %s\n", s, verifica(s) ? "correto" : "incorreto");
		return 0;
}
						