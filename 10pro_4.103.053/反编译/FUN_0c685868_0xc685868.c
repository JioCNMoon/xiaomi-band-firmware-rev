// FUN_0c685868 @ 0xc685868  (thumb)

int FUN_0c685868(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    return param_1 + 0x114;
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_0ca57f88();
    iVar1 = *(int *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  iVar1 = (**(code **)(iVar1 + 0x38))(param_1 + 0x170);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x170);
  }
  *(int *)(param_1 + 0x174) = iVar1;
  *(undefined4 *)(param_1 + 0x178) = uVar2;
  func_0x0c5966c8(param_1 + 0x114);
  return param_1 + 0x114;
}


