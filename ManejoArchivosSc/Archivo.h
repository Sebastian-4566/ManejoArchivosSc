#pragma once
#include <string>
using namespace std;

class Archivo {
private:
    string ruta;
public:
    Archivo(string r);
    string leerTexto();
    string leerCSV();
    string leerJSON();
};