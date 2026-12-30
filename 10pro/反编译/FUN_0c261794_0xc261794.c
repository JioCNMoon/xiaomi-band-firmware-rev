// FUN_0c261794 @ 0xc261794  (thumb)

uint FUN_0c261794(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_4;
  iVar1 = FUN_0c240e88(param_4 + 0xc4c);
  uVar2 = iVar1 - *(int *)(param_4 + 0xc48);
  if ((uint)(param_3 * param_2) <= uVar2) {
    uVar2 = param_3 * param_2;
  }
  if (uVar2 == 0) {
    return 0;
  }
  iVar1 = FUN_0c240e68(param_4 + 0xc4c);
  func_0x0c4c8db0(param_1,iVar1 + *(int *)(param_4 + 0xc48),uVar2,*(int *)(param_4 + 0xc48),iVar3);
  *(uint *)(param_4 + 0xc48) = *(int *)(param_4 + 0xc48) + uVar2;
  return uVar2;
}


