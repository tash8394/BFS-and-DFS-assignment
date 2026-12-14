QUESTION ONE
(I)Write an algorithm to learn;
a)BFS
ALGORITHM BFS(Graph, Start)

1. Create an empty queue Q.
2. Mark all vertices as unvisited.
3. Mark Start as visited.
4. Insert Start into Q.

5. WHILE Q is not empty DO
      a. Remove the front vertex V from Q.
      b. Print V.

      c. FOR each neighbour U of V DO
            IF U is unvisited THEN
                Mark U as visited.
                Insert U into Q.
            END IF
         END FOR
   END WHILE

END BFS 


B)DFS
ALGORITHM DFS(Graph, V)

1. Mark V as visited.
2. Print V.

3. FOR each neighbour U of V DO

      IF U is unvisited THEN

          DFS(Graph, U)

      END IF

   END FOR

END DFS
