#include <iostream>
#include <cmath>

using namespace std;

double P0(const int K, const int N)
{
    double p = 1.0;
    for (int i = K; i <= N; i++)
        p *= (1. * K / i + 1. * i / N);
    return p;
}

double P1(const int K, const int N, const int i)
{
    if (i > N)
        return 1.0;
    else
        return (1. * K / i + 1. * i / N) * P1(K, N, i + 1);
}

double P2(const int K, const int N, const int i)
{
    if (i < K)
        return 1.0;
    else
        return (1. * K / i + 1. * i / N) * P2(K, N, i - 1);
}

double P3(const int K, const int N, const int i, double p)
{
    if (i > N)
        return p;
    else
        return P3(K, N, i + 1, p * (1. * K / i + 1. * i / N));
}

double P4(const int K, const int N, const int i, double p)
{
    if (i < K)
        return p;
    else
        return P4(K, N, i - 1, p * (1. * K / i + 1. * i / N));
}

int main()
{
    int K, N;
    cout << "K = "; cin >> K;
    cout << "N = "; cin >> N;

    if (K <= 0)
    {
        cout << "Error: K <= 0" << endl;
        return 1;
    }
    if (N == 0)
    {
        cout << "Error: N = 0" << endl;
        return 1;
    }

    cout << "(iter)           P0 = " << P0(K, N) << endl;
    cout << "(rec descent ++) P1 = " << P1(K, N, K) << endl;
    cout << "(rec descent --) P2 = " << P2(K, N, N) << endl;
    cout << "(rec ascent  ++) P3 = " << P3(K, N, K, 1.0) << endl;
    cout << "(rec ascent  --) P4 = " << P4(K, N, N, 1.0) << endl;

    return 0;
}