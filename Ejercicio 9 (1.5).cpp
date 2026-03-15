#include <iostream>
#include <cmath>
using namespace std;

int main()
{
double radio,altura,volumen,pi,area;

cout<< "Ingresa el radio: ";
cin>> radio;

cout<< "Ingresa la altura :";
cin>> altura;

pi=3.141592;
volumen=pi*(pow(radio,2)*altura);
area=2*pi*radio*altura;

cout<< "El volumen es: " <<volumen <<"\n";
cout<< "El area es : " <<area <<endl;
return 0;
}

