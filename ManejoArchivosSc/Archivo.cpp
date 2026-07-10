#include "Archivo.h"
#include <fstream>
#include <sstream>

Archivo::Archivo(string r) : ruta(r) {}

string Archivo::leerTexto() {
    ifstream archivo(ruta);
    stringstream ss;
    if (archivo.is_open()) {
        ss << archivo.rdbuf();
        archivo.close();
    }
    return ss.str();
}

string Archivo::leerCSV() { return leerTexto(); }
string Archivo::leerJSON() { return leerTexto(); }