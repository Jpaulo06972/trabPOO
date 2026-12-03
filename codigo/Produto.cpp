#include <iostream>
#include "Produto.h"

using namespace std;

Produto::Produto(int c): codigo(c){
    designacao = "";
}

Produto::Produto(int c, string d): codigo(c){
    designacao = d;
}

bool Produto::operator<(const Produto &p) const{ return codigo < p.codigo; }
void Produto::setDesignacao(string d) { designacao = d; }
string Produto::getDesignacao() const{ return designacao; }
int Produto::getCodigo() const{ return codigo; }
bool Produto::addExistencia(Existencia *e){ return existentes.insert(e); }

// Falta implementar o seguinte metodo, espere a classe Existencia.h ser criada
int Produto::quantidadeTotal() const{ return 2; }
