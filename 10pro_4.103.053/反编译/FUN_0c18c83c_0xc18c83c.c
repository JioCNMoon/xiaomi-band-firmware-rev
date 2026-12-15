// FUN_0c18c83c @ 0xc18c83c  (thumb)

void FUN_0c18c83c(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = func_0x0c195d2c(param_1,0,0x12);
  iVar2 = func_0x0c195d2c(param_1,0,0x13);
  iVar3 = func_0x0c195d2c(param_1,0,0x10);
  iVar4 = func_0x0c195d2c(param_1,0,0x11);
  iVar5 = FUN_0c13f4c8(param_1);
  iVar6 = FUN_0c13f4dc(param_1);
  if ((iVar5 - iVar1) - iVar2 < (iVar6 - iVar3) - iVar4) {
    iVar4 = FUN_0c13f4c8();
    uVar7 = (iVar4 - iVar1) - iVar2;
  }
  else {
    iVar2 = FUN_0c13f4dc(param_1);
    uVar7 = (iVar2 - iVar3) - iVar4;
  }
  uVar7 = uVar7 >> 1;
  *param_2 = *(int *)(param_1 + 0x1c) + uVar7 + iVar1;
  param_2[1] = *(int *)(param_1 + 0x20) + uVar7 + iVar3;
  *param_3 = uVar7;
  return;
}


