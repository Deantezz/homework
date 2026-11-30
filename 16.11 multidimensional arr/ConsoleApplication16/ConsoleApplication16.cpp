#include<iostream>
#include<stdlib.h>
#include<time.h>

int main()
{
    std::cout << "#task1\n";
    const int row = 3; 
    const int col = 4; 
    int A[row][col];   
    int count = 0;    

    srand(time(NULL)); 

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            A[i][j] = rand() % 5;
            std::cout << A[i][j] << " ";

            if (A[i][j] == 0)
            {
                count++;
            }
        }
        std::cout << "\n\n";
    }

    std::cout << "Количество нулевых элементов: " << count << "\n\n";
    std::cout << "#task2\n";
    int n;
    std::cout << "Введите размер матрицы n: ";
    std::cin >> n;
    int B[100][100]; 
    srand(time(NULL));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            B[i][j] = rand() % 100;
            std::cout << B[i][j] << " ";
        }
        std::cout << "\n\n";
    }
    {
        int max = B[0][n - 1];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j > i) 
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн а (j > i): max = " << max << "\n\n";
    }
    {
        int max = B[n - 1][0];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j < i)
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн б (j < i): max = " << max << "\n\n";
    }
    {
        int max = B[0][n / 2];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j >= i && j <= n - 1 - i)
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн в (j>=i и j<=n-1-i): max = " << max << "\n\n";
    }
    {
        int max = B[n - 1][n / 2];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j >= n - 1 - i && j <= i)
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн г (j>=n-1-i и j<=i): max = " << max << "\n\n";
    }
    {
        int max = B[n / 2][0];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if ((j <= i && j <= n - 1 - i) ||
                    (j >= i && j >= n - 1 - i))
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн д (левый+правый): max = " << max << "\n\n";
    }
    {
        int max = B[0][n / 2];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if ((j >= i && j <= n - 1 - i) ||
                    (j >= n - 1 - i && j <= i))
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн е (верхний+нижний): max = " << max << "\n\n";
    }
    {
        int max = B[n / 2][0];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j <= i && j <= n - 1 - i)
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн ж (левый): max = " << max << "\n\n";
    }
    {
        int max = B[n / 2][n - 1];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (j >= i && j >= n - 1 - i)
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн з (правый): max = " << max << "\n\n";
    }
    {
        int max = B[0][0];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i + j < n - 1)
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн и (i+j < n-1): max = " << max << "\n\n";
    }
    {
        int max = B[n - 1][n - 1];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i + j >= n - 1)
                {
                    if (B[i][j] > max)
                        max = B[i][j];
                }
            }
        }

        std::cout << "Паттерн к (i+j >= n-1): max = " << max << "\n\n";
    }


    return 0;
}