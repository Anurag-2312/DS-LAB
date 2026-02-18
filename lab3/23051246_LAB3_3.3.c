#include <stdio.h>
struct polynomial
{
    int coeff[31];
    int exp;
};

typedef struct polynomial poly;
void initpoly(poly *);
void createpoly(poly *);
void addpoly(poly, poly, poly *);
void disp(poly);

int main()
{
    poly p1, p2, p3;

    createpoly(&p1);
    printf("first polynomial:");
    disp(p1);
    createpoly(&p2);
    printf("second polynomial:");
    disp(p2);
    addpoly(p1, p2, &p3);
    printf("the sum of two polynomial:");
    disp(p3);

    return 0;
}

void initpoly(poly *p)
{
    int i;
    for (i = 0; i <= 30; i++)
    {
        p->coeff[i] = 0;
    }
    p->exp = 0;
}

void createpoly(poly *p)
{
    int i;
    initpoly(p);
    printf("enter max degree of polynomial :");
    scanf("%d", &p->exp);
    if (p->exp > 30)
    {
        printf("out of range\n");
        return;
    }
    printf("enter the coeffcient :");
    for (i = 0; i <= p->exp; i++)
    {
        scanf("%d", &p->coeff[i]);
    }
}

void addpoly(poly p1, poly p2, poly *p3)
{
    int i;
    initpoly(p3);

    if (p1.exp > p2.exp)
    {
        p3->exp = p1.exp;
    }
    else
    {
        p3->exp = p2.exp;
    }

    for (i = p3->exp; i >= 0; i--)
    {
        p3->coeff[i] = p1.coeff[i] + p2.coeff[i];
    }
}

void disp(poly p)
{
    int i;
    if (p.coeff[0] != 0)
    {
        printf("%d", p.coeff[0]);
        printf(" + ");
    }
    for (i = 1; i < p.exp; i++)
    {
        if (p.coeff[i] != 0)
        {
            if (p.coeff[i] == 1)
            {
                printf("x^%d + ", i);
            }
            else
            {
                printf("%dx^%d + ", p.coeff[i], i);
            }
        }
    }
    if (p.coeff[i] != 0)
    {
        if (p.coeff[i] == 1)
        {
            printf("x^%d", i);
        }
        else
        {
            printf("%dx^%d", p.coeff[i], i);
        }
        printf("\n");
    }
}
