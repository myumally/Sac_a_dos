#include "catch.hpp"

#include <array>

#include <item.hpp>
#include <sac.hpp>
#include <probleme.hpp>

/*
 Tests 1 et 2 : Constructeurs d'items
 */
TEST_CASE ( "Item:Constructeur" ) {
    Item brique(2, 2);

    REQUIRE ( brique.getValue() == 2 );
    REQUIRE ( brique.getPoids() == 2 );

    brique.setValue(4);

    REQUIRE ( brique.getValue() == 4 );
}


TEST_CASE ( "Sac:addItem" ) {
    Item brique(2, 2);

    Sac sacoche(3);
    REQUIRE ( sacoche.getValue() == 0 );
    REQUIRE ( sacoche.getCapacity() == 3 );

    sacoche.addItem(brique);
    REQUIRE ( sacoche.getValue() == 2 );
}

TEST_CASE ( "Sac:resolve" ) {
    Item caillou(1, 2);
    Item bois(2, 5);
    Item planche(3, 7);
    Item fer(7, 12);
    Item lingot(10, 9);

    std::vector<Item> items;
    items.push_back(caillou);
    items.push_back(bois);
    items.push_back(planche);
    items.push_back(fer);
    items.push_back(lingot);


    Sac gros_sac(15);

    resolution(gros_sac, items);
    gros_sac.afficher();
   
    REQUIRE ( gros_sac.getValue() == 12);
}


