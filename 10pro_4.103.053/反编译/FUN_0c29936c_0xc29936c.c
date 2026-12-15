// FUN_0c29936c @ 0xc29936c  (thumb)

undefined4 FUN_0c29936c(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  if (*(char *)(param_1 + 2) != '\b') {
    return 1;
  }
  bVar1 = *(byte *)(param_1 + 3);
  if (0x1f < bVar1) {
    return 1;
  }
  iVar4 = param_2 + -10;
  pcVar5 = (char *)(param_1 + 10);
  if ((bVar1 & 4) != 0) {
    if (iVar4 < 2) {
      return 2;
    }
    if (iVar4 <= (int)(*(ushort *)(param_1 + 10) + 1)) {
      return 2;
    }
    iVar3 = *(ushort *)(param_1 + 10) + 2;
    iVar4 = iVar4 - iVar3;
    pcVar5 = pcVar5 + iVar3;
  }
  if ((bVar1 & 8) == 0) {
LAB_0c2993c0:
    if ((bVar1 & 0x10) == 0) {
LAB_0c2993da:
      if ((bVar1 & 2) != 0) {
        if (iVar4 < 2) {
          return 2;
        }
        iVar4 = iVar4 + -2;
      }
      *param_3 = param_2 - iVar4;
      return 0;
    }
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      if (cVar2 == '\0') {
        iVar4 = iVar4 + -1;
        goto LAB_0c2993da;
      }
    }
  }
  else {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      if (cVar2 == '\0') {
        iVar4 = iVar4 + -1;
        goto LAB_0c2993c0;
      }
    }
  }
  return 2;
}


