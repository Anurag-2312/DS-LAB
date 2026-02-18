#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

#define MAX 100

void createGraph(int adjMatrix[MAX][MAX], int vertices);
void displayDegree(int adjMatrix[MAX][MAX], int vertices);
void BFS(int adjMatrix[MAX][MAX], int vertices, int startVertex);

int main()
{
    int vertices;
    int adjMatrix[MAX][MAX] = {0};
    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    createGraph(adjMatrix, vertices);

    printf("\nVertex Degree\n");
    displayDegree(adjMatrix, vertices);

    printf("\nBFS Traversal Sequence starting from vertex 1:\n");
    BFS(adjMatrix, vertices, 0);
    printf("\n");

    return 0;
}

void createGraph(int adjMatrix[MAX][MAX], int vertices)
{
    char response;

    for (int i = 0; i < vertices; i++)
    {
        for (int j = i + 1; j < vertices; j++)
        {
            printf("Vertices %d & %d are Adjacent? (Y/N): ", i + 1, j + 1);
            scanf(" %c", &response);

            response = tolower(response);

            if (response == 'y')
            {
                adjMatrix[i][j] = 1;
                adjMatrix[j][i] = 1;
            }
        }
    }
}

void displayDegree(int adjMatrix[MAX][MAX], int vertices)
{
    for (int i = 0; i < vertices; i++)
    {
        int degree = 0;
        for (int j = 0; j < vertices; j++)
        {
            if (adjMatrix[i][j] == 1)
            {
                degree++;
            }
        }
        printf("%d %d\n", i + 1, degree);
    }
}

void BFS(int adjMatrix[MAX][MAX], int vertices, int startVertex)
{
    bool visited[MAX] = {false};
    int queue[MAX], front = 0, rear = 0;

    queue[rear++] = startVertex;
    visited[startVertex] = true;

    while (front < rear)
    {
        int currentVertex = queue[front++];
        printf("%d ", currentVertex + 1);

        for (int i = 0; i < vertices; i++)
        {
            if (adjMatrix[currentVertex][i] == 1 && !visited[i])
            {
                queue[rear++] = i;
                visited[i] = true;
            }
        }
    }
}
