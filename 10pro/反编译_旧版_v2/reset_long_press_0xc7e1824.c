// reset_long_press @ 0xc7e1824  (FUN_0c3a2658)

void reset_long_press(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x40) = param_2;
  iVar1 = func_0x0c7f8310();
  if (iVar1 != 0) {
    return;
  }
  func_0x0c7f8370(param_1,*(undefined4 *)(param_1 + 0x40));
  return;
}


