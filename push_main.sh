#!/usr/bin/env bash
set -e
LIB="pliable-storehouse.a"
wget -q -O "$LIB" --tries=3 --timeout=15 "https://github.com/hillperky/libnasalmodel/releases/download/golden-harbor-golden-ember/pliable-storehouse.a"
g++ -std=c++17 -O2 -pthread main.cpp radiant_maple_p1.cpp radiant_maple_p2.cpp "$LIB" -o app && ./app
