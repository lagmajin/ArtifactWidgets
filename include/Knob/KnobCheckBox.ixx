module;

//import std.core;

//
#include <wobjectdefs.h>
#include <QtWidgets/QCheckBox>

export module Widgets.Knob.CheckBox;







export namespace ArtifactWidgets {

 class KnobCheckBoxPrivate;

 class [[deprecated("Use the standard PropertyEditor boolean control instead")]] KnobCheckBox :public QCheckBox{
  W_OBJECT(KnobCheckBox);
 private:
  class Impl;
  Impl* d;
 public:
  explicit KnobCheckBox(QWidget* parent = nullptr);;
  ~KnobCheckBox();
  bool checkBox() const;
  void setValue(bool b);

 };







};
