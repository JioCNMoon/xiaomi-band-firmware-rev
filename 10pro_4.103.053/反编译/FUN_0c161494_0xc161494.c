// FUN_0c161494 @ 0xc161494  (thumb)

void FUN_0c161494(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      FUN_0c17a334(*(int *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
      iVar1 = FUN_0c165cd0();
    }
    else {
      FUN_0c17a334();
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      iVar1 = FUN_0c165cd0();
    }
    if (iVar1 != 0) {
      FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb5c);
    }
    iVar1 = func_0x0c195f84(param_1);
    if (iVar1 != 0) {
      FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb90,iVar1);
      FUN_0c164264(iVar1);
    }
  }
  if ((param_1 != 0x20101378) && (param_1 != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


