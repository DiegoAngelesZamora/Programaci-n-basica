#include <iostream>
#include <cmath>
using namespace std;

int main()
{
double L1,L2,L3,S,AREA;

cout<< "Introduce el lado 1: ";	
cin>> L1;

cout<< "Introduce el lado 2: ";
cin >>L2;

cout<< "Introduce el lado 3: ";
cin>>L3;
		
S=(L1+L2+L3)/2 ;
AREA = sqrt(S * (S - L1) * (S - L2) * (S - L3));

cout<< "El calulo auxiliar es: "<<S << "\n";
cout<< "El area es: " <<AREA <<endl;
	
return 0;
}
