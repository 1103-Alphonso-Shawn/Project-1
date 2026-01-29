#ifndef BUS_H
#define BUS_H
#include "Person.h"
#define Size 100

// Bus is template class you need <Person>  or you get error on load,unload
class Bus:public Transporters<Person>{
private:
    Person arr[Size];
    int count;
    double Fare;
public:
    Bus(int);
    ~Bus(){};
    void load(const Person& item)override;
    void unload()override;
    void empty()override;
    void move()override;
    bool isEmpty() const override;
    int getCount() const override;
    double getTotalFare()const;
    void setFare(double f)const;


};



#endif