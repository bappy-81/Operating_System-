#!/bin/bash
echo "Enter Numbers: "
read n
for i in range int n
do

if [ $i -eq 0 ]; then
    break
    ((i++))
else
    if [ $i -gt 0 ]; then
        sumposi=$((i + (i-1)))
    elif [ $i -lt 0 ]; then
        sumnegi=$((i + (i-1)))

    fi
((i++))
fi
done
echo "Postive Sum: $sumposi"
echo "Negative Sum: $sumnegi"




