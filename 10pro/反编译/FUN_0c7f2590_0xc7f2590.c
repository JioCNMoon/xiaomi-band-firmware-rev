// FUN_0c7f2590 @ 0xc7f2590  (FUN_0c3a2658)

int FUN_0c7f2590(undefined4 param_1,ushort *param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char acStack_19 [5];
  
  func_0x0c8405a4(param_2);
  uVar3 = *param_2 & 0xfff;
  if (uVar3 == 0xc) {
    iVar4 = 0;
    iVar2 = (int)(uint)*param_2 >> 0xc;
    acStack_19[0] = '\0';
    if (iVar2 == 5) {
      iVar4 = *(int *)(param_2 + 2) + 4;
    }
    else if (iVar2 == 4) {
      iVar4 = *(int *)(param_2 + 2);
    }
    iVar4 = func_0x0c7f2200(param_1,iVar4,acStack_19);
    if (acStack_19[0] == '\x02') {
      func_0x0c85475c(2,0x2cc98c44,0x2cc98c2c,0x191);
    }
    *param_3 = 1;
    return iVar4;
  }
  if (uVar3 == 0x41) {
    iVar4 = func_0x0c7f833c(param_1);
    if ((int)(uint)*param_2 >> 0xc == 5) {
      iVar2 = *(int *)(param_2 + 2) + 4;
    }
    else if ((int)(uint)*param_2 >> 0xc == 4) {
      iVar2 = *(int *)(param_2 + 2);
    }
    else {
      iVar2 = 0;
    }
    piVar1 = (int *)func_0x0c842784(iVar4 + 0x4c,iVar2);
    if ((piVar1 != (int *)0x0) && (iVar4 = func_0x0c840790(piVar1,0x41,0xb4), -1 < iVar4)) {
      iVar2 = *piVar1 + iVar4 * 8;
      if (iVar2 != 0) {
        iVar4 = (int)(uint)*(ushort *)(*piVar1 + iVar4 * 8) >> 0xc;
        if (iVar4 == 5) {
          return *(int *)(iVar2 + 4) + 4;
        }
        if ((iVar4 == 4) && (*(int *)(iVar2 + 4) != 0)) {
          return *(int *)(iVar2 + 4);
        }
      }
    }
  }
  iVar4 = 0;
  *param_3 = 0;
  if ((int)(uint)*param_2 >> 0xc != 5) {
    if ((int)(uint)*param_2 >> 0xc == 4) {
      iVar4 = *(int *)(param_2 + 2);
    }
    return iVar4;
  }
  return *(int *)(param_2 + 2) + 4;
}


