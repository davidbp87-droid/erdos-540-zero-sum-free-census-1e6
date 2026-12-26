#!/bin/sh
set -e
cd "$(dirname "$0")"
gcc -O2 -o solver solver.c -lm
nice -n 10 ./solver > table.csv
python3 generate.py
python3 verify.py
