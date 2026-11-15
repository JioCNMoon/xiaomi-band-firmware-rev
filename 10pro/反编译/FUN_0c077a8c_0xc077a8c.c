// FUN_0c077a8c @ 0xc077a8c  (FUN_0c3a2658)

int FUN_0c077a8c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c07c538();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x20);
    iVar6 = *(int *)(param_1 + 0x20);
    iVar2 = func_0x0c07a13c();
    iVar3 = func_0x0c0c7f18(iVar1,0,0x10);
    iVar4 = func_0x0c0c7f18(iVar1,0,0x30);
    iVar1 = func_0x0c0c7f18(iVar1,0,0x34);
    if (iVar1 << 0x1e < 0) {
      iVar3 = iVar3 + iVar4;
    }
    return ((iVar6 - iVar5) + iVar2) - iVar3;
  }
  return *(int *)(param_1 + 0x20);
}


