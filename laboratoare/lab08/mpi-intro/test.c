#include <stdio.h>
#include <mpi.h>
#include <unistd.h>

int x;

int main(int argc, char *argv[]) {
    int rank, size;

    MPI_Init(&argc, &argv);
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    if (rank == 0) {
        x = 42;
    } else {
        sleep(5);
    }

    printf("Inainte de broadcast eu rank %d stiu x = %d\n", rank, x);

    MPI_Bcast(&x, 1, MPI_INT, 0, MPI_COMM_WORLD);

    printf("Dupa broadcast eu rank %d stiu x = %d\n", rank, x);

    MPI_Finalize();
    return 0;
}