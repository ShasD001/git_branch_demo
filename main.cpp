#!/bin/bash
#creating a calulator

#!/bin/bash

add() {
    read -p "Enter first number: " a
    read -p "Enter second number: " b
    echo "Result = $((a + b))"
}

sub() {
    read -p "Enter first number: " a
    read -p "Enter second number: " b
    echo "Result = $((a - b))"
}

mul() {
    read -p "Enter first number: " a
    read -p "Enter second number: " b
    echo "Result = $((a * b))"
}

div() {
    read -p "Enter first number: " a
    read -p "Enter second number: " b

    if [ "$b" -eq 0 ]; then
        echo "Error: Cannot divide by zero"
    else
        echo "Result = $((a / b))"
    fi
}

while true
do
    echo ""
    echo "===== CALCULATOR MENU ====="
    echo "1. Addition"
    echo "2. Subtraction"
    echo "3. Multiplication"
    echo "4. Division"
    echo "5. Exit"
    echo "==========================="
    read -p "Choose an option: " choice

    case $choice in
        1) add ;;
        2) sub ;;
        3) mul ;;
        4) div ;;
        5) echo "Goodbye!"; exit ;;
        *) echo "Invalid option, try again" ;;
    esac
done

