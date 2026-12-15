// FUN_0c142060 @ 0xc142060  (thumb)

int FUN_0c142060(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  cVar1 = func_0x0c195d2c(param_1,0,0x27);
  if (cVar1 != '\x01') {
    iVar4 = FUN_0c143fc0();
    if (iVar4 == 0) {
      iVar6 = -0x1fffffff;
    }
    else {
      iVar5 = 0;
      iVar6 = -0x1fffffff;
      do {
        iVar7 = *(int *)(**(int **)(param_1 + 8) + iVar5 * 4);
        iVar2 = FUN_0c13d758(iVar7,0x40001);
        if (iVar2 == 0) {
          iVar8 = *(int *)(iVar7 + 0x24);
          iVar2 = func_0x0c195d2c(iVar7,0,0x1b);
          iVar8 = iVar8 + iVar2;
          if (iVar6 < iVar8) {
            iVar6 = iVar8;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar4 != iVar5);
    }
    iVar4 = func_0x0c195d2c(param_1,0,0x30);
    uVar3 = func_0x0c195d2c(param_1,0,0x34);
    iVar5 = func_0x0c195d2c(param_1,0,0x12);
    if ((uVar3 & 4) != 0) {
      iVar5 = iVar5 + iVar4;
    }
    iVar2 = func_0x0c195d2c(param_1,0,0x13);
    if ((uVar3 & 8) != 0) {
      iVar2 = iVar2 + iVar4;
    }
    if (iVar6 != -0x1fffffff) {
      iVar6 = iVar6 - (*(int *)(param_1 + 0x24) - iVar2);
    }
    iVar4 = FUN_0c13f674(param_1);
    iVar7 = FUN_0c13f4c8(param_1);
    iVar4 = iVar4 - ((iVar7 - iVar2) - iVar5);
    if (*(int *)(param_1 + 8) != 0) {
      iVar4 = iVar4 + *(int *)(*(int *)(param_1 + 8) + 0x24);
    }
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    return iVar4;
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0x24);
  }
  return iVar4;
}


