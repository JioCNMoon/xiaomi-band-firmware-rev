// render_value_label @ 0xc16c578  (thumb)

undefined4
render_value_label(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_38 [36];
  
  uVar2 = render_remind_view(param_1,auStack_38,param_7,param_8);
  if ((int)uVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = on_create(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,param_5);
    on_language_changed(param_1,auStack_38);
  }
  return uVar1;
}


