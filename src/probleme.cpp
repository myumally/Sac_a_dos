#include "probleme.hpp"
#include <cstdio>
#include <cstdlib>
#include <algorithm>

void resolution(Sac& sac, std::vector<Item> items){
  unsigned int W = sac.getCapacity();
  unsigned int n = items.size();

  // tri par valeur des items
  std::vector<Item> sorted_item = items; 
  std::sort(sorted_item.begin(), sorted_item.end(), [](Item a, Item b){return a.getValue() < b.getValue();});
  unsigned int* T = (unsigned int*)calloc((W+1)*(n+1), sizeof(unsigned int));

  for(unsigned int c = 0; c < W; ++c){
    T[c] = 0;
  }

  for(unsigned int i = 1; i <= n; ++i){
    for(unsigned int c = 0; c <= W; ++c){
      unsigned int w = sorted_item[i-1].getPoids();
      if (c >= w && T[(i-1) * (W+1) + c] < T[(i-1) * (W+1) + c - w] + sorted_item[i-1].getValue())
        T[i*(W+1)+c] = T[(i-1) * (W+1) + c - w] + sorted_item[i-1].getValue();
      else 
        T[i*(W+1)+c] = T[(i-1) * (W+1) + c];
    }
  }

  unsigned int C = W;
  for(unsigned int i = n; i > 0; --i){
    if(T[(i-1)*(W+1) +C] == 0) break;
    if( T[i*(W+1) + C] !=T[(i-1)*(W+1) +C]){
      sac.addItem(sorted_item[i-1]);
      C-=sorted_item[i-1].getPoids();
    } 
  }

}
