
#include <cstddef>
#include <cstdio>

class Cell {
public:
    bool alive{1};
    bool kill() {
        bool state = alive;
        alive = 0;
        return state;
    }
    bool birth() {
        bool state = alive;
        alive = 1;
        return !state;
    }
};

class Grid {
    Cell* cells;
    size_t w;
    size_t h;

public:
    void output() {
        for (size_t i = 0; i < h; ++i) {
            for (size_t j = 0; j < w; ++j) {
                // printf("i:%zu j:%zu\n", i, j);
                if (cells[w*i+j].alive)
                    printf("#");
                else
                    printf("-");
            }
            printf("\n");
        }
    }
    Grid(int w, int h) {
        this->w = w;
        this->h = h;
        this->cells = new Cell[w*h];
    }
    ~Grid() {
        delete[] this->cells;
    }
};

int main(int argc, char** argv) {

    Grid g{4,5};
    g.output();
    return 0;
}
