#include <iostream>
using namespace std;

int main(){
	int matriz[2][3];
	
	cout<<"Llene la matriz 2x3:\n";
	
	for(int fila=0; fila<2; fila++){
		for(int col=0; col<3; col++){
			cout<<"Ingrese matriz["<<fila<<"]["<<col<<"]: ";
			cin>> matriz[fila][col];
		}
	}
	cout<<"\nLa matriz es: \n";
	for(int i=0;i<2;i++){
		for(int j=0;j<3;j++){
			cout<<matriz[i][j]<<"  ";
		}
		cout<<endl;
	}
}

