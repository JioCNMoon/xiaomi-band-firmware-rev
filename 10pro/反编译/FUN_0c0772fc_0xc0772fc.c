// FUN_0c0772fc @ 0xc0772fc  (thumb)

void FUN_0c0772fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x2c);
  }
  iStack_14 = 0;
  func_0x0c0c7dd0(param_1,0x16,&iStack_14);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    if (iStack_14 == 0) goto LAB_0c077320;
    FUN_0c076240(param_1);
    iVar1 = *(int *)(param_1 + 8);
  }
  *(int *)(iVar1 + 0x2c) = iStack_14;
LAB_0c077320:
  if (iVar2 != iStack_14) {
    FUN_0c078744(param_1);
  }
  return;
}


