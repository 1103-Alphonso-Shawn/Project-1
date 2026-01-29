#ifndef TRANSPORTERS_H
#define TRANSPORTERS_H
template <typename T>
class Transporters:{

 public:
virtual ~Transporters(){};
virtual void load(const T& item)=0;
virtual void unload()=0;
virtual void empty()=0;
virtual void move()=0;
virtual bool isEmpty() const=0;
virtual int getCount() const=0;



};


#endif