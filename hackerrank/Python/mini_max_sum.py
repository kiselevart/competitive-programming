#!/bin/python3

import math
import os
import random
import re
import sys

#
# Complete the 'miniMaxSum' function below.
#
# The function accepts INTEGER_ARRAY arr as parameter.
#

def miniMaxSum(arr):
    min = float('inf')    
    max = float('-inf')

    full_sum = sum(arr)
    for n in arr:
        if n < 1 or n > 1e9:
            return
        curr_sum = full_sum - n
        if curr_sum < min:
            min = curr_sum
        if curr_sum > max:
            max = curr_sum

    print(min, max)
    return

if __name__ == '__main__':

    arr = list(map(int, input().rstrip().split()))

    miniMaxSum(arr)
