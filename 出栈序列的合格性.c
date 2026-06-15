
#include<stdio.h>

int main()
{
	int n, m, k;
	scanf("%d%d%d", &m, &n, &k);

	while (k--)
	{
		int a[1001] = { 0 };
		int stack[1001] = { 0 };
		int top = -1;
		for (int i = 0; i < n; i++)
		{
			scanf("%d", &a[i]);
		}
		int t = 0;
		for (int i = 1; i <= n; i++)
		{
			if (top != m - 1)
			{
				stack[++top] = i;
			}
			else
			{
				break;
			}
			while (t < n && top != -1)
			{
				if (stack[top] == a[t])
				{
					stack[top--] = 0;
					t++;
				}
				else
				{
					break;
				}

			}
		}
		if (top != -1)
			printf("NO\n");
		else
			printf("YES\n");


	}

	return 0;
}