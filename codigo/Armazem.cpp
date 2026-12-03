#include <iostream>
#include "Armazem.h"

using namespace std;

Armazem::Armazem(string s): sigla(s){
    localizacao = "";
}

Armazem::Armazem(string s, string l): sigla(s){
    localizacao = l;
}

bool Armazem::operator<(const Armazem &a)const{ return sigla<a.sigla; }
string Armazem::getSigla() const{ return sigla; }
string Armazem::getLocalizacao() const{ return localizacao; }
void Armazem::setLocalizacao(string l){ localizacao = l; }
bool Armazem::addExistencia(Existencia *e) { return existentes.insert(e); } 
// Os dois seguintes metódos precisam ser implementados, 
// porém só após da classe Existente estiver pronto
Existencia* Armazem::findExistencia(const Produto *p)const{}
void Armazem::mostrarExistencia()const{}