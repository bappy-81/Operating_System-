#!/bin/bash

# temp=25

# if [ $temp -gt 30 ]; then
#     echo "It is hot outside"
# elif [ $temp -ge 20 ]; then
#     echo "Its Warm Outside"
# else
#     echo "It's Cold Outside"
# fi

# echo "Enter Your Mark: "
# read mark

# if [ $mark -ge 90 ]; then
#     echo "A+"
# elif [ $mark -ge 80 ]; then
#      echo "A"
# elif [ $mark -ge 70 ]; then
#     echo "B"
# else
#     echo "F"
# fi

# name="admin"
# pass="hello"
# echo "Enter Username: "
# read user
# echo "Enter pass: "
# read passU

# if [ $user = $name ]; then
#     if [ $passU = $pass ]; then
#         echo "Succesful"
#     else
#         echo "Failed"
#     fi
# else 
#     echo "Unknown User"
# fi

# s1=sat
# s2=sun
# echo "Day: "
# read day

# if [ $day = $s1 ] || [ $day = $s2 ]; then
#     echo "Weekend"
# else
#     echo "Weekday"
# fi

# for i in  {1..5}
# do
#     echo "$Number: $i"
# done

# for i in  1 25 3 48 5
# do
#     echo "$Number: $i"
# done

#!/bin/bash

# for i in {1}
# do
#     mkdir "folder$i"
# done


# touch file1 file2 file3 file4 file5

# mkdir backup1

# for i in {1..5}
# do
#     cp "file$i" backup1/
# done

for file in *.txt
do
    echo "$file"
done

