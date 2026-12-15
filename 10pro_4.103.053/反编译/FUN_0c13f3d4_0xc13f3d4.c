// FUN_0c13f3d4 @ 0xc13f3d4  (thumb)

int FUN_0c13f3d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c143f18();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x20);
    iVar6 = *(int *)(param_1 + 0x20);
    iVar2 = FUN_0c1416f0();
    iVar3 = func_0x0c195d2c(iVar1,0,0x10);
    iVar4 = func_0x0c195d2c(iVar1,0,0x30);
    iVar1 = func_0x0c195d2c(iVar1,0,0x34);
    if (iVar1 << 0x1e < 0) {
      iVar3 = iVar3 + iVar4;
    }
    return ((iVar6 - iVar5) + iVar2) - iVar3;
  }
  return *(int *)(param_1 + 0x20);
}


