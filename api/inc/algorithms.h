#ifndef _ALGORITHMS_H

#define _ALGORITHMS_H

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// 动态二维结构保存结果
typedef struct {
    int** data;
    int* data_elem_sizes;
    size_t data_capacity;
    size_t data_cur_cnt;
} result_t;

void res_init(result_t* res);
void res_push(result_t* res, int* cur, int cur_len);
void res_free(result_t* res);




void sub_sequence_func1(int* arr, int arr_length, int** ans, int* ansi_size);
void sub_sequence_func2(int idx, int* arr, int n, int* cur, int cur_len, result_t* res);
void sub_array_func1(int* arr, int len, result_t* res);
void sub_array_func2(int* arr, int len, result_t* res);
void sub_array_func3(int* arr, int len, result_t* res, int k);
void uint2bin(unsigned int num, char* ans, int bit_len);
void uint2bin_noprezero(unsigned int num, char* ans);


#endif