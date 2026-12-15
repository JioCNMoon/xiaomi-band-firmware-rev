// FUN_0c141718 @ 0xc141718  (thumb)

int FUN_0c141718(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = FUN_0c143fc0();
  if (iVar1 == 0) {
    iVar5 = -0x1fffffff;
  }
  else {
    iVar4 = 0;
    iVar5 = -0x1fffffff;
    do {
      iVar6 = *(int *)(**(int **)(param_1 + 8) + iVar4 * 4);
      iVar2 = FUN_0c13d758(iVar6,0x40001);
      if (iVar2 == 0) {
        iVar7 = *(int *)(iVar6 + 0x28);
        iVar2 = func_0x0c195d2c(iVar6,0,0x19);
        iVar7 = iVar7 + iVar2;
        if (iVar5 < iVar7) {
          iVar5 = iVar7;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
  }
  iVar1 = func_0x0c195d2c(param_1,0,0x30);
  uVar3 = func_0x0c195d2c(param_1,0,0x34);
  iVar4 = func_0x0c195d2c(param_1,0,0x10);
  if ((uVar3 & 2) != 0) {
    iVar4 = iVar4 + iVar1;
  }
  iVar2 = func_0x0c195d2c(param_1,0,0x11);
  if ((uVar3 & 1) != 0) {
    iVar2 = iVar2 + iVar1;
  }
  if (iVar5 != -0x1fffffff) {
    iVar5 = iVar5 - (*(int *)(param_1 + 0x28) - iVar2);
  }
  iVar1 = FUN_0c13f69c(param_1);
  iVar6 = FUN_0c13f4dc(param_1);
  iVar1 = iVar1 - ((iVar6 - iVar4) - iVar2);
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 8) + 0x28);
  }
  if (iVar1 < iVar5) {
    iVar1 = iVar5;
  }
  return iVar1;
}


