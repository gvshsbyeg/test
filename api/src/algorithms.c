#include <stdlib.h>
#include "../inc/algorithms.h"
#include "calc_funcs.h"

// 求数组中的子序列
void sub_sequence_func1(int* arr, int arr_length, int** ans, int* ansi_size)
{
    for (int mask = 1; mask < (1 << arr_length); mask++)
    {
        int m = popcnt_func2(mask);
        int* res = (int*)malloc(m * sizeof(int));
        int k = 0;
        for (int i = 0; i < arr_length; i++) {
            if (mask & (1 << i))
            {
                res[k++] = arr[i];
            }
        }
        ansi_size[mask - 1] = k;
        ans[mask - 1] = res;
    }
    return;
}

void sub_sequence_func2()
{
    
}




// 把整数 num 转换成二进制字符串
void uint2bin(unsigned int num, char* ans, int bit_len)
{
    for (int i = bit_len - 1; i >= 0; i--)
    {
        ans[i] = (num & 1) ? '1' : '0';
        num >>= 1;
    }
    return;
}

void uint2bin_noprezero(unsigned int num, char* ans)
{
    int bits = count_bits_func2(num);
    for (int i = bits - 1; i >= 0; i--)
    {
        ans[i] = (num & 1) ? '1' : '0';
        num >>= 1;
    }
    return;
}


