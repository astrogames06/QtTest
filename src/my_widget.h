#ifndef MY_WIDGET_H
#define MY_WIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QVBoxLayout>
#include <QLabel>

class MyWidget : public QWidget {
    Q_OBJECT
public:
    MyWidget(QWidget *parent = nullptr);

private:
    QLabel *label;
    int val;
    QPushButton *button;

private slots:
    void onButtonClicked();
};

#endif
