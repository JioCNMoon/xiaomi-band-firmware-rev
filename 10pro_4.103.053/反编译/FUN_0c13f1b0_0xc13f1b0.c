// FUN_0c13f1b0 @ 0xc13f1b0  (thumb)

void FUN_0c13f1b0(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  uint uStack_28;
  
  func_0x0c195d8c(param_1,param_2,0);
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
    iVar2 = FUN_0c143e80(param_1);
    bVar1 = *(byte *)(iVar2 + 0x32);
    uStack_28 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      *(byte *)(iVar2 + 0x32) = bVar1 | 4;
      iVar2 = FUN_0c143e98();
      FUN_0c17a1f8(&iStack_38,0,0x1c,param_4);
      uStack_30 = 0x36;
      iStack_38 = iVar2;
      iStack_34 = iVar2;
      iVar3 = func_0x0c1961f4(iVar2 + 0x2e0,&iStack_38,1);
      if (iVar3 != 1) {
        return;
      }
      func_0x0c1961f4(iVar2 + 0x2e0,&iStack_38,0);
      return;
    }
  }
  return;
}


