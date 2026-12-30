// FUN_0c8173a2 @ 0xc8173a2  (thumb)

void FUN_0c8173a2(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_2 = 0x2cda7fd0;
  iVar2 = *(int *)(param_1 + 4);
  param_2[4] = 0;
  param_2[1] = iVar2;
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc) - iVar4;
  param_2[2] = 0;
  param_2[3] = 0;
  if (iVar3 != 0) {
    if (iVar3 < 0) {
      heapcheck();
      uVar1 = (uint)*(byte *)(iVar2 + 0x1f);
      iVar2 = *(int *)(uVar1 + 8);
      if (iVar2 != 0) {
        *(int *)(uVar1 + 0xc) = iVar2;
        FUN_0c688864(iVar2,*(int *)(uVar1 + 0x10) - iVar2);
        return;
      }
      return;
    }
    iVar2 = FUN_0c689664(iVar3);
    param_2[2] = iVar2;
    param_2[3] = iVar2;
    param_2[4] = iVar3 + iVar2;
    func_0x0c4c8db0(iVar2,iVar4,iVar3);
    param_2[3] = iVar3 + iVar2;
  }
  return;
}


