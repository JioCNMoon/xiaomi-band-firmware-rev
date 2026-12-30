// FUN_0c0a5374 @ 0xc0a5374  (thumb)

int FUN_0c0a5374(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x48);
  iVar2 = *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 200);
  if (piVar4 == (int *)0x0) {
    return iVar2;
  }
  iVar3 = piVar4[0x15];
  if (iVar3 == 0) {
    return -0x6c00;
  }
  bVar1 = *(byte *)(iVar3 + 1);
  if (bVar1 < 9) {
    if (bVar1 < 6) {
      if (bVar1 != 2) {
        return -0x6c00;
      }
      iVar3 = piVar4[3] + *(int *)(iVar3 + 0x14) * 2;
      goto LAB_0c0a53a2;
    }
  }
  else if (bVar1 != 0xb) {
    return -0x6c00;
  }
  iVar3 = *piVar4;
LAB_0c0a53a2:
  if (*(char *)((int)piVar4 + 0xdd) != '\0') {
    iVar3 = iVar3 + 0x10;
  }
  return iVar2 + iVar3;
}


