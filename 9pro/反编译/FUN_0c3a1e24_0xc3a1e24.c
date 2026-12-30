// FUN_0c3a1e24 @ 0xc3a1e24  (thumb)

void FUN_0c3a1e24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar3 = *(int *)(iVar1 + 0x250) - *(int *)(iVar1 + 0x24c) >> 2;
  if (uVar3 != 0) {
    uVar2 = *(int *)(iVar1 + 0x270) + 1;
    FUN_0c3a1d04(iVar1,uVar2 - uVar3 * (uVar2 / uVar3),1,uVar3,param_4);
  }
  return;
}


