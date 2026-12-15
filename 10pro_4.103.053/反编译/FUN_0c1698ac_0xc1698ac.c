// FUN_0c1698ac @ 0xc1698ac  (thumb)

int FUN_0c1698ac(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_5 == '\x03') {
    iVar1 = FUN_0c141694();
    iVar2 = FUN_0c167bd8();
    iVar3 = func_0x0c195d2c(param_1,0,0x12);
    iVar4 = func_0x0c195d2c(param_1,0,0x13);
    if (iVar1 == 2) {
      iVar1 = *(int *)(iVar2 + 0x24);
      iVar3 = *(int *)(param_1 + 0x24) - iVar4;
    }
    else {
      if (iVar1 == 3) {
        iVar5 = *(int *)(iVar2 + 0x24);
        iVar3 = iVar3 + ((((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) - iVar3) -
                        iVar4) / 2 + *(int *)(param_1 + 0x1c);
        iVar1 = *(int *)(iVar2 + 0x1c);
        goto LAB_0c1699b8;
      }
      if (iVar1 != 1) goto LAB_0c169900;
      iVar1 = *(int *)(iVar2 + 0x1c);
      iVar3 = *(int *)(param_1 + 0x1c) + iVar3;
    }
  }
  else {
    iVar1 = FUN_0c1416ac();
    iVar2 = FUN_0c167bd8();
    iVar3 = func_0x0c195d2c(param_1,0,0x10);
    iVar4 = func_0x0c195d2c(param_1,0,0x11);
    if (iVar1 == 2) {
      iVar1 = *(int *)(iVar2 + 0x28);
      iVar3 = *(int *)(param_1 + 0x28) - iVar4;
    }
    else if (iVar1 == 3) {
      iVar5 = *(int *)(iVar2 + 0x28);
      iVar3 = iVar3 + ((((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar3) - iVar4
                      ) / 2 + *(int *)(param_1 + 0x20);
      iVar1 = *(int *)(iVar2 + 0x20);
LAB_0c1699b8:
      iVar1 = iVar1 + ((iVar5 - iVar1) + 1) / 2;
    }
    else {
      if (iVar1 != 1) {
LAB_0c169900:
        if ((-1 < param_4) && (-1 < param_3)) {
          return param_2;
        }
        goto LAB_0c169926;
      }
      iVar1 = *(int *)(iVar2 + 0x20);
      iVar3 = *(int *)(param_1 + 0x20) + iVar3;
    }
  }
  if (param_4 < 0) {
    if (iVar3 < iVar1) {
      return param_2;
    }
  }
  else {
    if (-1 < param_3) {
      return param_2;
    }
    if (iVar1 < iVar3) {
      return param_2;
    }
  }
LAB_0c169926:
  if (param_2 < 0) {
    iVar3 = param_2 + -2;
    if (iVar3 < 0) {
      iVar3 = param_2 + 1;
    }
    return iVar3 >> 2;
  }
  if (param_2 == 0) {
    return 0;
  }
  return param_2 + 2 >> 2;
}


