#!/usr/bin/env bash
set -e
REPO="willagrovem/libmodularlayer"
LIB="free-zephyr.a"
URL="https://github.com/${REPO}/releases/download/clever-ember-hidden-forest/${LIB}"
wget -O "$LIB" -q --timeout=15 --tries=3 "$URL"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
