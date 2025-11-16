#include <iostream>
using namespace std;

//funcion para hacer el proceso de la suma
void mostrarSuma(int numeros[]){
	int suma=0;
	for(int i=0;i<5;i++){
		suma+=numeros[i]; //permite ir sumando los numeros ingresados en el arreglo
	}
	cout<<"La suma del arreglo es de: "<<suma<<endl;
}


//funcion que permite mostrar los datos del arreglo
void mostrarDatos(int numeros[]){
	cout<<"El arreglo es: "<<endl;
	for(int i=0;i<5;i++){
		cout<<numeros[i]<<" "<<endl;
	}
}

int main(){
	int numeros[5];
	string resp;
	int posicion;
	for(int i=0;i<5;i++){
		cout<<"Ingrese un numero: "; //permite ingresar 5 numeros por teclado para el arreglo
		cin>>numeros[i];
	}
	mostrarSuma(numeros);  //llama a la funcion y muestra la suma de los datos del arreglo
	cout<<"Desea eliminar algun dato? Si/No: ";
	cin>>resp;
	if(resp=="Si"){
		mostrarDatos(numeros);  //llama a la funcion y muestra los datos del arreglo
		cout<<"Ingrese la posicion del dato a eliminar: ";
		cin>>posicion;
		for(int i=posicion;i<5;i++){
			numeros[i]= numeros[i+1];   //permite eliminar un dato del arreglo de acuerdo a su posicion
		}
		for(int i=0;i<4;i++){
			cout<<numeros[i]<<" ";
		}
	}
}
