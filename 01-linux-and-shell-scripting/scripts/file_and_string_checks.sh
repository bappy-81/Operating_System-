# # # foods=("rice" "fish" "mango" "banana" "apple")

# # # echo "${foods[@]}"

# # # echo "${foods[2]}"
# # # echo "${#foods[@]}"

# #!/bin/bash
# # a=10
# # b=20
# # [ $a -eq $b ]
# # echo $?

# # [ $a -ne $b ]
# # echo $?

# # [ $a -lt $b ]
# # echo $?

# # [ $a -gt $b ]
# # echo $?

# # [ $a -ge $b ]
# # echo $?

# # [ $a -le $b ]
# # echo $?


# #!/bin/bash

# str1="hello"

# str2="world"

# # [ $str1 = $str2 ]

# # echo $?

# # [ $str1 != $str2 ]

# # echo $?

# [ -z $str1 ]
# echo $?

# [ -n $str1 ]
# echo $?

#!/bin/bash

# name="bappy"
# password="pass"


# read username
# read pass
# [ $username = $name ] && [ $pass = $password ]
# echo $?

path="hello.txt"
dir="os-Lab"
# [ -f "$path" ]
# echo $?
# [ -d "$dir" ]
# echo $?

[ -r "$path" ]
echo $?

[ -w "$path" ]
echo $?

[ -x "$path" ]
echo $?

[ -s "$path" ]
echo $?