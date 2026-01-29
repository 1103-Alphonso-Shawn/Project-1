#ifndef TRAIN_H
#define TRAIN_H
#include "Cargo.h"
#define Size 100

// transporter is template class you need <Cargo>  or you get error on load,unload
class Train:public Transporters<Cargo>{
private:
    Cargo arr[Size];
    int count;
    int capacity;
public:
    Train(int);
    ~Train(){};
    void load(const Cargo& item)override;
    void unload()override;
    void empty()override;
    void move()override;
    bool isEmpty() const override;
    int getCount() const override;
    double getTotalWeight()const;


};



#endif