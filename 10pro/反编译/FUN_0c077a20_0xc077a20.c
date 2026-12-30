// FUN_0c077a20 @ 0xc077a20  (thumb)

int FUN_0c077a20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c07c538();
  if (iVar1 == 0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar1 = iVar3;
  }
  else {
    iVar6 = *(int *)(iVar1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar2 = FUN_0c07a128();
    iVar3 = func_0x0c0c7f18(iVar1,0,0x12);
    iVar4 = func_0x0c0c7f18(iVar1,0,0x30);
    iVar1 = func_0x0c0c7f18(iVar1,0,0x34);
    if (iVar1 << 0x1d < 0) {
      iVar3 = iVar3 + iVar4;
    }
    iVar3 = ((iVar5 - iVar6) + iVar2) - iVar3;
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  return iVar3 + (*(int *)(param_1 + 0x24) - iVar1) + 1;
}


