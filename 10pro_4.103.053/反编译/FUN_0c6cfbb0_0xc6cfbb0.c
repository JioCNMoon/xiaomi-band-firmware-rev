// FUN_0c6cfbb0 @ 0xc6cfbb0  (thumb)

void FUN_0c6cfbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = *param_1;
  func_0x0c596cf0(uVar3,2,param_3,param_4,param_4);
  iVar4 = param_1[7];
  iVar1 = *(int *)(iVar4 + 0x8dc);
  FUN_0c6cf8ec(uVar3,0);
  iVar2 = iVar1;
  if (0 < iVar1) {
    iVar2 = iVar1 + -1;
  }
  if (0 < iVar1) {
    *(int *)(iVar4 + 0x8dc) = iVar2;
  }
  return;
}


