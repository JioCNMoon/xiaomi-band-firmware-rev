// FUN_0c0b8b00 @ 0xc0b8b00  (FUN_0c3a2658)

void FUN_0c0b8b00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar1 = func_0x0c07c548(*(int *)(param_1 + 0x34),0), iVar1 != 0)) {
    iVar2 = func_0x0c077b94();
    iVar3 = func_0x0c077c28(param_1);
    if (iVar3 < iVar2) {
      iVar2 = func_0x0c0c7f18(iVar1,0,0x5a);
      iVar2 = *(int *)(iVar2 + 0xc);
      iVar1 = func_0x0c0c7f18(iVar1,0,0x5c);
      func_0x0c07b5e0(*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x48) * (iVar1 + iVar2),0);
      func_0x0c078744(*(undefined4 *)(param_1 + 0x34));
      return;
    }
  }
  return;
}


