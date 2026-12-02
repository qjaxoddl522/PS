using System;

class Program
{
    static void Main(string[] args)
    {
        string[] input = Console.ReadLine().Split();
        int D = int.Parse(input[0]), H = int.Parse(input[1]), W = int.Parse(input[2]);
        float HH = H * H, WW = W * W;
        Console.Write($"{(int)Math.Sqrt(D * D * HH / (HH + WW))} {(int)Math.Sqrt(D * D * WW / (HH + WW))}");
    }
}