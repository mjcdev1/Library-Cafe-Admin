#include <iostream>
#include <string>
#include "item.h"
#include "cafe.h"
#include "drink.h"
#include "food.h"
#include "merch.h"

using namespace std;



void preSet(cafe& c) {
    
    
    c.items[0] = new food("fCC", "[Capacitor Croissants] Flaky croissants shaped like resistors and capacitors.", 3.2, 10, "2026-04-01");
    c.items[1] = new food("fMM", "[Microchip Muffins] Chocolate chip muffins with a circuit - board icing pattern.", 3.6, 10, "2026-03-01");
    c.items[2] = new food("fBB", "[Binary Bagels] Bagels with 0 and 1 sesame seed designs.", 4.5, 10, "2026-05-01");
    c.items[3] = new food("fSS", "[Soldered Sandwiches] Mini club sandwiches with toothpick 'wires' connecting layers.", 5.0, 8, "2026-04-15");
    c.items[4] = new food("fLB", "[LED Lemon Bars] Lemon bars topped with edible candy 'LEDs' that glow with color.", 2.8, 12, "2026-04-10");
    c.items[5] = new food("fRB", "[Resistor Rice Balls] Onigiri styled with seaweed stripes resembling resistors.", 2.5, 15, "2026-03-30");

    c.items[6] = new drink("dVV", "[Volt Vanilla Latte] Creamy latte with a 'voltage meter' cocoa design.", 4.0, 3);
    c.items[7] = new drink("dSS", "[Super Sine Macchiato] Drizzle of caramel shaped like a sine wave.", 4.2, 2);
    c.items[8] = new drink("dCC", "[Circuit Chai] Spiced chai latte with a latte-art circuit board motif.", 3.8, 4);
    c.items[9] = new drink("dHC", "[Pixelated Hot Chocolate] Chocolate topped with marshmallow 'pixels'.", 3.5, 1);
    c.items[10] = new drink("dBB", "[Binary Brew Iced Tea] Layered tea with contrasting dark/light layers representing 0s and 1s.", 3.7, 1);
    c.items[11] = new drink("dCB", "[Capacitor Cold Brew] Cold brew served in a beaker-style glass.", 4.5, 2);

    c.items[12] = new merch("mBS", "[Circuit Bookmark Set] Bookmarks designed like printed circuit boards.", 3.50, 20, 0, 1, 0);
    c.items[13] = new merch("mBC", "[LED Booklight Clips] Mini LED lights shaped like resistors or transistors for reading.", 7.0, 15, 0, 1, 0);
    c.items[14] = new merch("mSM", "[Solder Mug] Ceramic coffee mugs with glowing thermal-ink circuit designs.", 10.0, 12, 0, 0, 1);
    c.items[15] = new merch("mCC", "[Capacitor Coasters] Coasters shaped like capacitors and other components.", 5.55, 18, 0, 0, 1);
    c.items[16] = new merch("mTB", "[Binary Tote Bags] Canvas tote bags printed with binary code quotes about books.", 12.20, 10, 0, 0, 1);
    c.items[17] = new merch("mMN", "[Microchip Notebook] Hardcover notebooks with embossed electronic circuit patterns.", 11.10, 8, 0, 1, 0);

    c.sortItem();

}








