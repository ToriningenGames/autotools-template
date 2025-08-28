
int logarithm(int b, int x)
{
        int i = 0;
        while (x > 1) {
                x /= b;
                i++;
        }
        return i;
}

