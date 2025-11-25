#include <iostream>
using namespace std;

int main() {
    int num;
    int n1=0, n2=1, Nextnum;
    
    cout << "Introduce el numero de terminos: ";
    cin >> num;


    for (int i = 0; i < num; i++) {
     	if(n1==0){
	 		cout<<n1<<" - ";
		 }
     	if(n2==1){
	 		cout<<n2<<" - ";
		}
	 
		Nextnum=n1+n2;
		n1=n2;
		n2=Nextnum;
	 
		cout<<Nextnum;
		if(i < num){
		cout<<" - ";
		}
	 
	}
	cout<<endl;
	return 0;	
}




