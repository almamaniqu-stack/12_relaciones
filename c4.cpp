#include <iostream>
#include <math.h>
using namespace std;

class Punto{
	private:
		int x, y, Distancia;
	public:
		Punto(){
			x = 0; y = 0; Distancia = 0;
		}
		int getX();
		int getY();
		void distancia();
		void setX(int k);
		void setY(int l);
		void mostrarPunto();
};

int Punto :: getX(){
	return x;
}

int Punto :: getY(){
	return y;
}

void Punto :: distancia(){
	Distancia = sqrt(pow(x, 2) + pow(y, 2));
}

void Punto :: setX(int k){
	x = k;
}

void Punto :: setY(int l){
	y = l;
}

void Punto :: mostrarPunto(){
	cout << "(" << x << ", " << y << ")" << endl;
}

class Poligono{
	private:
		int puntos;
		double r[puntos];
		Punto *v[puntos];
	public: 
		Poligono(int n, Punto *k[]){
			if(n < 3){
				cout << "No hay suficientes puntos (vertices) para un poligono." << endl;
			}else{
				puntos = n;
				for(int i = 0; i < puntos; i++){
					v[i] = k[i];
				}
			}
		}
		void trasladar();
		void escalar();
		int numVertices();
		float perimetro();
};

int main(){
	return 0;
}
