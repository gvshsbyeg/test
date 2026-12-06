#include <stdio.h>
#include <stdlib.h>
#include "./api/inc/calc_funcs.h"
#include "./api/inc/algorithms.h"


int main()
{
    // 阶乘计算函数测试(calc_funcs.c)
    // printf("%lld\n", factorial(3));

    // 组合数计算函数测试(calc_funcs.c)
    // printf("%lld\n", binomial_coefficient(6, 2));

    // 计算整数 num 二进制形式中 1 的个数函数测试(calc_funcs.c)
    /*
    printf("%d\n", popcnt_func1(31));
    printf("%d\n", popcnt_func2(31));
    printf("%d\n", popcnt_func3(31));
    */

    // 整数 num 转二进制字符串函数测试(algorithms.c)
    /*
    char bin[33] = {0};
    uint2bin(4294967295, bin, 32);
    printf("%s\n", bin);
    */

    // 计算整数 num 二进制形式的位数函数测试(calc_funcs.c)
    // printf("%d\n", count_bits_func1(23));
    // printf("%d\n", count_bits_func2(23));

    // 整数 num 转二进制字符串无前导 0 函数测试
    /*
    char bin_format[33] = {0};
    uint2bin_noprezero(23, bin_format);
    printf("%s\n", bin_format);
    */

    // 计算标准指数函数测试
    // printf("%lld\n", pow_func1(5, 5));
    // printf("%lld\n", pow_func2(10, 6));
    // printf("%lld\n", pow_func3(15, 5));

    // 求数组中的子序列函数测试
    /*
    int arr[] = {1, 2, 3, 4, 5};
    int arr_size = sizeof(arr) / sizeof(arr[0]);
    int** sub_sequences = (int**)malloc(((1 << arr_size) - 1) * sizeof(int*));
    int* sub_sequence_size = (int*)malloc(((1 << arr_size) - 1) * sizeof(int));
    sub_sequence_func1(arr, arr_size, sub_sequences, sub_sequence_size);
    for (int i = 0; i < (1 << arr_size) - 1; i++)
    {
        for (int j = 0; j < sub_sequence_size[i]; j++)
        {
            printf("%d ", sub_sequences[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < (1 << arr_size) - 1; i++)
    {
        free(sub_sequences[i]);
    }
    free(sub_sequences);
    free(sub_sequence_size);
    */
    
    /*
    int arr[] = {1, 2, 3, 4, 5};
    int arr_size = sizeof(arr) / sizeof(arr[0]);
    result_t res;
    res_init(&res);
    int* cur = (int*)malloc(arr_size * sizeof(int));
    sub_sequence_func2(0, arr, arr_size, cur, 0, &res);
    for (size_t i = 0; i < res.data_cur_cnt; i++)
    {
        for (size_t j = 0; j < res.data_elem_sizes[i]; j++)
        {
            printf("%d ", res.data[i][j]);
        }
        printf("\n");
    }
    res_free(&res);
    free(cur);
    */

    // 求数组中的字数组函数测试
    /*
    int arr[] = {1, 2, 3, 4, 5};
    int arr_size = sizeof(arr) / sizeof(arr[0]);
    result_t res;
    res_init(&res);
    sub_array_func1(arr, arr_size, &res);
    for (size_t i = 0; i < res.data_cur_cnt; i++)
    {
        for (size_t j = 0; j < res.data_elem_sizes[i]; j++)
        {
            printf("%d ", res.data[i][j]);
        }
        printf("\n");
    }
    res_free(&res);
    */

    /*
    int arr[] = {1, 2, 3, 4, 5};
    int arr_size = sizeof(arr) / sizeof(arr[0]);
    result_t res;
    res_init(&res);
    sub_array_func2(arr, arr_size, &res);
    for (size_t i = 0; i < res.data_cur_cnt; i++)
    {
        for (size_t j = 0; j < res.data_elem_sizes[i]; j++)
        {
            printf("%d ", res.data[i][j]);
        }
        printf("\n");
    }
    res_free(&res);
    */

    /*
    int arr[] = {1, 2, 3, 4, 5};
    int arr_size = sizeof(arr) / sizeof(arr[0]);
    result_t res;
    res_init(&res);
    sub_array_func3(arr, arr_size, &res, 1);
    for (size_t i = 0; i < res.data_cur_cnt; i++)
    {
        for (size_t j = 0; j < res.data_elem_sizes[i]; j++)
        {
            printf("%d ", res.data[i][j]);
        }
        printf("\n");
    }
    res_free(&res);
    */


    



    



    return 0;
}