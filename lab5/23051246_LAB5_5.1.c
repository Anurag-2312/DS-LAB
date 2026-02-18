#include <stdio.h>
#include <stdlib.h>

struct poly
{
    int coeff, exp;
    struct poly *next;
};
typedef struct poly POLY;

POLY *create_poly(POLY *p)
{
    POLY *curr, *prev = NULL;
    int n, i;
    printf("Enter the number of terms of polynomials: ");
    scanf("%d", &n);
    if (n != 0)
    {
        printf("Enter coefficient and exponent: \n");
    }
    for (i = 0; i < n; i++)
    {
        curr = (POLY *)malloc(sizeof(POLY));
        curr->next = NULL;
        scanf("%d %d", &curr->coeff, &curr->exp);
        if (p == NULL)
        {
            p = curr;
        }
        else
        {
            prev->next = curr;
        }
        prev = curr;
    }
    return p;
}

void disp_poly(POLY *p)
{
    printf("\nPolynomial expression: ");
    while (p != NULL)
    {
        printf("%dx^%d", p->coeff, p->exp);
        if (p->next != NULL)
        {
            printf(" + ");
        }
        p = p->next;
    }
    printf("\n");
}

POLY *add_poly(POLY *p1, POLY *p2)
{
    POLY *curr, *prev = NULL, *t1, *t2, *t3 = NULL;
    t1 = p1;
    t2 = p2;
    while (t1 != NULL && t2 != NULL)
    {
        if (t1->coeff + t2->coeff == 0)
        {
            t1 = t1->next;
            t2 = t2->next;
            continue;
        }
        curr = (POLY *)malloc(sizeof(POLY));
        curr->next = NULL;
        if (t3 == NULL)
        {
            t3 = curr;
            prev = curr;
        }
        else
        {
            prev->next = curr;
            prev = curr;
        }
        if (t1->exp == t2->exp)
        {
            curr->coeff = t1->coeff + t2->coeff;
            curr->exp = t1->exp;
            t1 = t1->next;
            t2 = t2->next;
        }
        else if (t1->exp < t2->exp)
        {
            curr->coeff = t1->coeff;
            curr->exp = t1->exp;
            t1 = t1->next;
        }
        else
        {
            curr->coeff = t2->coeff;
            curr->exp = t2->exp;
            t2 = t2->next;
        }
    }

    if (t1 == NULL)
    {
        append_poly(prev, t2);
    }
    else if (t2 == NULL)
    {
        append_poly(prev, t1);
    }

    return t3;
}

void append_poly(POLY *p, POLY *q)
{
    POLY *temp;
    while (q != NULL)
    {
        temp = (POLY *)malloc(sizeof(POLY));
        temp->next = NULL;
        p->next = temp;
        p = temp;
        temp->coeff = q->coeff;
        temp->exp = q->exp;
        q = q->next;
    }
}

int main()
{
    POLY *p1 = NULL, *p2 = NULL, *sum = NULL;

    printf("Polynomial-1:\n");
    p1 = create_poly(p1);

    printf("Polynomial-2:\n");
    p2 = create_poly(p2);

    printf("First Polynomial:");
    disp_poly(p1);
    printf("Second Polynomial:");
    disp_poly(p2);

    sum = add_poly(p1, p2);

    printf("Sum of Polynomials:");
    disp_poly(sum);

    return 0;
}
