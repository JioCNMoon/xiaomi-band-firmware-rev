// FUN_0c600378 @ 0xc600378  (thumb)

void FUN_0c600378(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596100(param_1,0,0x5a);
  if (iVar1 != 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar2 = func_0x0c596f18(iVar1,&uStack_30,0x30,0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc) / 2;
      iVar1 = (int)(((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x10)) * 2 + (short)uStack_24 * -2) -
                   (uStack_28 & 0xffff)) / 2;
      iVar3 = iVar1 - iVar2;
      if (iVar3 != 0) {
        func_0x0c596568(param_1,iVar2 - iVar1,0);
        func_0x0c595d88(param_1,iVar3,0);
        return;
      }
    }
  }
  return;
}


