#ifndef ITEM_HPP
#define ITEM_HPP

class Item{
  unsigned int poids;
  unsigned int value;

  public:
  Item() : poids(1), value(1){}
  Item(unsigned int v, unsigned int p) : poids(p), value(v){}
  Item(const Item& i){
    poids = i.getPoids();
    value = i.getValue();
  }
  ~Item() = default;

  unsigned int getPoids() const{
    return poids;
  }
  void setPoids(unsigned int p){
    poids = p;
  }
  unsigned int getValue() const{
    return value;
  }
  void setValue(unsigned int v){
    value = v;
  }
};


#endif
