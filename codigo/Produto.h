#pragma once
#include <string>
#include "Colecao.h"

class Existencia;

using namespace std;

class Produto{

    private:
        int codigo;
        string designacao;
        Colecao<Existencia*> existentes;

    public:
        Produto(int c);
        Produto(int c, string d);

        bool operator < (const Produto &p) const;
        void setDesignacao(string d);
        string getDesignacao() const;
        int getCodigo() const;
        bool addExistencia(Existencia *e);
        int quantidadeTotal() const;
};