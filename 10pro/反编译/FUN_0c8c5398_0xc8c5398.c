// FUN_0c8c5398 @ 0xc8c5398  (thumb)

void FUN_0c8c5398(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *param_2 = 0x2cdb38f4;
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[6] = uVar2;
  param_2[9] = 0;
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x20) - iVar4;
  param_2[7] = 0;
  param_2[8] = 0;
  if (iVar3 != 0) {
    if (iVar3 < 0) goto LAB_0c8c5416;
    iVar1 = FUN_0c689664(iVar3);
    param_2[7] = iVar1;
    param_2[8] = iVar1;
    param_2[9] = iVar3 + iVar1;
    func_0x0ca01220(iVar1,iVar4,iVar3);
    param_2[8] = iVar3 + iVar1;
  }
  param_2[0xc] = 0;
  iVar4 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x2c) - iVar4;
  param_2[10] = 0;
  param_2[0xb] = 0;
  if (iVar3 != 0) {
    if (iVar3 < 0) {
LAB_0c8c5416:
      iVar3 = heapcheck();
      iVar4 = *(int *)(iVar3 + -0xcc);
      if (iVar4 != 0) {
        *(int *)(iVar3 + -200) = iVar4;
        FUN_0c688864(iVar4,*(int *)(iVar3 + -0xc4) - iVar4);
      }
      iVar4 = *(int *)(iVar3 + -0xd8);
      if (iVar4 != 0) {
        *(int *)(iVar3 + -0xd4) = iVar4;
        FUN_0c688864(iVar4,*(int *)(iVar3 + -0xd0) - iVar4);
      }
      return;
    }
    iVar1 = FUN_0c689664(iVar3);
    param_2[10] = iVar1;
    param_2[0xb] = iVar1;
    param_2[0xc] = iVar3 + iVar1;
    func_0x0ca01220(iVar1,iVar4,iVar3);
    param_2[0xb] = iVar3 + iVar1;
  }
  return;
}


