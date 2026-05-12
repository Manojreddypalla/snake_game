#include <iostream>
#include <thread>
#include <chrono>

#include <cstdlib>

#include "../include/Game.h"

using namespace std;

Game::Game()
{
    running = true;

    width = 20;
    height = 10;
}
void Game::run()
{
    while(running)
    {
        input();
        update();
        draw();

        this_thread::sleep_for(chrono::milliseconds(500));
    }
}

void Game::input()
{
}

void Game::update()
{
}




void Game::draw()
{
    system("cls");

    for(int i = 0; i < height; i++)
    {
        for(int j = 0; j < width; j++)
        {
            if(i == 0 || i == height - 1 ||
               j == 0 || j == width - 1)
            {
                cout << "#";
            }
            else
            {
                cout << " ";
            }
        }

        cout << endl;
    }
}