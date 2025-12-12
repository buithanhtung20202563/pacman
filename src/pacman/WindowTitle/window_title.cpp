#include "window_title.hpp"

WindowTitle::WindowTitle(const std::string &_content,
                         const sf::Vector2f &_position)
    : text(*Config::getInstance()->font, _content, 30) {
  content = _content;
  text.setLetterSpacing(1.25);
  text.setFillColor(sf::Color::Yellow);
  text.setPosition(_position);
}
WindowTitle::~WindowTitle() { /* nothing to do here */
}

void WindowTitle::render(sf::RenderTarget *_target) const {
  _target->draw(text);
}

void WindowTitle::update() { /* Nothing to do here */
}
