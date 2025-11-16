#include <iostream>
#include <vector>  //para poder usar vectores
using namespace std;

//funcion para mostrar el arreglo
void arregloUnidimensional(vector<int> numeros){
	for (int numero : numeros){
		cout<<numero<<" ";
	}
}

//funcion principal que pide e ingresa datos
int main(){
	int numero;
	vector<int> numeros; //para declarar un vector vacio
	for(int i=0; i<5; i++){
		cout<<"Ingrese un numero: ";
		cin>>numero;
		numeros.push_back(numero); //para agregar datos en el arreglo
	}
	arregloUnidimensional(numeros);
}
