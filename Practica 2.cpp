#include <iostream>
using namespace std;

int main(){
	int num1, num2;
	string matriz[2][3];
	
	cout<<"Ingrese el limite de filas: ";
	cin>>num1;
	cout<<"Ingrese el limite de filas: ";
	cin>>num2;
	
	
	for(int fila=0; fila<num1; fila++){
		for(int col=0; num2<2; col++){
			cout<<"Ingrese matriz["<<fila<<"]["<<col<<"]: ";
			cin>> matriz[fila][col];
		}
	}
	cout<<"\nLa matriz es: \n";
	for(int i=0;i<num1;i++){
		for(int j=0;j<num2;j++){
			cout<<matriz[i][j]<<"\t";
		}
		cout<<endl;
	}
}

