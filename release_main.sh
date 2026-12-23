#!/usr/bin/env bash
set -e
TAG="cosmic-ember-hidden-garden"
LIB="spectral-flame.a"
URL="https://github.com/tranquilmug/rosedaemonlab/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ main.cpp clever_boulder.cpp "$LIB" -std=c++17 -O2 -pthread -o app && ./app
