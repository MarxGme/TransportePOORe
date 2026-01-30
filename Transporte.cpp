#include <iostream>
using namespace std;

// ..................... Clases & SubClases ..................... //
class Transporte {
    private:
    string marca;
    int num_pasajeros;

    public:
    Transporte(string _marca, int _num_pasajeros);
    virtual void modelo();
};

class Moto: public Transporte {
    private:
    int precio;

    public:
    Moto(string _marca, int _num_pasajeros, int _precio);
    void modelo();
};

class Camion: public Transporte {
    private:
    int toneladas_carga;

    public:
    Camion(string _marca, int _num_pasajeros, int _toneladas_carga);
    void modelo();
};

// ..................... Definición de métodos ..................... //
Transporte::Transporte(string _marca, int _num_pasajeros){
    marca = _marca;
    num_pasajeros = _num_pasajeros;
}

void Transporte::modelo(){
    cout << "\nMarca del vehiculo: " << marca << "\nCantidad de Pasajeros: " << num_pasajeros << endl; 
}

Moto::Moto(string _marca, int _num_pasajeros, int _precio):Transporte(_marca, _num_pasajeros){
    precio = _precio;
}

void Moto::modelo(){
    Transporte::modelo();
    cout << "Precio de la moto: $" << precio << endl;
}

Camion::Camion(string _marca, int _num_pasajeros, int _toneladas_carga):Transporte(_marca, _num_pasajeros){
    toneladas_carga = _toneladas_carga;
}

void Camion::modelo(){
    Transporte::modelo();
    cout << "Toneladas de carga que puede transportar el camión: " << toneladas_carga << endl;
}

int main(){
    Transporte *vector[3];
    vector[0] = new Moto("Kawasaki", 2, 50000);
    vector[1] = new Camion("Volvo", 2, 20);
    vector[2] = new Transporte("Tesla", 5);
    vector[0]->modelo();
    vector[1]->modelo();
    vector[2]->modelo();
    return 1;
}
