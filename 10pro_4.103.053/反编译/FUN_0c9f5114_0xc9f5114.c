// FUN_0c9f5114 @ 0xc9f5114  (thumb)

int FUN_0c9f5114(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0xc];
  if (*(int *)(*param_1 + 0x50) == 0) {
    iVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c9f5058(iVar2);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar1 = 0;
    }
  }
  else if (iVar2 == 0) {
    iVar1 = FUN_0c9f4e44(*(int *)(*param_1 + 0x50));
    if (iVar1 == 0) {
      return -0x13;
    }
    param_1[0xc] = iVar1;
    iVar2 = FUN_0c9f5058();
    if (iVar2 < 0) goto LAB_0c9f5176;
  }
  else {
    iVar2 = FUN_0c9f5058(iVar2);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar1 = 0;
  }
  if ((*(code **)(param_1[1] + 0x14) == (code *)0x0) ||
     (iVar2 = (**(code **)(param_1[1] + 0x14))(param_1), -1 < iVar2)) {
    if (*(int *)(*param_1 + 0x1c) != 0) {
      FUN_0c9fdf8c();
    }
  }
  else {
    if (param_1[0xc] != 0) {
      FUN_0c9f4d60();
    }
    if (iVar1 != 0) {
LAB_0c9f5176:
      FUN_0c9f4cb4(iVar1);
      param_1[0xc] = 0;
      return iVar2;
    }
  }
  return iVar2;
}


