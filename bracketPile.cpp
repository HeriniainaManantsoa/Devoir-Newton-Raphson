#include <iostream>
#include <vector>
#include <string>
#include "bracketPile.h"
#include "interprete.h"

using namespace std;

BracketPile::BracketPile () {
    this->next = NULL;
}

BracketPile::~BracketPile () {
    delete this;
}

BracketPile* BracketPile::push () {
    BracketPile *newTete = new BracketPile();
    newTete->next = this;
    return newTete;
}

BracketPile* BracketPile::pop () {
    BracketPile* newTete = this->next;
    double total = calcule (numberList,operateurList);
    newTete->pushNumberList(total);
    return newTete;
}

BracketPile* BracketPile::clear () {
    BracketPile* tete = this;
    while (tete != NULL) {
        tete = pop();
    }
    return tete;
}

vector<double> BracketPile::getNumberList () {
    return this->numberList;
}

string BracketPile::getOperateurList () {
    return this->operateurList;
}

 void BracketPile::setNumberList (vector<double> numberList) {
    this->numberList = numberList;
 }

 void BracketPile::setOperateurList (string operateurList) {
    this->operateurList = operateurList;
 }

 BracketPile* BracketPile::getNext () {
    return this->next;
 }

 void BracketPile::pushNumberList (double x) {
    numberList.push_back(x);
 }

 void BracketPile::pushOperateurList (char x) {
    operateurList.push_back(x);
 }