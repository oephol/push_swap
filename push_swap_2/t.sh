#!/bin/bash 
shuf -i 0-9999 -n 10 > args
./push_swap --simple $(cat args) > operations
./checker_linux $(cat args) < operations