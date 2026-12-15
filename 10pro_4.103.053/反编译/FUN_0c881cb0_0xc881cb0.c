// FUN_0c881cb0 @ 0xc881cb0  (thumb)

int FUN_0c881cb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x70);
  iVar3 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar1 == -1) {
LAB_0c881cce:
    if ((*(char *)(param_1 + 0x8c) != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
      iVar2 = (iVar3 - iVar2) + -1;
    }
    if (iVar2 < 5) goto LAB_0c881cf2;
    if (iVar2 < iVar3 + -2) {
      param_2 = iVar2 + -5 + param_2;
      goto LAB_0c881cf8;
    }
    if (*(char *)(param_1 + 0x91) == '\x01') {
      iVar1 = 7;
    }
    else {
      iVar1 = 8;
    }
    iVar1 = (iVar3 - iVar1) + 1;
  }
  else {
    iVar3 = iVar3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 < iVar2) {
        iVar2 = iVar2 + -1;
      }
      goto LAB_0c881cce;
    }
LAB_0c881cf2:
    iVar1 = -1;
  }
  param_2 = iVar1 + param_2;
  if (param_2 < 0) {
    return -1;
  }
LAB_0c881cf8:
  if (iVar3 <= param_2) {
    param_2 = -1;
  }
  return param_2;
}


