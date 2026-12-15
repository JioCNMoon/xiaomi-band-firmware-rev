// FUN_0c8252f0 @ 0xc8252f0  (thumb)

int FUN_0c8252f0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 == (int *)0x0) || (param_2[1] == 0)) {
    return -1;
  }
  iVar4 = param_2[2];
  if (iVar4 < 1) {
    iVar4 = 0;
  }
  else {
    iVar1 = 0;
    piVar2 = (int *)(param_2[1] + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*param_2 == *piVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar4 != iVar1);
  }
  iVar1 = param_2[4];
  if ((0 < iVar1) && (param_2[3] != 0)) {
    iVar3 = 0;
    piVar2 = (int *)(param_2[3] + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*param_2 == *piVar2) {
        return iVar4 + iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    return iVar1 + iVar4;
  }
  return iVar4;
}


