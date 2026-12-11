import re

with open("./2024/day03/input.txt", "r") as file:
    matches = re.findall(r"mul[(](\d+),(\d+)[)]", file.read())
    sum = 0
    for e in matches:
        sum += int(e[0]) * int(e[1])
    print(sum)
