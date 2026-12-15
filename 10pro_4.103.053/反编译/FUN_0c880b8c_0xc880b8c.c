// FUN_0c880b8c @ 0xc880b8c  (thumb)

void FUN_0c880b8c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c596100(param_1,0,0x12);
  iVar2 = func_0x0c596100(param_1,0,0x13);
  if (*(char *)(param_1 + 0x6c) == '\0') {
    iVar3 = func_0x0c596100(param_1,0,0x14);
  }
  else {
    iVar3 = func_0x0c596100(param_1,0,0x15);
  }
  iVar4 = func_0x0c596100(param_1,0,0x10);
  iVar5 = func_0x0c596100(param_1,0,0x11);
  func_0x0c596820(param_1);
  iVar3 = iVar3 * (param_2 + -1);
  if (*(char *)(param_1 + 0x6c) == '\0') {
    iVar6 = *(int *)(param_1 + 0x34);
    *param_3 = param_2 * iVar6 + iVar2 + iVar1 + iVar3 + 1;
    param_3[1] = iVar5 + iVar4 + iVar6 + 1;
    return;
  }
  iVar6 = *(int *)(param_1 + 0x34);
  *param_3 = iVar6 + iVar2 + iVar1 + 1;
  param_3[1] = param_2 * iVar6 + iVar5 + iVar4 + iVar3 + 1;
  return;
}


