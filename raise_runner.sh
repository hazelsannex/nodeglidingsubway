#!/usr/bin/env bash
set -e
LIB="gold-tower.a"
TAG="golden-ember-hidden-badger"
REPO="hazelsannex/nodeglidingsubway"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 -O "$LIB" "$URL"
g++ -O2 -pthread -std=c++17 main.cpp cobalt_quartz.cpp "$LIB" -o app && ./app
