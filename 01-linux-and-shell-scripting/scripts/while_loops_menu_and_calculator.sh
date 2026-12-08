#!/bin/bash

# count=0
# while [ $count -gt 0 ]
# do
#     echo "$count"
#     ((count--))
# done

# count=1

# while [ $count -lt 11 ]
# do
#     echo "$count"
#     ((count++))
# done


# count=1
# while [ $count -lt 11 ]
# do
#     if [ $count -eq 5 ]; then
#         echo "Skipping number 5"
#         ((count++))
#         continue
#     fi

#     echo "$count"
#     ((count++))
# done

# count=1
# while [ $count -lt 31 ]
# do
#     if [ $((count % 3)) -eq 0 ]; then
#         echo "Skipping number $count"
#         ((count++))
#         continue
#     fi

#     echo "$count"
#     ((count++))
# done

# count=1
# while [ $count -lt 31 ]
# do
#     if [ $((count % 3)) -eq 0 ]; then
#         echo "Skipping number $count"
#         ((count++))
#         continue
#     fi

#     # echo "$count"
#     # ((count++))
#         break
# done

# count=1

# while [ $count -lt 31 ]
# do
#     if [ $((count % 3)) -eq 0 ]; then
#         echo "$count"
#     fi

#     ((count++))
# done



# while true
# do
#     echo "Enter a Number: "
#     read num

#     if [ $num -eq 0 ]; then
#         break
#     fi
#     echo "$num"
# done

#!/bin/bash

# sum=0

# while true
# do
#     echo "Enter a Number: "
#     read num

#     if [ $num -eq 0 ]; then
#         break
#     fi

#     sum=$((sum + num))
# done

# echo "Sum: $sum"

# a=10
# b=3

# sum=$((a + b ))
# diff=$((a - b ))
# prod=$((a * b ))
# div=$((a + b ))
# rem=$((a % b ))

# echo "Sum: $sum"
# echo "Differ: $diff"
# echo "Mul: $prod"
# echo "Div: $div"
# echo "Rem: $rem"

# echo "Enter a Number: "
# read num

# if [ $((num % 2)) -eq 0 ]; then
#     echo "Even"
# fi
#     echo "$num is a Odd number!"

# #!/bin/bash

# echo "1. Current Date"
# echo "2. Current Directory"
# echo "3. Logged-in User"
# echo "4. Exit"

# read -p "Enter Your Choice: " choice

# case $choice in

#     1)
#         date
#         ;;

#     2)
#         pwd
#         ;;

#     3)
#         whoami
#         ;;

#     4)
#         echo "Exiting..."
#         ;;

#     *)
#         echo "Invalid Choice"
#         ;;

# esac

read a
read b
echo "Enter Operator: "
read op

if [ "$op" = "+" ]; then
    echo "Result: $((a + b))"
elif [ "$op" = "-" ]; then
    echo "Result: $((a - b))"
elif [ "$op" = "*" ]; then
   echo "Result: $((a * b))"
elif [ "$op" = "/" ]; then
    echo "Result: $((a / b))"
fi



