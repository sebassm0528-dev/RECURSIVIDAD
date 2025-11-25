#include <iostream>
using namespace std;


void abrirCaja(int numero){
	if(numero==0){
		cout<<"Cajas abiertas";
		return;
	}
	cout<<"abriendo la caja "<<numero<<endl;
	abrirCaja(numero-1);
}


int main() {
   	abrirCaja(8);
   	
   	return 0;	
}


