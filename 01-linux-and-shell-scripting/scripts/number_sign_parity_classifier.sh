#!/bin/bash

echo "Enter an Int: "
read n;

if [ $n -gt 0 ]; then
    if [ $((n%2)) = 0 ]; then
        echo "Positive Even"
    else
        echo "positive odd"
    fi
elif [ $n -lt 0 ]; then
     if [ $((n%2)) = 0 ]; then
        echo "negative Even"
    else
        echo "negative odd"
    fi
else
    echo "Zero"
fi
