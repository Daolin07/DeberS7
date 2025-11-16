#include <iostream>
using namespace std;

//funcion para calcular ambos descuentos que al ser fijos, son datos quemados
double calcularDescuento(double precio){
	double descprom=0.15, descfrec=0.10;
	double descuento;
	descuento=(descprom+descfrec)*precio;
	return descuento;
}

//funcion para calcular el precio final del producto restando el descuento
double calcularPrecioFinal(double precio){
	double descuento, preciofinal;
	descuento=calcularDescuento(precio);
	preciofinal=precio-descuento;
	return preciofinal;
}

//aplicacion de ambas funciones en el programa que se mostrara al usuario
int main(){
	double precio, total;
	cout<<"Angel Joel Mena Ortiz"<<endl;
	cout<<"*****TIENDA CON DESCUENTOS*****"<<endl;
	cout<<"Ingrese el precio del producto: ";
	cin>>precio;
	total=calcularPrecioFinal(precio);
	cout<<"El precio final del producto es de: $"<<total<<" dolares";
}
