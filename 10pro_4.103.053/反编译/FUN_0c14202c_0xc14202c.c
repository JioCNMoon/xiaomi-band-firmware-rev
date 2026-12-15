// FUN_0c14202c @ 0xc14202c  (thumb)

int FUN_0c14202c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  
  cVar1 = func_0x0c195d2c(param_1,0,0x27);
  if (cVar1 != '\x01') {
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 != 0) {
      iVar5 = -*(int *)(iVar5 + 0x24);
    }
    return iVar5;
  }
  iVar5 = func_0x0c195d2c(param_1,0,0x30);
  iVar2 = func_0x0c195d2c(param_1,0,0x34);
  iVar3 = func_0x0c195d2c(param_1,0,0x12);
  if (iVar2 << 0x1d < 0) {
    iVar3 = iVar3 + iVar5;
  }
  iStack_34 = func_0x0c195d2c(param_1,0,0x13);
  if (iVar2 << 0x1c < 0) {
    iStack_34 = iStack_34 + iVar5;
  }
  iVar5 = FUN_0c143fc0(param_1);
  if (iVar5 != 0) {
    iVar2 = 0x1fffffff;
    iVar6 = 0;
    do {
      iVar7 = *(int *)(**(int **)(param_1 + 8) + iVar6 * 4);
      iVar4 = FUN_0c13d758(iVar7,0x40001);
      if (iVar4 == 0) {
        iVar8 = *(int *)(iVar7 + 0x1c);
        iVar4 = func_0x0c195d2c(iVar7,0,0x1a);
        iVar8 = iVar8 - iVar4;
        if (iVar8 <= iVar2) {
          iVar2 = iVar8;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar5 != iVar6);
    if (iVar2 != 0x1fffffff) {
      iVar2 = (*(int *)(param_1 + 0x1c) + iVar3) - iVar2;
      goto LAB_0c1413ec;
    }
  }
  iVar2 = -0x1fffffff;
LAB_0c1413ec:
  iVar5 = FUN_0c13f674(param_1);
  iVar6 = FUN_0c13f4c8(param_1);
  iVar5 = iVar5 - ((iVar6 - iStack_34) - iVar3);
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = iVar5 - *(int *)(*(int *)(param_1 + 8) + 0x24);
  }
  if (iVar5 < iVar2) {
    iVar5 = iVar2;
  }
  return iVar5;
}


