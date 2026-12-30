// FUN_0c079d7c @ 0xc079d7c  (thumb)

int FUN_0c079d7c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c07c5e0();
  if (iVar1 == 0) {
    iVar4 = -0x1fffffff;
  }
  else {
    iVar3 = 0;
    iVar4 = -0x1fffffff;
    do {
      iVar5 = *(int *)(**(int **)(param_1 + 8) + iVar3 * 4);
      iVar2 = FUN_0c0761ec(iVar5,0x40001);
      if (iVar2 == 0) {
        iVar6 = *(int *)(iVar5 + 0x24);
        iVar2 = func_0x0c0c7f18(iVar5,0,0x1b);
        iVar6 = iVar6 + iVar2;
        if (iVar4 < iVar6) {
          iVar4 = iVar6;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  iVar1 = func_0x0c0c7f18(param_1,0,0x13);
  iVar3 = func_0x0c0c7f18(param_1,0,0x30);
  iVar2 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar2 << 0x1c < 0) {
    iVar1 = iVar1 + iVar3;
  }
  iVar3 = func_0x0c0c7f18(param_1,0,0x12);
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  iVar5 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar5 << 0x1d < 0) {
    iVar3 = iVar3 + iVar2;
  }
  if (iVar4 != -0x1fffffff) {
    iVar4 = iVar4 - (*(int *)(param_1 + 0x24) - iVar1);
  }
  iVar2 = FUN_0c077da8(param_1);
  iVar5 = FUN_0c077b80(param_1);
  iVar2 = iVar2 - ((iVar5 - iVar1) - iVar3);
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 8) + 0x20);
  }
  if (iVar2 < iVar4) {
    iVar2 = iVar4;
  }
  return iVar2;
}


