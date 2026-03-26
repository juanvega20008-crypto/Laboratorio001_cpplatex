#include<iostream>
using namespace std;

// Función que calcula el valor absoluto usando parámetro por referencia
void valorAbs(int &numero)
{
	if (numero < 0)
	{
		numero = numero * -1;
	}
}

int main (int argc, char *argv[]) {
	

	int num;
	
	cout << "Ingrese un numero: ";
	cin >> num;
	
	valorAbs(num);
	
	cout << "El valor absoluto del numero es: " << num <<endl;
	
	return 0;
}

