#ifndef CARGO_H
#define CARGO_H


class Cargo{
private:
 string type;
 double weight;
 public:
    Cargo(string,double);
    int gettype()const;
    int getweight()const;
    void settype()const;
    void setweight()const;





};
#endif