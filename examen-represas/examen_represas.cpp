#include <iostream>
#include <fstream>
using namespace std;



void ejercicio2() {
	int N, capacidad, year;
	string nombre;
	char tipo, estado;
	int concreto = 0, nuevas = 0, antiguas = 0;
	fstream archivo;
	do
	{
		cout << "Ingrese la cantidad de represas" << endl;
		cin >> N;
		if (N<=0)
		{
			cout << "Ingrese cantidad correcta" << endl;
		}
	} while (N <= 0);
	archivo.open("represas.txt", ios::out);
	for (int i = 1; i <= N; i++)
	{
		cout << "Nombre de la represa :" << endl;
		cin >> nombre;
		do
		{
			cout << "Ingrese Tipo de represa (c: Concreto, t: Tierra, e: Enrocado)" << endl;
			cin >> tipo;
			if (tipo=='c')
			{
				cout << "Concreto" << endl;
			}
			else if (tipo=='t')
			{
				cout << "Tierra" << endl;
			}
			else if (tipo == 'e')
			{
				cout << "Enrocado" << endl;
			}
			if (tipo != 'c' && tipo != 't' && tipo != 'e')
			{
				cout << "Ingrese tipo de represa correcta" << endl;
			}
		} while (tipo!='c'&& tipo != 't' && tipo != 'e');
		do
		{
			cout << "Ingrese la capacidad en m3: " << endl;
			cin >> capacidad;
			if (capacidad < 100 || capacidad>999)
			{
				cout << "Ingrese capacidad correcta" << endl;
			}

		} while (capacidad<100||capacidad>999);
		do
		{
			cout << "Ingrese el estado de funcionamiento (o: Operativa, m: En mantenimiento)" << endl;
			cin >> estado;
			if (estado != 'o' && estado != 'm')
			{
				cout << "Ingrese estado correcto" << endl;
			}
		} while (estado!='o' && estado != 'm');
		do
		{
			cout << "Año de construcción (solo desde el año 1990 hasta el 2026) " << endl;
			cin >> year;
			if (year < 1990 || year>2026)
			{
				cout << "Ingrese año correcto" << endl;
			}
		} while (year<1990||year>2026);
		if (tipo == 'c')                             
		{                                           
			concreto++;
		}
		if (year >= 2020)
		{
			nuevas++;
		}
		else
		{
			antiguas++;
		}
		archivo << nombre << " " << tipo << " " << capacidad << " " << estado << " " << year << endl;
	}
	archivo.close();
	cout << "La Cantidad de represas de tipo concreto: " << concreto << endl;
	cout << "El porcentaje de represas nuevas : " << (double)nuevas * 100 / N << "%" << endl;
	cout << "El porcentaje de represas antiguas : " << (double)antiguas * 100 / N << "%" << endl;
	archivo.open("represas.txt", ios::in);
	cout << "Nombre\tTipo\tCapacidad\tEstado\tanio" << endl;
	while (archivo>>nombre>>tipo>>capacidad>>estado>>year)
	{
		cout << nombre << "\t" << tipo << "\t" << capacidad << "\t\t" << estado << "\t" << year << endl;
	}
	archivo.close();

}
int generarAleatorio(int min, int max) {
	return rand() % (max - min + 1) + min;
}

void mostrarasteriscos(int cantidad) {
	for (int i = 1; i <= cantidad/50; i++)
	{
		cout << "*";
	}

}

void ejercicio3() {
	int num;
	int pares = 0, impares = 0; 
	cout << "Numeros generados: ";
	for (int i = 1; i <= 500; i++)
	{
		num = generarAleatorio(10, 100);
		cout << num;
		if (i < 500) cout << ",";
		if (num%2==0)
		{
			pares++;
		}
		else
		{
			impares++;
		}
	}
	cout << endl;
	cout << "---------------------------------------" << endl;
	cout << "Resultados:" << endl;
	cout << "---------------------------------------" << endl;
	cout << "Cantidad de pares: " << pares << endl;
	cout << "Cantidad de impares: " << impares << endl;
	cout << "--------------------------------------" << endl;
	cout << "----------------Grafico----------------" << endl;
	cout << "Pares : ";
	mostrarasteriscos(pares);
	cout << " (" << pares << ")" << endl;
	cout << "Impares : ";
	mostrarasteriscos(impares);
	cout << " (" << impares << ")" << endl;
	cout << "Cada * equivale a 50 unidades" << endl;
}
int main() {
	setlocale(LC_ALL, "");
	srand(time(NULL));
	int opc;
	do
	{
		cout << "------------------------------Menú principal------------------------------" << endl;
		cout << "-------------------------------------------------------------------------------" << endl;
		cout << "Estudiante: Josue Renato Rodriguez Mejia" << endl;
		cout << "Curso: Fundamentos en Programación" << endl;
		cout << "-------------------------------------------------------------------------------" << endl;
		cout << "1.	Pregunta 02" << endl;
		cout << "2.	Pregunta 03" << endl;
		cout << "3.	Fin" << endl;
		cout << "-------------------------------------------------------------------------------" << endl;
		cin >> opc;
		switch (opc)
		{
			case 1:
				ejercicio2();


				break;
			case 2:
				ejercicio3();


				break;
			case 3:
				cout << "Saliendo del menu........" << endl;
				break;
		
		
		default:
			cout << "Seleccione una opción entre 1 y 3" << endl;
			break;
		}
	} while (opc!=3);






	return 0;
}
