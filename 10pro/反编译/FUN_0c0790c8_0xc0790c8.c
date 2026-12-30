// FUN_0c0790c8 @ 0xc0790c8  (thumb)

void FUN_0c0790c8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [5];
  
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 != 0) {
    iVar1 = FUN_0c0761d4(param_1,0x40000);
    if (iVar1 == 0) {
      iVar5 = *(int *)(iVar6 + 0x1c);
      iVar1 = FUN_0c07a128(iVar6);
      iVar5 = iVar5 - iVar1;
      iVar1 = *(int *)(iVar6 + 0x20);
      iVar2 = FUN_0c07a13c(iVar6);
      iVar1 = iVar1 - iVar2;
    }
    else {
      iVar5 = *(int *)(iVar6 + 0x1c);
      iVar1 = *(int *)(iVar6 + 0x20);
    }
    iVar2 = func_0x0c0c7f18(iVar6,0,0x12);
    aiStack_38[0] = iVar2;
    iVar3 = func_0x0c0c7f18(iVar6,0,0x30);
    aiStack_38[0] = iVar3;
    aiStack_38[0] = func_0x0c0c7f18(iVar6,0,0x34);
    if (aiStack_38[0] << 0x1d < 0) {
      iVar2 = iVar2 + iVar3;
    }
    iVar3 = func_0x0c0c7f18(iVar6,0,0x10);
    aiStack_38[0] = iVar3;
    iVar4 = func_0x0c0c7f18(iVar6,0,0x30);
    param_2 = iVar2 + param_2 + iVar5;
    aiStack_38[0] = iVar4;
    aiStack_38[0] = func_0x0c0c7f18(iVar6,0,0x34);
    if (aiStack_38[0] << 0x1e < 0) {
      iVar3 = iVar3 + iVar4;
    }
    param_3 = iVar3 + param_3 + iVar1;
  }
  param_2 = param_2 - *(int *)(param_1 + 0x1c);
  param_3 = param_3 - *(int *)(param_1 + 0x20);
  if (param_3 != 0 || param_2 != 0) {
    FUN_0c078744(param_1);
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar3 = *(int *)(param_1 + 0x28);
    iStack_48 = iVar1;
    iStack_44 = iVar5;
    iStack_40 = iVar2;
    iStack_3c = iVar3;
    if (iVar6 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_0c077ca8(iVar6,aiStack_38);
      iVar4 = FUN_0c0a7bb4(&iStack_48,aiStack_38,0);
      if (iVar4 == 0) {
        FUN_0c07bad4(iVar6);
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar5 = *(int *)(param_1 + 0x20);
      iVar2 = *(int *)(param_1 + 0x24);
      iVar3 = *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x1c) = iVar1 + param_2;
    *(int *)(param_1 + 0x20) = iVar5 + param_3;
    *(int *)(param_1 + 0x24) = iVar2 + param_2;
    *(int *)(param_1 + 0x28) = iVar3 + param_3;
    iVar1 = FUN_0c07c5e0(param_1);
    if (iVar1 != 0) {
      iVar5 = 0;
      do {
        iVar2 = *(int *)(**(int **)(param_1 + 8) + iVar5 * 4);
        iVar5 = iVar5 + 1;
        *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + param_2;
        *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + param_3;
        *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + param_2;
        *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + param_3;
        FUN_0c077e60();
      } while (iVar1 != iVar5);
    }
    if (iVar6 == 0) {
      FUN_0c078744(param_1);
      return;
    }
    func_0x0c0c7dd0(iVar6,0x25,param_1);
    FUN_0c078744(param_1);
    iVar1 = FUN_0c0a7bb4(param_1 + 0x1c,aiStack_38,0);
    if ((iVar4 != 0) || (iVar1 != 0)) {
      FUN_0c07bad4(iVar6);
    }
  }
  return;
}


