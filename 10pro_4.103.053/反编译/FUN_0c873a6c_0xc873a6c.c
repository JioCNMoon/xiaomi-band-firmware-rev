// FUN_0c873a6c @ 0xc873a6c  (thumb)

void FUN_0c873a6c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  func_0x0c5974f0();
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c88d840(*(int *)(param_1 + 0x3c),param_4 * 1000);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c88d840(*(int *)(param_1 + 0x38),param_4 + param_3 * 0x3c);
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    return;
  }
  param_3 = param_3 + param_2 * 0x3c;
  if (*(int *)(iVar1 + 100) == param_3) {
    return;
  }
  iVar4 = *(int *)(iVar1 + 0x6c);
  iVar3 = *(int *)(iVar1 + 0x68);
  *(int *)(iVar1 + 100) = param_3;
  iVar2 = *(int *)(iVar1 + 0x70);
  if (iVar4 != 0) {
    iVar5 = param_3 - iVar3;
    if (iVar4 < 1) {
      if (iVar5 < iVar4) goto LAB_0c88d8c0;
      if (param_3 <= iVar3) goto LAB_0c88d868;
    }
    else if (iVar4 < iVar5) {
LAB_0c88d8c0:
      iVar2 = iVar2 + *(int *)(iVar1 + 0x74);
    }
    else if (iVar3 <= param_3) {
LAB_0c88d868:
      iVar2 = (iVar5 * *(int *)(iVar1 + 0x74)) / iVar4 + iVar2;
    }
    iVar4 = iVar2;
    if (iVar4 < 0xe10) {
      if (iVar4 < 0) {
        do {
          iVar4 = iVar4 + 0xe10;
        } while (iVar4 < 0);
        iVar2 = func_0x0c596750(iVar1);
        if (iVar2 == iVar4) {
          return;
        }
        goto LAB_0c88d88c;
      }
    }
    else {
      do {
        iVar4 = iVar4 + -0xe10;
      } while (0xe0f < iVar4);
    }
  }
  iVar2 = func_0x0c596750(iVar1);
  if (iVar2 == iVar4) {
    return;
  }
LAB_0c88d88c:
  (*(code *)0x1c0733f5)(iVar1,iVar4);
  return;
}


