#pragma once 
#include <string>
#include "Colecao.h"

class Existencia;
class Produto;

using namespace std;

class Armazem{

    private:
        string sigla;
        string localizacao;
        Colecao<Existencia*> existentes;

    public:
        Armazem(string s);
        Armazem(string s, string l);

        bool operator < (const Armazem &a) const;
        string getSigla() const;
        string getLocalizacao() const;
        void setLocalizacao(string l);
        bool addExistencia(Existencia *e);
        Existencia* findExistencia(const Produto *p)const;
        void mostrarExistencia() const;
};