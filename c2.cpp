#include <iostream>
using namespace std;

class Fecha{
	private:
		int dia, mes, anio;
	public:
		Fecha(int d, int m, int a){
			dia = d; mes = m; anio = a;
		}
		int getDia();
		int getMes();
		int getAnio();
		void mostrarFecha();
};

int Fecha :: getDia(){
	return dia;
}

int Fecha :: getMes(){
	return mes;
}

int Fecha :: getAnio(){
	return anio;
}

void Fecha :: mostrarFecha(){
	cout << "Fecha: " << dia << " / " << mes << " / " << anio << endl;
}

class Hora{
	private:
		int hora, minuto;
	public:
		Hora(int h, int mi){
			hora = h; minuto = mi;
		}
		int getHora();
		int getMinuto();
		void mostrarHora();
};

int Hora :: getHora(){
	return hora;
}

int Hora :: getMinuto(){
	return minuto;
}

void Hora :: mostrarHora(){
	cout << "Hora: " << hora << " : " << minuto << endl;
}

class Examen{
	private:
		string asignatura, ciclo;
		Fecha *pFecha;
		Hora *pHora;
	public:
		Examen(string a, string c){
			asignatura = a; ciclo = c; pFecha = NULL; pHora = NULL;
		}
		void MostrarExamen();
		void setFecha(Fecha *pF);
		void setHora(Hora *pH);
};

void Examen :: MostrarExamen(){
	cout << "Materia: " << asignatura << endl;
	cout << "Ciclo: " << ciclo << endl;
	pFecha -> mostrarFecha();
	pHora -> mostrarHora();
}

void Examen :: setFecha(Fecha *pF){
	pFecha = pF;
}

void Examen :: setHora(Hora *pH){
	pHora = pH;
}

int main(){
	Examen E1("Matematica", "Semestre II");
	Hora H1(12, 35);
	Fecha F1(4, 7, 2026);
	E1.setHora(&H1);
	E1.setFecha(&F1);
	E1.MostrarExamen();
	return 0;
}
