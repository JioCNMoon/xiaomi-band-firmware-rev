// miwear_mass_control_notify_cancel @ 0xc8bb858  (FUN_0c3a2658)

void miwear_mass_control_notify_cancel(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cc2a1d8);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x288) = 0;
    return;
  }
  iVar1 = func_0x0c4c9518(param_2,0x2cc9d260);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x288) = 1;
    return;
  }
  func_0x0c9089b4(2,0x2cca6f20,0x2cca6f0c,param_2);
  return;
}


