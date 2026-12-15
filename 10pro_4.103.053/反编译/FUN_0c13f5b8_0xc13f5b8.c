// FUN_0c13f5b8 @ 0xc13f5b8  (thumb)

void FUN_0c13f5b8(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *param_2 = *(int *)(param_1 + 0x1c);
  param_2[1] = *(int *)(param_1 + 0x20);
  param_2[2] = *(int *)(param_1 + 0x24);
  param_2[3] = *(int *)(param_1 + 0x28);
  iVar1 = func_0x0c195d2c(param_1,0,0x30);
  uVar2 = func_0x0c195d2c(param_1,0,0x34);
  iVar3 = func_0x0c195d2c(param_1,0,0x12);
  if ((uVar2 & 4) != 0) {
    iVar3 = iVar3 + iVar1;
  }
  iVar4 = func_0x0c195d2c(param_1,0,0x13);
  if ((uVar2 & 8) != 0) {
    iVar4 = iVar4 + iVar1;
  }
  iVar5 = func_0x0c195d2c(param_1,0,0x10);
  if ((uVar2 & 2) != 0) {
    iVar5 = iVar5 + iVar1;
  }
  iVar6 = func_0x0c195d2c(param_1,0,0x11);
  *param_2 = *param_2 + iVar3;
  if ((uVar2 & 1) != 0) {
    iVar6 = iVar6 + iVar1;
  }
  param_2[1] = param_2[1] + iVar5;
  param_2[2] = param_2[2] - iVar4;
  param_2[3] = param_2[3] - iVar6;
  return;
}


