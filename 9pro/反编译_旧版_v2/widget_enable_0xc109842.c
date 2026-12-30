// widget_enable @ 0xc109842  (thumb)

void widget_enable(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  FUN_0c1097dc();
  FUN_0c1097dc();
  FUN_0c1097dc();
  if (-1 < *(int *)(unaff_r4 + 0x20)) {
    uVar1 = on_signal();
    control_btn_click_handler(uVar1,0xfffffffe,0x2c64c0ea);
  }
  return;
}


