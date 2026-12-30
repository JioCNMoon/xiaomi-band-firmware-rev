// FUN_0c079e74 @ 0xc079e74  (thumb)

int FUN_0c079e74(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_34;
  
  uStack_34 = func_0x0c0c7f18(param_1,0,0x13);
  iVar1 = func_0x0c0c7f18(param_1,0,0x30);
  iVar2 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar2 << 0x1c < 0) {
    uStack_34 = uStack_34 + iVar1;
  }
  iVar1 = func_0x0c0c7f18(param_1,0,0x12);
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  iVar3 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar3 << 0x1d < 0) {
    iVar1 = iVar1 + iVar2;
  }
  iVar2 = FUN_0c07c5e0(param_1);
  if (iVar2 != 0) {
    iVar3 = 0x1fffffff;
    iVar5 = 0;
    do {
      iVar6 = *(int *)(**(int **)(param_1 + 8) + iVar5 * 4);
      iVar4 = FUN_0c0761ec(iVar6,0x40001);
      if (iVar4 == 0) {
        iVar7 = *(int *)(iVar6 + 0x1c);
        iVar4 = func_0x0c0c7f18(iVar6,0,0x1a);
        iVar7 = iVar7 - iVar4;
        if (iVar7 <= iVar3) {
          iVar3 = iVar7;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 != iVar5);
    if (iVar3 != 0x1fffffff) {
      iVar3 = (*(int *)(param_1 + 0x1c) + iVar1) - iVar3;
      goto LAB_0c079f3a;
    }
  }
  iVar3 = -0x1fffffff;
LAB_0c079f3a:
  iVar2 = FUN_0c077da8(param_1);
  iVar5 = FUN_0c077b80(param_1);
  iVar2 = iVar2 - ((iVar5 - uStack_34) - iVar1);
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = iVar2 - *(int *)(*(int *)(param_1 + 8) + 0x20);
  }
  if (iVar2 < iVar3) {
    iVar2 = iVar3;
  }
  return iVar2;
}


