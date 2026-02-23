#include "Persona.cpp"
#include <string>

using namespace std;

class Estudiante : public Persona {
private:
    string carnet;

public:
    
    Estudiante();

    
    Estudiante(string car,
               string c, string nom, string ape,
               string dir, int tel,
               string fn, bool g);

  string getCarnet();

    
    void setCarnet(string);


    void mostrarEstudiante();
};


