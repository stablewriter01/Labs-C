#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/*
1) Series: 
    s.2
    s.3
    s.26
    s.30

2) Array:
    a.1
    a.18
    a.51
    a.65
    a.90
    a.112
    a.116
    a.131
*/

void Series_2()
{
    const int n = 10;
    printf("Input 10 nums: \n");
    float *arr = (float*)malloc(n * sizeof(float));
    for (int i = 0; i < n; i++)
    {
        scanf("%f", &arr[i]);
    }

    float result = 1.0f;
    for (int i = 0; i < n; i++)
    {
        result *= arr[i];
    }

    printf("%.3f", result);
    free(arr);
}

void Series_3()
{
    const int n = 10;
    printf("Input 10 nums: \n");
    float *arr = (float*)malloc(n * sizeof(float));
    for (int i = 0; i < n; i++)
    {
        scanf("%f", &arr[i]);
    }

    float sum = 0.0f;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    float sr_arf = sum / n;

    printf("%.3f", sr_arf);
    free(arr);
}

void Series_26()
{
    printf("Input K and N: ");
    int k = 0;
    scanf("%d", &k);
    int n = 0;
    scanf("%d", &n);
    
    float *arr = (float*)malloc(n * sizeof(float));
    for (int i = 0; i < n; i++)
    {
        scanf("%f",&arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        float power = 1.0f;
        for (int j = 0; j < k; j++)
        {
            power *= arr[i];
        }
        printf("%.2f ", power);
    }

    free(arr);
}

void Series_30()
{
    printf("Input K and N: ");
    int k = 0;
    scanf("%d",&k);
    int n = 0;
    scanf("%d",&n);

    int *arr = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < k; i++)
    {
        int sum = 0;
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&arr[j]);
            sum += arr[j];
        }
        printf("\nGroup %d sum = %d\n", i+1, sum);
    }

    free(arr);
}

int Array_1()
{
    printf("Input N: ");
    int n = 0;
    scanf("%d",&n);
    if (n <= 0)
    {
        printf("Error, n must be > 0");
        return 1;
    }

    int *arr = (int*)malloc(n * sizeof(int));

    int num = 1;
    for (int i = 0; i < n; i++)
    {
        arr[i] = num;
        num += 2;
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}

int Array_18()
{
    const int n = 10;
    int *arr = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
        if(arr[i] == 0)
        {
            printf("Error");
            return 1;
        }
    }
    
    int isFound = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < arr[9])
        {
            printf("\n%d\n", arr[i]);
            isFound = 1;
            break;
        }
    }
    if (isFound != 1)
    {
        printf("0\n");
    }

    free(arr);
    return 0;
}

void Array_51()
{
    printf("Input N: ");
    int n = 0;
    scanf("%d",&n);

    int *arr_A = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr_A[i]);
    }

    printf("\n");

    int *arr_B = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr_B[i]);
    }

    for (int i = 0; i < n; i++)
    {
        int temp = arr_B[i];
        arr_B[i] = arr_A[i];
        arr_A[i] = temp;
    }

    printf("\nAray_A - ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr_A[i]);
    } 

    printf("\nArray_B - ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr_B[i]);
    } 

    free(arr_A);
    free(arr_B);
}

int Array_65()
{
    printf("Input N and K: ");
    int n = 0;
    scanf("%d", &n);
    int k = 0;
    scanf("%d", &k);
    if (k < 1 || k > n)
    {
        printf("Error");
        return 1;
    }

    int *arr = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    int value = arr[k-1];
    for (int i = 0; i < n; i++)
    {
        arr[i] += value;
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    free(arr);
    return 0;
}

int Array_90()
{
    printf("Input N and K: ");
    int n = 0;
    scanf("%d", &n);
    int k = 0;
    scanf("%d", &k);
    if (k < 1 || k > n)
    {
        printf("Error");
        return 1;
    }

    int *arr = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    for (int i = k-1; i < n - 1; i++)
    {
        arr[i] = arr[i+1];
    }
    n--;

    for (int i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }

    free(arr);
    return 0;
}

int Array_112()
{
    printf("Input N: ");
    int n = 0;
    scanf("%d", &n);
    if (n > 6 || n < 0)
    {
        printf("Error");
        return 1;
    }

    int *arr = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }

        printf("\nArray: ");
        for (int k = 0; k < n; k++)
        {
            printf("%d ", arr[k]);
        }
    }

    free(arr);
    return 0;
}

int Array_116()
{
    printf("Input N: ");
    int n = 0;
    scanf("%d", &n);
    if(n <= 0)
    {
        printf("error");
        return 1;
    }

    int *a = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    int *b = (int*)malloc(n * sizeof(int));
    int *c = (int*)malloc(n * sizeof(int));

    int cnt = 0;
    int current_value = a[0];
    int curent_series = 1;

    for (int i = 1; i < n; i++)
    {
        if (a[i] == current_value)
        {
            curent_series++;
        }
        else
        {
            b[cnt] = curent_series;
            c[cnt] = current_value;
            cnt++;

            current_value = a[i];
            curent_series = 1;
        }
    }

    b[cnt] = curent_series;
    c[cnt] = current_value;
    cnt++;

    printf("\nArray B (lengths): ");
    for (int i = 0; i < cnt; i++)
    {
        printf("%d ", b[i]);
    }

    // Выводим массив C (значения)
    printf("\nArray C (values):  ");
    for (int i = 0; i < cnt; i++)
    {
        printf("%d ", c[i]);
    }
    printf("\n");

    free(a);
    free(b);
    free(c);
    return 0;
}

int Array_131()
{
    printf("Input N: ");
    int n = 0;
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Error\n");
        return 1;
    }

    float *x = (float*)malloc(n * sizeof(float));
    float *y = (float*)malloc(n * sizeof(float));

    printf("Input %d points (x y): ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%f %f", &x[i], &y[i]);
    }

    float bx = 0.0f;
    float by = 0.0f;
    printf("Input point B (x y): ");
    scanf("%f %f", &bx, &by);

    int min_idx = 0;
    float min_dist = sqrtf(((x[0] - bx) * (x[0] - bx)) + ((y[0] - by) * (y[0] - by)));

    for (int i = 1; i < n; i++)
    {
        float temp_x = x[i] - bx;
        float temp_y = y[i] - by;
        float temp_dist = sqrtf(temp_x * temp_x + temp_y * temp_y);
        if (temp_dist < min_dist)
        {
            min_dist = temp_dist;
            min_idx = i;
        }
    }

    printf("\nClosest point: (%.2f,%.2f) ", x[min_idx],  y[min_idx]);
    free(x);
    free(y);
    return 0;
}

int main()
{
    Array_131();

    return 0;
}
