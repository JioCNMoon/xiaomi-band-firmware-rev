// system_configuration_onDetached @ 0xc3ba6a0  (FUN_0c3a2658)

void system_configuration_onDetached(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)cRam2010a157;
  if (iVar1 == -1) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    func_0x0c130d20(6,0x2cb7a584,0x2cb7a3e0);
    if (*(char *)(param_1 + 0x21) != '\0') {
      func_0x0c3ba570(param_1);
      return;
    }
    if (*(char *)(param_1 + 0x14) != '\0') {
      func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46404,0);
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      *(undefined1 *)(param_1 + 0x14) = 0;
      func_0x0c130d20(6,0x2cb7a418,0x2cb7a3e0);
      return;
    }
  }
  else {
    iVar2 = iVar1;
    if (iVar1 < 1) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x10) = iVar1;
    *(int *)(param_1 + 0xc) = iVar2 + -1;
    func_0x0c130d20(6,0x2cb7a594,0x2cb7a3e0,(int)cRam2010a157);
  }
  return;
}


