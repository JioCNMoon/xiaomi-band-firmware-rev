// FUN_0c8222ec @ 0xc8222ec  (thumb)

void FUN_0c8222ec(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *param_2 = 0x2cda8b74;
  uVar2 = *(undefined4 *)(param_1 + 4);
  param_2[4] = param_4;
  param_2[1] = uVar2;
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc) - iVar4;
  param_2[2] = param_4;
  param_2[3] = param_4;
  if (iVar3 != param_4) {
    if (iVar3 < param_4) {
      iVar3 = heapcheck();
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != 0) {
        *(int *)(iVar3 + 0xc) = iVar4;
        FUN_0c688864(iVar4,*(int *)(iVar3 + 0x10) - iVar4);
        return;
      }
      return;
    }
    iVar1 = FUN_0c689664(iVar3);
    param_2[2] = iVar1;
    param_2[3] = iVar1;
    param_2[4] = iVar3 + iVar1;
    func_0x0c4c8db0(iVar1,iVar4,iVar3);
    param_2[3] = iVar3 + iVar1;
  }
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  return;
}


