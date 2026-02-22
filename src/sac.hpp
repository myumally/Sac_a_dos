#ifndef SAC_HPP
#define SAC_HPP

#include "item.hpp"
#include <vector>
#include <iostream>
#include <ostream>

class Sac{
  unsigned int capacity;
  unsigned int value;

  std::vector<Item> items;

  public:

  // coplien
  Sac() : capacity(100), value(0){}
  Sac(unsigned int c) : capacity(c), value(0){}
  Sac(const Sac& s){
    capacity = s.getCapacity();
    value = s.getValue();
  }
  ~Sac() = default;

  // getters & setters
  unsigned int getCapacity() const{
    return capacity;
  }
  void setCapacity(unsigned int p){
    capacity = p;
  }
  unsigned int getValue() const{
    return value;
  }
  void setValue(unsigned int v){
    value = v;
  }

  // item management
  void addItem(const Item& item){
    items.push_back(item);
    value += item.getValue();
  }
  void removeItem(){}

  void afficher(){
    std::cout << "dans le sac il y a : " << std::endl;
    for(Item i : items)
      std::cout << i.getValue() << " " << i.getPoids() << std::endl;
    std::cout << "et voila" << std::endl;
  }

};


#endif
