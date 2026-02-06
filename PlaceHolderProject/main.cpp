#include <iostream>
#include <locale.h>

using namespace std;

int main()
{

	setlocale(LC_ALL, "");
	//Fazendo uma calculadora completa em C++

	double valorDigitado1 = 0;
	double valorDigitado2;
	char operador;
	int running;

	cout << "Digite 0 para sair, 1 pra começar" << endl;
	cout << " >>>> "; cin >> running;

	while (running == 1)
	{
		cout << " >>>> "; cin >> valorDigitado1;
		system("cls");
		cout << " >>>> "; cin >> operador;
		system("cls");
		cout << " >>>> "; cin >> valorDigitado2;
		system("cls");

		switch (operador)
		{
		case '+': cout << " ** " << valorDigitado1 + valorDigitado2 << " ** " << endl; break;
		case '-': cout << " ** " << valorDigitado1 - valorDigitado2 << " ** " << endl; break;
		case '*': cout << " ** " << valorDigitado1 * valorDigitado2 << " ** " << endl; break;
		case '/': cout << " ** " << valorDigitado1 / valorDigitado2 << " ** " << endl; break;
		case '%': cout << " ** " << (int)valorDigitado1 % (int)valorDigitado2 << " ** " << endl; break;
		default: cout << "ERROR"; break;
		}
		cout << "Digite 0 para sair, 1 pra começar" << endl;
		cout << " >>>> "; cin >> running;
	}
}