// src/cpp/dialogbuttonbox.h — QDialogButtonBox wrapper
#pragma once

#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>
#include <QtCore/QString>

// ButtonRole values
inline int QDialogButtonBox_InvalidRole() {
    return static_cast<int>(QDialogButtonBox::InvalidRole);
}

inline int QDialogButtonBox_AcceptRole() {
    return static_cast<int>(QDialogButtonBox::AcceptRole);
}

inline int QDialogButtonBox_RejectRole() {
    return static_cast<int>(QDialogButtonBox::RejectRole);
}

inline int QDialogButtonBox_DestructiveRole() {
    return static_cast<int>(QDialogButtonBox::DestructiveRole);
}

inline int QDialogButtonBox_ActionRole() {
    return static_cast<int>(QDialogButtonBox::ActionRole);
}

inline int QDialogButtonBox_HelpRole() {
    return static_cast<int>(QDialogButtonBox::HelpRole);
}

inline int QDialogButtonBox_YesRole() {
    return static_cast<int>(QDialogButtonBox::YesRole);
}

inline int QDialogButtonBox_NoRole() {
    return static_cast<int>(QDialogButtonBox::NoRole);
}

inline int QDialogButtonBox_ResetRole() {
    return static_cast<int>(QDialogButtonBox::ResetRole);
}

inline int QDialogButtonBox_ApplyRole() {
    return static_cast<int>(QDialogButtonBox::ApplyRole);
}

inline QDialogButtonBox* QDialogButtonBox_new(QWidget* parent) {
    return new QDialogButtonBox(parent);
}

inline void QDialogButtonBox_setStandardButtons(QDialogButtonBox* button_box, int buttons) {
    button_box->setStandardButtons(static_cast<QDialogButtonBox::StandardButtons>(buttons));
}

inline QPushButton* QDialogButtonBox_button(QDialogButtonBox* box, int button) {
    return box->button(static_cast<QDialogButtonBox::StandardButton>(button));
}

inline QPushButton* QDialogButtonBox_addStandardButton(QDialogButtonBox* box, int button) {
    return box->addButton(static_cast<QDialogButtonBox::StandardButton>(button));
}

inline void QDialogButtonBox_addButton(QDialogButtonBox* box, QPushButton* button, int role) {
    box->addButton(button, static_cast<QDialogButtonBox::ButtonRole>(role));
}

inline void QDialogButtonBox_delete(QDialogButtonBox* box) {
    delete box;
}

inline int QDialogButtonBox_buttonCount(QDialogButtonBox* box) {
    return box->buttons().size();
}