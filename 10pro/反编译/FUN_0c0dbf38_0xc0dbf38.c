// FUN_0c0dbf38 @ 0xc0dbf38  (FUN_0c3a2658)

void FUN_0c0dbf38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = iRam200b24d4;
  if (iRam200b24d4 == param_1) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 == 0) {
      (**(code **)(iRam200b24d4 + 0xc0))();
      *(undefined4 *)(iVar2 + 0xc0) = 0;
      return;
    }
  }
  iVar2 = *(int *)(param_1 + 0xbc);
  *(int *)(param_1 + 0xb8) = iVar2;
  *(int *)(param_1 + 0xbc) = iVar2 + -0xdc;
  func_0x0c4c8db0(iVar2 + -0xdc,iVar2,0xdc,0x200b24d4,param_4);
  **(int **)(param_1 + 0xbc) = (int)(*(int **)(param_1 + 0xbc) + 0x37);
  *(undefined **)(*(int *)(param_1 + 0xbc) + 0x8c) = &UNK_0c19bfa1;
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 4) = 0x80;
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x90) = 0x1000000;
  return;
}


