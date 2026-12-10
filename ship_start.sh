#!/usr/bin/env bash
set -e
REPO="lottietelleo/libhalescratch"
TAG="calm-delta-clever-harbor"
LIB="bland-moon.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -pthread -std=c++17 -O2 main.cpp "$LIB" -o app && ./app
