// FUN_0c09f970 @ 0xc09f970  (thumb)

int FUN_0c09f970(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c0761d4(param_1,0x20);
  if (iVar1 == 0) {
    if (param_4 + param_2 < 0) {
      param_2 = -param_4;
    }
    if (param_2 < param_3) {
      return param_2;
    }
    return param_3;
  }
  if (param_5 == '\x03') {
    iVar2 = FUN_0c07a0e0(param_1);
    iVar3 = FUN_0c09e154();
    iVar1 = func_0x0c0c7f18(param_1,0,0x12);
    iVar4 = func_0x0c0c7f18(param_1,0,0x13);
    if (iVar2 == 2) {
      iVar2 = *(int *)(iVar3 + 0x24);
      iVar1 = *(int *)(param_1 + 0x24) - iVar4;
    }
    else {
      if (iVar2 == 3) {
        iVar5 = *(int *)(iVar3 + 0x24);
        iVar1 = iVar1 + ((((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) - iVar1) -
                        iVar4) / 2 + *(int *)(param_1 + 0x1c);
        iVar2 = *(int *)(iVar3 + 0x1c);
        goto LAB_0c09fa6e;
      }
      if (iVar2 != 1) goto LAB_0c09fa38;
      iVar2 = *(int *)(iVar3 + 0x1c);
      iVar1 = *(int *)(param_1 + 0x1c) + iVar1;
    }
  }
  else {
    iVar2 = FUN_0c07a0f8();
    iVar3 = FUN_0c09e154();
    iVar1 = func_0x0c0c7f18(param_1,0,0x10);
    iVar4 = func_0x0c0c7f18(param_1,0,0x11);
    if (iVar2 == 2) {
      iVar2 = *(int *)(iVar3 + 0x28);
      iVar1 = *(int *)(param_1 + 0x28) - iVar4;
    }
    else if (iVar2 == 3) {
      iVar5 = *(int *)(iVar3 + 0x28);
      iVar1 = iVar1 + ((((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar1) - iVar4
                      ) / 2 + *(int *)(param_1 + 0x20);
      iVar2 = *(int *)(iVar3 + 0x20);
LAB_0c09fa6e:
      iVar2 = iVar2 + ((iVar5 - iVar2) + 1) / 2;
    }
    else {
      if (iVar2 != 1) {
LAB_0c09fa38:
        if ((-1 < param_4) && (-1 < param_3)) {
          return param_2;
        }
        goto LAB_0c09fa42;
      }
      iVar2 = *(int *)(iVar3 + 0x20);
      iVar1 = *(int *)(param_1 + 0x20) + iVar1;
    }
  }
  if (param_4 < 0) {
    if (iVar1 < iVar2) {
      return param_2;
    }
  }
  else {
    if (-1 < param_3) {
      return param_2;
    }
    if (iVar2 < iVar1) {
      return param_2;
    }
  }
LAB_0c09fa42:
  if (param_2 < 0) {
    iVar1 = param_2 + -2;
    if (iVar1 < 0) {
      iVar1 = param_2 + 1;
    }
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = param_2 + 2;
  }
  return iVar1 >> 2;
}


