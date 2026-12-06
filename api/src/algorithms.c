#include "../inc/algorithms.h"
#include "calc_funcs.h"

// 初始化结果容器
void res_init(result_t* res)
{
    res->data_capacity = 8;
    res->data_cur_cnt = 0;
    res->data = (int**)malloc(res->data_capacity * sizeof(int*));
    res->data_elem_sizes = (int*)malloc(res->data_capacity * sizeof(int));
    return;
}

// 添加一条结果
void res_push(result_t* res, int* cur, int cur_len)
{
    if (res->data_cur_cnt >= res->data_capacity)
    {
        res->data_capacity *= 2;
        int** tmp1 = (int**)malloc(res->data_capacity * sizeof(int*));
        int* tmp2 = (int*)malloc(res->data_capacity * sizeof(int));
        if (tmp1 && tmp2)
        {
            memcpy(tmp1, res->data, res->data_cur_cnt * sizeof(int*));
            free(res->data);
            res->data = tmp1;
            tmp1 = NULL;
            memcpy(tmp2, res->data_elem_sizes, res->data_cur_cnt * sizeof(int));
            free(res->data_elem_sizes);
            res->data_elem_sizes = tmp2;
            tmp2 = NULL;
        }
        else 
        {
            res->data_capacity /= 2;
            if (tmp1) free(tmp1);
            if (tmp2) free(tmp2);
            printf("res->date or res->data_elem_sizes realloc failed!");
            return;
        }
    }
    int* tmp3 = (int*)malloc(cur_len * sizeof(int));
    for (int i = 0; i < cur_len; i++)
    {
        tmp3[i] = cur[i];
    }
    res->data[res->data_cur_cnt] = tmp3;
    res->data_elem_sizes[res->data_cur_cnt] = cur_len;
    res->data_cur_cnt++;
    return;
}

void res_free(result_t* res)
{
    for (size_t i = 0; i < res->data_cur_cnt; i++)
    {
        free(res->data[i]);
    }
    free(res->data);
    free(res->data_elem_sizes);
    res->data_cur_cnt = 0;
    return;
}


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

void sub_sequence_func2(int idx, int* arr, int n, int* cur, int cur_len, result_t* res)
{
    for (int i = idx; i < n; i++)
    {
        cur[cur_len] = arr[i];
        res_push(res, cur, cur_len + 1);
        sub_sequence_func2(i + 1, arr, n, cur, cur_len + 1, res);
    }
    return;
}

// 求数组中的子数组
void sub_array_func1(int* arr, int len, result_t* res)
{
    int* temp = (int*)malloc(len * sizeof(int));
    for (int i = 0; i < len; i++)
    {
        int k = 0;
        for (int j = i; j < len; j++)
        {
            temp[k++] = arr[j];
            int* data = (int*)malloc(k * sizeof(int));
            memcpy(data, temp, k * sizeof(int));
            res_push(res, data, k);
        }
    }
    free(temp);
}

void sub_array_func2(int* arr, int len, result_t* res)
{
    for (int i = 1; i <= len; i++)
    {
        for (int j = 0; j <= len - i; j++)
        {
            int* data = (int*)malloc(i * sizeof(int));
            int idx = 0;
            for (int k = j; k < j + i; k++)
            {
                data[idx++] = arr[k];
            }
            res_push(res, data, i);
        }
    }
}

void sub_array_func3(int* arr, int len, result_t* res, int k)
{
    if (k > len)
    {
        return;
    }
    for (int i = 0; i <= len - k; i++)
    {
        int* data = (int*)malloc(k * sizeof(int));
        int idx = 0;
        for (int j = i; j < i + k; j++)
        {
            data[idx++] = arr[j];
        }
        res_push(res, data, k);
    }
    sub_array_func3(arr, len, res, k + 1);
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


