// widget_disable @ 0xc10a698  (thumb)

void widget_disable(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c10a5e8();
  *puVar1 = param_2;
  puVar1[1] = &UNK_0c188389;
  if (param_3 != 0) {
    FUN_0c0ffe22(param_1,0xffffffff);
    control_btn_click_handler(param_1,0xfff0b9d8,param_3);
  }
  control_btn_click_handler(param_1,0xfffffffe,param_4);
  return;
}


