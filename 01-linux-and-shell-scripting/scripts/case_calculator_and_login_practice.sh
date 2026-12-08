# #!/bin/bash
# echo "Username:"
# read username
# echo "Password:"
# read password
# if [ "$username" = "admin" ]; then
# 	echo "Username correct"
# 	if [ "$password" = "1234" ]; then
# 		echo "Login successful!"
# 	else
# 		echo "Wrong password"
# 	fi
# else
# echo "Unknown user"
# fi

# #!/bin/bash
# echo "Username: "
# read u
# echo "Password: "
# read p

# if [ "$u" = "admin" ] && [ "$p" = "pass" ]; then
#     echo "Succesful"
# else
#     echo "Notcorrect"
# fi

# #!/bin/bash
# read a
# read b

# sum=$((a+b))
# diff=$((a-b))
# mul=$((a*b))
# div=$((a/b))
# rim=$((a%b))

# echo "$sum"
# echo "$diff"
# echo "$mul"
# echo "$div"
# echo "$rim"

# #!/bin/bash

# echo "Enter a Number: "
# read n

# if [ $((n%2)) = 0 ]; then
#     echo "Even"
# else
#     echo "Odd"
# fi

# #!/bin/bash

# echo "Enter a Mark: "
# read m

# if [ $m -gt 80 ] && [ $m -lt 101 ]; then
#     echo "A+"
# elif [ $m -gt 70 ]; then
#     echo "A"
# elif [ $m -gt 60 ]; then
#     echo "A-"
# else
#     echo "Fail"
# fi

#!/bin/bash
read -p "Enter first number: " num1
read -p "Enter operator (+ - * /): " op
read -p "Enter second number: " num2
case $op in
+) result=$((num1 + num2)) ;;
-) result=$((num1 - num2)) ;;
\*) result=$((num1 * num2)) ;;
/) result=$((num1 / num2)) ;;
*) echo "Invalid operator"; exit ;;
esac
echo "Result: $result"