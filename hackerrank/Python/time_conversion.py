#!/bin/python3

#
# Complete the 'timeConversion' function below.
#
# The function is expected to return a STRING.
# The function accepts STRING s as parameter.
#

def timeConversion(s):
    hour, minute, second, meridiem = s[0:2], s[3:5], s[6:8], s[8: 10]
    r = ""
    if int(hour) == 12:
        if meridiem == "AM":
            r = f"00:{minute}:{second}"
        else:
            r = f"{hour}:{minute}:{second}"
    elif meridiem == "AM":
        r = f"{hour}:{minute}:{second}"
    else:
        r = f"{int(hour)+12}:{minute}:{second}"

    return(r)

if __name__ == '__main__':
    s = input()

    result = timeConversion(s)

    print(result)
