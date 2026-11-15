//  @ 0xc109850  (thumb)

void FUN_0c109850(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  
  FUN_0c1097dc(param_1,0x2c64c0e0,*(undefined4 *)(unaff_r4 + 0x1c));
  FUN_0c1097dc();
  if (-1 < *(int *)(unaff_r4 + 0x20)) {
    uVar1 = on_signal();
    control_btn_click_handler(uVar1,0xfffffffe,0x2c64c0ea);
  }
  return;
}


