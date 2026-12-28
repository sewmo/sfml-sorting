#include <iostream>
#include <vector>
#include <random>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <SFML/Window.hpp>

using namespace std;

// Settings
const unsigned int SCREEN_WIDTH = 800;
const unsigned int SCREEN_HEIGHT = 800;

const unsigned int AMOUNT = 200;
const unsigned int MIN = 1;
const unsigned int MAX = 80;

void bubbleSortStep(size_t& i, size_t& j, vector<int>& values) {
    if (i < values.size()) {
        if (j < values.size() - i - 1) {
            if (values[j] > values[j+1]) {
                swap(values[j], values[j+1]);
            }
            j++;
        } else {
            j = 0;
            i++;
        }
    }
}

void generateVector(vector<int>& v, int elements, int min, int max) {
    for (int i = 0; i < elements; i++) {
        v.push_back(min + rand() % (max - min + 1));
    }
}

int main()
{
    srand(time(0));

    vector<int> values;

    sf::Clock clock;
    float delay = 0.001f;

    generateVector(values, AMOUNT, MIN, MAX);

    sf::RenderWindow window(sf::VideoMode(SCREEN_WIDTH, SCREEN_HEIGHT), "Sorting Algorithm");
    sf::RectangleShape rect(sf::Vector2f(25.f, -100.f));
    rect.setFillColor(sf::Color::White);
    rect.setOutlineColor(sf::Color::Black);

    if (AMOUNT < 400) {
        rect.setOutlineThickness(1);
    } else {
        rect.setOutlineThickness(0);
    }

    size_t i = 0;
    size_t j = 0;

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        window.clear();
        for (size_t x = 0; x < values.size(); x++) {
            float rWidth = static_cast<float>(SCREEN_WIDTH) / static_cast<float>(values.size());
            rect.setSize(sf::Vector2f(rWidth, (values[x] * 10) * -1));
            rect.setPosition(sf::Vector2f(x * rWidth, SCREEN_HEIGHT));
            window.draw(rect);
        }
        if (clock.getElapsedTime().asSeconds() >= delay) {
            bubbleSortStep(i, j, values);
            clock.restart();
        }
        window.display();
    }

    return 0;
}