// FUN_0c0b11bc @ 0xc0b11bc  (thumb)

void FUN_0c0b11bc(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c0c7f18(param_1,0,0x12);
  iVar2 = func_0x0c0c7f18(param_1,0,0x13);
  iVar3 = func_0x0c0c7f18(param_1,0,0x10);
  iVar4 = func_0x0c0c7f18(param_1,0,0x11);
  iVar5 = FUN_0c077b80(param_1);
  iVar6 = FUN_0c077b94(param_1);
  if ((iVar5 - iVar1) - iVar2 < (iVar6 - iVar3) - iVar4) {
    iVar4 = FUN_0c077b80();
    iVar2 = (iVar4 - iVar1) - iVar2;
    iVar2 = iVar2 - (iVar2 >> 0x1f);
  }
  else {
    iVar2 = FUN_0c077b94(param_1);
    iVar4 = (iVar2 - iVar3) - iVar4;
    iVar2 = iVar4 - (iVar4 >> 0x1f);
  }
  iVar2 = iVar2 >> 1;
  *param_2 = *(int *)(param_1 + 0x1c) + iVar2 + iVar1;
  param_2[1] = *(int *)(param_1 + 0x20) + iVar2 + iVar3;
  *param_3 = iVar2;
  return;
}


