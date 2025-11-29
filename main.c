#include <wiringpi.h>

typedef struct s_list
{
    int left;
    int right;
    int center;
}       poss;

poss    table[100];
int     iposs = 0;

void    ft_pos(int *l, int *c, int *r)
{
    // pinMode(l, HIGH);
    // pinMode(c, HIGH);
    // pinMode(r, HIGH);
}

int    ft_mulch(int l, int c, int r)
{
    if (l == 1 && c == 1)
        return (1);
    if (r == 1 && c == 1)
        return (1);
    if (l == 1 && r == 1)
        return (1);
   else
        return (0);
}

int     main()
{
    while (1)
    {
        int l;
        int c;
        int r;
        poss    *cp;

        ft_pos(&l, &c, &r);

        if (!ft_mulch(l, c, r))
        {
            if (c == 1)
                ft_forward();
            else if (r == 1)
                ft_right();
            else if (l == 1)
                ft_left();
            continue;
        }
        cp = &table[iposs];
        cp->left = l;
        cp->center = c;
        cp->right = r;
        if (cp->center == 1)
        {
            ft_forward();
            iposs++;
            delay(500);
            continue;
        }
        if (cp->left == 1)
        {
            ft_left();
            iposs++;
            delay(500);
            continue;
        }
        if (cp->right == 1)
        {
            ft_right();
            iposs++;
            delay(500);
            continue;
        }
        ft_turnback();
        iposs--;
        delay(1000);
    }
}
