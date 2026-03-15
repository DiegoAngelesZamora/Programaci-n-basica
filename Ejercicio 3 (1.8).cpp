#include <iostream>
#include <string>
using namespace std;

int main() {
	string MAT;

	double CAL1,CAL2,CAL3,CAL4,CAL5,PROM;

	cout << "Ingrese la matricula" << "\n";
	cin>> MAT;
	
	cout << "Ingrese el primer valor" << "\n";
	cin >> CAL1;

	cout <<  "Ingrese el segundo valor" << "\n";
	cin >> CAL2;
	
	cout <<  "Ingrese el tercer valor" << "\n";
	cin >> CAL3;

	cout<<  "Ingrese el cuarto valor" << "\n";
	cin >> CAL4;

	cout << "Ingrese el quinto valor" << "\n";
	cin>> CAL5;

	PROM= (CAL1+CAL2+CAL3+CAL4+CAL5)/5 ;
	cout << "La matricula es :"<<MAT<<"\n" ;
	cout << " El promedio es: " << PROM << endl;
	return 0;
}
