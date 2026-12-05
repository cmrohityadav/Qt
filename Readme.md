# Qt

# Layout

## Vertical
- Arranges widgets from top to bottom
## Horizontal
- Arranges widgets from left to right
## Grid
- Arranges widgets in rows and columns

# Signal
- Ek Request or notification
- Just Like EVENT - click,pressed, etc
# Slot
- Ek Response
- EVENT pe kya kare to hum ek function likhte hai
- We write a function to define what should happen when an event occurs

# QMessageBox
- Pop up

# Open Dialog and Another window



```txt

Qt Fundamentals – Qt kya hai, architecture, Qt Creator, Qt libraries.



Qt Widgets – Window, Button, Label, Layouts, Textbox.



Signals & Slots – Qt ka event-driven mechanism, internally kaise kaam karta hai.



Memory Management – QObject parent-child relationship, ownership, destructor.



Qt + C++ OOP – Inheritance, polymorphism, event handling.



Advanced Qt – Model/View, Threading, Networking, TCP/UDP.



Production Project – Ek proper desktop application.
```

# Content

## Signal Slots
- **Signal** = event announce karna.
- **Slot** = event ke response mein execute hone wala function.
- Connect = dono ke beech relationship banana
```md
# Qt Signals & Slots – Custom Signal Example

## 1. Task.h

```cpp
#ifndef TASK_H
#define TASK_H

#include <QObject>
#include <QString>

class Task : public QObject
{
    Q_OBJECT

public:
    explicit Task(const QString& description,
                  QObject* parent = nullptr);

    void complete();

signals:
    void taskCompleted(const QString& description);

private:
    QString m_description;
    bool m_completed = false;
};

#endif
```

## 2. Task.cpp

```cpp
#include "Task.h"
#include <QDebug>

Task::Task(const QString& description, QObject* parent)
    : QObject(parent),
      m_description(description)
{}

void Task::complete()
{
    if (!m_completed) {
        m_completed = true;

        qInfo() << "Task Completed:" << m_description;

        emit taskCompleted(m_description);
    }
}
```

## 3. main.cpp

```cpp
#include <QCoreApplication>
#include <QDebug>
#include "Task.h"

void onTaskCompleted(const QString& description)
{
    qInfo() << "[slot] Task completed:" << description;
}

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    Task task1("BUY CUPID", &app);
    Task task2("BUY TCS", &app);

    QObject::connect(
        &task1, &Task::taskCompleted,
        onTaskCompleted
    );

    QObject::connect(
        &task2, &Task::taskCompleted,
        onTaskCompleted
    );

    task1.complete();
    task2.complete();

    return 0;
}
```

## 4. Important Concepts

| Concept | Meaning |
|---|---|
| `Q_OBJECT` | Enables Qt Meta-Object System |
| `signals:` | Declares signals |
| `emit` | Emits a signal |
| `QObject::connect()` | Connects signal to slot |
| `&Task::taskCompleted` | Pointer to member signal |
| `onTaskCompleted()` | Slot / receiver function |
| `MOC` | Generates meta-object related C++ code |

## 5. Execution Flow

1. Create two Task objects.
2. Connect both objects' signals to the same slot.
3. Call `task1.complete()`.
4. Task emits `taskCompleted(description)`.
5. Connected slot receives the description.
6. Same process repeats for `task2`.

**Note:** Default `AutoConnection` executes directly when sender and receiver are in the same thread. `QueuedConnection` schedules slot execution through the receiver's event loop.

```