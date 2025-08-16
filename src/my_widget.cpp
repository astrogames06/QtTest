#include "my_widget.h"

MyWidget::MyWidget(QWidget *parent) : QWidget(parent) {
    label = new QLabel("VALUE", this);
    button = new QPushButton("Click me", this);

    QVBoxLayout *layout = new QVBoxLayout();
    layout->addWidget(label);
    layout->addWidget(button);
    setLayout(layout);

    connect(button, &QPushButton::clicked, this, &MyWidget::onButtonClicked);
}

void MyWidget::onButtonClicked() {
    val++;
    std::string val_str = std::to_string(val);
    label->setText(val_str.c_str());
}
