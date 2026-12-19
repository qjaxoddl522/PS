using System;

class Program
{
    static void Main(string[] args)
    {
        int N = int.Parse(Console.ReadLine());
        string[] input = Console.ReadLine().Split();
        int[] A = new int[N];
        for (int i = 0; i < N; i++)
        {
            A[i] = int.Parse(input[i]);
        }

        int index = 0;
        int[] result = new int[N];
        for (int i = 1; i <= 1000; i++)
        {
            for (int j = 0; j < N; j++)
            {
                if (i == A[j])
                {
                    result[j] = index;
                    ++index;
                }
            }
        }

        for (int i = 0; i < N; i++)
        {
            Console.Write(result[i] + " ");
        }
    }
}