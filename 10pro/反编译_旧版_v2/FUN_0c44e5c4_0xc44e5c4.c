// FUN_0c44e5c4 @ 0xc44e5c4  (FUN_0c3a2658)

int FUN_0c44e5c4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c4c9578();
  iVar5 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(iVar1 + 0x20);
  iVar2 = func_0x0c4c7f80();
  iVar3 = func_0x0c4c9448(iVar1,0,0x10);
  iVar4 = func_0x0c4c9448(iVar1,0,0x30);
  iVar1 = func_0x0c4c9448(iVar1,0,0x34);
  if (iVar1 << 0x1e < 0) {
    iVar3 = iVar3 + iVar4;
  }
  return (iVar5 - (iVar6 - iVar2)) - iVar3;
}


