#include <iostream>
#include <fstream>
using namespace std;

int numero() {
	int N;
	do
	{
		cout << "Ingrese el numero de vehiculos a registrar" << endl;
		cin >> N;
		if (N <= 0)
		{
			cout << "Ingrese cantidad correcta" << endl;
		}
	} while (N <= 0);

	return N;
}

void ejercicio2() {
	int N, recorrido, anio, electrico = 0, nuevos = 0, anteriores = 0;
	string nombre;
	char tipo, estado;
	fstream archivo;
	N = numero();
	archivo.open("vehiculos.txt", ios::out);
	for (int i = 1; i <= N; i++)
	{
		cout << "Vehiculo N: " << i << endl;
		cout << "Ingrese Nombre o modelo del vehiculo: (Tesla Model3, BYD Dolphin, Hyundai Ioniq, etc.): " << endl;
		cin >> nombre;
		do
		{
			cout << "Ingrese Tipo de tecnologia (E: Electrico, H: Hibrido, P: Electrico con autonomia extendida):" << endl;
			cin >> tipo;
			tipo = toupper(tipo);
			if (tipo != 'E' && tipo != 'H' && tipo != 'P')
			{
				cout << "Ingrese tipo de tecnologia correcta" << endl;
			}
		} while (tipo != 'E' && tipo != 'H' && tipo != 'P');
		do
		{
			cout << "Autonomia de recorrido:4 cifras, expresado en km" << endl;
			cin >> recorrido;
			if (recorrido < 1000 || recorrido>9999)
			{
				cout << "Ingrese recorrido correcto de 4 cifras" << endl;
			}
		} while (recorrido < 1000 || recorrido>9999);
		do
		{
			cout << "Ingrese Estado de funcionamiento (O: Operativo, M: Mantenimiento)" << endl;
			cin >> estado;
			estado = toupper(estado);
			if (estado != 'O' && estado != 'M')
			{
				cout << "Ingrese estado de funcionamiento correcto" << endl;
			}
		} while (estado != 'O' && estado != 'M');
		do
		{
			cout << "Ingrese Anio de fabricacion (2020-2026)" << endl;
			cin >> anio;
			if (anio < 2020 || anio>2026)
			{
				cout << "Ingrese anio correcto" << endl;
			}
		} while (anio < 2020 || anio>2026);
		if (tipo == 'E')
		{
			electrico++;
		}
		if (anio == 2026)
		{
			nuevos++;
		}
		else
		{
			anteriores++;
		}
		archivo << nombre << " " << tipo << " " << recorrido << " " << estado << " " << anio << endl;
		cout << "archivo creado y guardado" << endl;
	}
	archivo.close();
	cout << "Cantidad de vehiculos electricos: determinar cuantos vehiculos pertenecen al tipo E: " << electrico << endl;
	cout << "Porcentaje de vehiculos nuevos: " << (double)nuevos * 100 / N << "%" << endl;
	cout << "Porcentaje de vehiculos anteriores: " << (double)anteriores * 100 / N << "%" << endl;
	archivo.open("vehiculos.txt", ios::in);
	cout << "Nombre\ttipo\trecorrido(Km)\testado\t\tanio" << endl;
	while (archivo >> nombre >> tipo >> recorrido >> estado >> anio)
	{
		cout << nombre << "\t" << tipo << "\t" << recorrido << "\t\t " << estado << "\t\t " << anio << endl;
	}
	archivo.close();
}

void grafiquita(int N) {
	for (int i = 1; i <= N; i++)
	{
		cout << "#";
	}

}

void ejercicio3() {
	int tesla, BYD, Nissan, Hyundai, Kia;
	do
	{
		cout << "Ingrese cantidad de Tesla Model3 a registrar: " << endl;
		cin >> tesla;
		if (tesla <= 0)
		{
			cout << "Ingrese una cantidad correcta" << endl;
		}
	} while (tesla <= 0);
	do
	{
		cout << "Ingrese cantidad de BYD Dolphin a registrar: " << endl;
		cin >> BYD;
		if (BYD <= 0)
		{
			cout << "Ingrese una cantidad correcta" << endl;
		}
	} while (BYD <= 0);
	do
	{
		cout << "Ingrese cantidad de Nissan Leaf a registrar: " << endl;
		cin >> Nissan;
		if (Nissan <= 0)
		{
			cout << "Ingrese una cantidad correcta" << endl;
		}
	} while (Nissan <= 0);
	do
	{
		cout << "Ingrese cantidad de Hyundai Ioniq a registrar: " << endl;
		cin >> Hyundai;
		if (Hyundai <= 0)
		{
			cout << "Ingrese una cantidad correcta" << endl;
		}
	} while (Hyundai <= 0);
	do
	{
		cout << "Ingrese cantidad de Kia EV6 a registrar: " << endl;
		cin >> Kia;
		if (Kia <= 0)
		{
			cout << "Ingrese una cantidad correcta" << endl;
		}
	} while (Kia <= 0);
	cout << "---------------------------------------" << endl;
	cout << "---------------------------------------" << endl;
	cout << "----------------Grafico----------------" << endl;
	cout << "Tesla Model3: ";
	grafiquita(tesla);
	cout << "(" << tesla << ")";
	cout << endl;
	cout << "BYD Dolphin: ";
	grafiquita(BYD);
	cout << "(" << BYD << ")";
	cout << endl;
	cout << "Nissan Leaf: ";
	grafiquita(Nissan);
	cout << "(" << Nissan << ")";
	cout << endl;
	cout << "Hyundai Ioniq: ";
	grafiquita(Hyundai);
	cout << "(" << Hyundai << ")";
	cout << endl;
	cout << "Kia EV6: ";
	grafiquita(Kia);
	cout << "(" << Kia << ")";
	cout << endl;

}


int main() {
	srand(time(NULL));
	int opc;
	do
	{
		cout << "------------------------------Menu principal------------------------------" << endl;
		cout << "-------------------------------------------------------------------------------" << endl;
		cout << "Estudiante: Josue Renato Rodriguez Mejia" << endl;
		cout << "Curso: Fundamentos en Programacion" << endl;
		cout << "------------------------------------------------------------------------------" << endl;
		cout << "1. Pregunta 02" << endl;
		cout << "2.	Pregunta 03" << endl;
		cout << "3.	Fin" << endl;
		cout << "------------------------------------------------------------------------------" << endl;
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
			break;
		default:
			cout << "Seleccione una opción entre 1 y 3”" << endl;
			break;
		}
	} while (opc != 3);

}


