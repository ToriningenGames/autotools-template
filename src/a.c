

int power(int b, int e)
{
        int acc = 1;
        for (int i = 0; i < e; i++) {
                acc *= b;
        }
        return acc;
}

