#ifndef BRACKET_PILE_H
#define BRACKET_PILE_H
#include <vector>
#include <string>

class BracketPile {
    private:
        std::vector<double> numberList;
        std::string operateurList;
        BracketPile *next;
    public:
        BracketPile();
        ~BracketPile();
        BracketPile* push ();
        BracketPile* pop ();
        BracketPile* clear ();
        std::vector<double> getNumberList ();
        std::string getOperateurList ();
        void pushNumberList (double x);
        void pushOperateurList (char x);
        void setNumberList (std::vector<double> numberList);
        void setOperateurList (std::string operateurList);
        BracketPile* getNext ();
};

#endif // BRACKET_PILE_H