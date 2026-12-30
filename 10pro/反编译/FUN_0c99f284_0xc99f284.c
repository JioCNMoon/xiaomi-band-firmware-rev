// FUN_0c99f284 @ 0xc99f284  (thumb)

void FUN_0c99f284(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 100) == param_2) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x6c);
  iVar2 = *(int *)(param_1 + 0x68);
  *(int *)(param_1 + 100) = param_2;
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar3 != 0) {
    iVar4 = param_2 - iVar2;
    if (iVar3 < 1) {
      if (iVar4 < iVar3) goto LAB_0c99f2fe;
      if (param_2 <= iVar2) goto LAB_0c99f2ac;
    }
    else if (iVar3 < iVar4) {
LAB_0c99f2fe:
      iVar1 = iVar1 + *(int *)(param_1 + 0x74);
    }
    else if (iVar2 <= param_2) {
LAB_0c99f2ac:
      iVar1 = (iVar4 * *(int *)(param_1 + 0x74)) / iVar3 + iVar1;
    }
    iVar3 = iVar1;
    if (iVar3 < 0xe10) {
      if (iVar3 < 0) {
        do {
          iVar3 = iVar3 + 0xe10;
        } while (iVar3 < 0);
        iVar1 = func_0x0ca00d30(param_1);
        if (iVar1 == iVar3) {
          return;
        }
        goto LAB_0c99f2d0;
      }
    }
    else {
      do {
        iVar3 = iVar3 + -0xe10;
      } while (0xe0f < iVar3);
    }
  }
  iVar1 = func_0x0ca00d30(param_1);
  if (iVar1 == iVar3) {
    return;
  }
LAB_0c99f2d0:
  func_0x0ca01038(param_1,iVar3);
  return;
}


