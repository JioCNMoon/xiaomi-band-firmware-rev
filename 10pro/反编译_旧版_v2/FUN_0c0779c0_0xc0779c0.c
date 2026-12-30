// FUN_0c0779c0 @ 0xc0779c0  (FUN_0c3a2658)

int FUN_0c0779c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c07c538();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x1c);
    iVar6 = *(int *)(param_1 + 0x1c);
    iVar2 = func_0x0c07a128();
    iVar3 = func_0x0c0c7f18(iVar1,0,0x12);
    iVar4 = func_0x0c0c7f18(iVar1,0,0x30);
    iVar1 = func_0x0c0c7f18(iVar1,0,0x34);
    if (iVar1 << 0x1d < 0) {
      iVar3 = iVar3 + iVar4;
    }
    return ((iVar6 - iVar5) + iVar2) - iVar3;
  }
  return *(int *)(param_1 + 0x1c);
}


