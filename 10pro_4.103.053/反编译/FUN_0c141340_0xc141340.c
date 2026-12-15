// FUN_0c141340 @ 0xc141340  (thumb)

int FUN_0c141340(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_34;
  
  iVar1 = func_0x0c195d2c(param_1,0,0x30);
  iVar2 = func_0x0c195d2c(param_1,0,0x34);
  iVar3 = func_0x0c195d2c(param_1,0,0x12);
  if (iVar2 << 0x1d < 0) {
    iVar3 = iVar3 + iVar1;
  }
  uStack_34 = func_0x0c195d2c(param_1,0,0x13);
  if (iVar2 << 0x1c < 0) {
    uStack_34 = uStack_34 + iVar1;
  }
  iVar1 = FUN_0c143fc0(param_1);
  if (iVar1 != 0) {
    iVar2 = 0x1fffffff;
    iVar5 = 0;
    do {
      iVar6 = *(int *)(**(int **)(param_1 + 8) + iVar5 * 4);
      iVar4 = FUN_0c13d758(iVar6,0x40001);
      if (iVar4 == 0) {
        iVar7 = *(int *)(iVar6 + 0x1c);
        iVar4 = func_0x0c195d2c(iVar6,0,0x1a);
        iVar7 = iVar7 - iVar4;
        if (iVar7 <= iVar2) {
          iVar2 = iVar7;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
    if (iVar2 != 0x1fffffff) {
      iVar2 = (*(int *)(param_1 + 0x1c) + iVar3) - iVar2;
      goto LAB_0c1413ec;
    }
  }
  iVar2 = -0x1fffffff;
LAB_0c1413ec:
  iVar1 = FUN_0c13f674(param_1);
  iVar5 = FUN_0c13f4c8(param_1);
  iVar1 = iVar1 - ((iVar5 - uStack_34) - iVar3);
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = iVar1 - *(int *)(*(int *)(param_1 + 8) + 0x24);
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}


