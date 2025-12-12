#include "menu_animation.hpp"

MenuAnimation::MenuAnimation(const sf::Vector2f &_position)
{
  textures = {
      Config::getInstance()->textures["Pacman_1_neutral"],
      Config::getInstance()->textures["Pacman_1_right_2"],
      Config::getInstance()->textures["Pacman_1_right_1"],
      Config::getInstance()->textures["Pacman_1_right_2"],
  };
  if (!textures.empty())
  {
    sprite = new sf::Sprite(*textures[0]);
    sprite->setPosition(_position);
    sprite->setScale({2.f, 2.f});
  }
  frame_counter = 0;
}

MenuAnimation::~MenuAnimation()
{
  if (sprite != nullptr)
    delete sprite;
}

void MenuAnimation::update()
{
  if (sprite == nullptr || textures.empty())
    return;
  int index = (frame_counter / animation_fps) % 4;
  sprite->setTexture(*(textures[index]));
  frame_counter++;
}

void MenuAnimation::render(sf::RenderTarget *_target) const
{
  if (sprite != nullptr)
  {
    _target->draw(*sprite);
  }
}