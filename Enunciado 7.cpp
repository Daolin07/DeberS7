#include <iostream>
using namespace std;

int pares(){
	int contador;
	contador+=1;
	return contador;
}

int main(){
	int numeros[10], par;
	
	for(int i=0;i<10;i++){
		cout<<"Ingrese un numero entero: ";
		cin>>numeros[i];
		if(numeros[i]%2==0){
			par+=pares();
		}
	}
	cout<<"Hay "<<par<<" numeros pares"<<endl;
}
