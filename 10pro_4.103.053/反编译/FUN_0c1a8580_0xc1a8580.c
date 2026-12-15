// FUN_0c1a8580 @ 0xc1a8580  (thumb)

void FUN_0c1a8580(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0c1a5a48(param_1,*(int **)(param_1 + 0x14),param_2 - **(int **)(param_1 + 0x14) >> 4,0);
  iVar1 = FUN_0c1a6134(param_1,param_3);
  iVar2 = *(int *)(iVar1 + 0xc);
  uVar3 = *(int *)(iVar1 + 0x60) + 0xfff6;
  *(uint *)(iVar1 + 0x60) = uVar3;
  if ((uVar3 & 0xffff) < 0x51) {
    FUN_0c1b10e8();
  }
  FUN_0c1a6e7c(iVar1,iVar2 + -0x30,0);
  *(int *)(iVar1 + 0x60) = *(int *)(iVar1 + 0x60) + -0xfff6;
  return;
}


