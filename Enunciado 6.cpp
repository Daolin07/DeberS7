#include <iostream>
using namespace std;

//funcion para realizar la operacion de multiplicacion
int multi(int arreglo, int num1){
	return arreglo*num1;
}

int main(){
	int arreglo[5]={4,5,9,8,10}, num1, resultado; //definimos el arreglo con sus valores 
	cout<<"Ingrese el numero para multiplicar: ";
	cin>>num1; //se ingrsa el numero que multiplicara a todo el arreglo
	 for(int i=0;i<5;i++){
	 	resultado=multi(arreglo[i],num1); //se llama a la funcion que es encargada de realizar la operacion
	 	cout<<arreglo[i]<<"*"<<num1<<"="<<resultado<<endl;
	 }
	 
	cout<<"Arreglo original"<<endl; // se muestra el resutlado del arreglo original
	for(int j=0;j<5;j++){
		cout<<arreglo[j]<<" ";
	}
}
