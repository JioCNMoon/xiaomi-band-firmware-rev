// FUN_0c13e834 @ 0xc13e834  (thumb)

void FUN_0c13e834(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  iStack_14 = 0;
  func_0x0c196174(param_1,0x19,&iStack_14);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    if (iStack_14 == 0) goto LAB_0c13e858;
    FUN_0c13d7ac(param_1);
    iVar1 = *(int *)(param_1 + 8);
  }
  *(int *)(iVar1 + 0x30) = iStack_14;
LAB_0c13e858:
  if (iVar2 != iStack_14) {
    FUN_0c13fc14(param_1);
  }
  return;
}


