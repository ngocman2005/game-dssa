#ifndef STRUCTURES_H
#define STRUCTURES_H

#include <iostream>
#include <vector>
#include <queue>
#include <map>
#include <algorithm>
#include <random>
#include <cctype>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

using namespace std;

// ===== COLORS =====
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define CYAN    "\033[36m"
#define YELLOW  "\033[33m"
#define GRAY    "\033[90m"

struct Cell {
    bool visited = false;
    bool walls[4] = { true, true, true, true };
    bool trap = false;
};

class Maze {
public:
    int w, h;
    vector<vector<Cell>> g;

    Maze(int W, int H);
    bool in(int x, int y);
    void removeWall(int x, int y, int nx, int ny, int d);
    void gen(int x, int y);
    void addTraps(int c);
    void print(pair<int, int> p, pair<int, int> e);
    vector<pair<int, int>> bfs(pair<int, int> s, pair<int, int> t);
};

// Khai báo hàm logic
void cls();
void wait();
void help();
pair<int, int> enemyMove(Maze& m, pair<int, int> e, pair<int, int> p);
void play(int size);

#endif