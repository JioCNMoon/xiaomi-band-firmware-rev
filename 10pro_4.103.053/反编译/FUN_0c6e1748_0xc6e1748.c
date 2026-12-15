// FUN_0c6e1748 @ 0xc6e1748  (thumb)

int FUN_0c6e1748(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 < 1)) {
    return 0;
  }
  if (cRam2010971a == '\0') {
    iVar4 = 0;
    if (cRam2010975b == '\0') {
      iVar2 = 0;
      goto LAB_0c6e177c;
    }
  }
  else {
    *param_1 = 0x2010971a;
    if (param_2 == 1) {
      return 1;
    }
    if (cRam2010975b == '\0') {
      iVar2 = 1;
      goto LAB_0c6e177c;
    }
    iVar4 = 1;
  }
  iVar2 = iVar4 + 1;
  iVar3 = param_2;
  if (param_2 <= iVar2) {
    iVar3 = iVar2;
  }
  param_1[iVar4] = 0x2010975b;
  bVar1 = param_2 <= iVar2;
  param_2 = iVar3;
  if (bVar1) {
    return iVar3;
  }
LAB_0c6e177c:
  iVar4 = iVar2;
  if (cRam2010979c != '\0') {
    iVar4 = iVar2 + 1;
    param_1[iVar2] = 0x2010979c;
    if (param_2 <= iVar4) {
      return iVar4;
    }
  }
  if (cRam201097dd != '\0') {
    param_1[iVar4] = 0x201097dd;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}


