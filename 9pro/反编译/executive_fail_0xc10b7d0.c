// executive_fail @ 0xc10b7d0  (thumb)

undefined4 executive_fail(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  widget_enable(param_1,0x2c64c316,*(undefined2 *)(unaff_r7 + 0x36));
  iVar1 = func_0x0c0667a4();
  if (iVar1 != 0) {
    uVar2 = on_signal();
    control_btn_click_handler(uVar2,0xfffffffe,0x2c64c320);
  }
  iVar1 = func_0x0c0667a4();
  if (iVar1 != 0) {
    FUN_0c109c12();
  }
  iVar1 = func_0x0c0667a4();
  if (iVar1 != 0) {
    FUN_0c109c12();
  }
  return 1;
}


