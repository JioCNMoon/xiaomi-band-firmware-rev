// widget_enable @ 0xc109bfc  (thumb)

void widget_enable(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c107540();
  control_btn_click_handler((int)uVar1,0xfffffffe,(int)((ulonglong)uVar1 >> 0x20));
  return;
}


