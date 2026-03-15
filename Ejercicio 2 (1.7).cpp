#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	int A,B;
	double RES;
	
	cout<< "Escribe el primer valor A"  << "\n";
	cin>>A;
	
   	cout<< "Escribe el segundo valor B " << "\n";
	cin>>B;
	
	RES = pow((A+B),2)/3;
	cout<< " El resultado es: " << RES << endl;
	
 	return 0;	
}

