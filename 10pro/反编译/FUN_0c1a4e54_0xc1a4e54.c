// FUN_0c1a4e54 @ 0xc1a4e54  (thumb)

int FUN_0c1a4e54(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x48);
  iVar2 = *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 200);
  if (piVar3 == (int *)0x0) {
    return iVar2;
  }
  iVar4 = piVar3[0x15];
  if (iVar4 == 0) {
    return -0x6c00;
  }
  bVar1 = *(byte *)(iVar4 + 1);
  if (bVar1 < 9) {
    if (bVar1 < 6) {
      if (bVar1 != 2) {
        return -0x6c00;
      }
      iVar4 = piVar3[3] + *(int *)(iVar4 + 0x14) * 2;
      goto LAB_0c1a4e80;
    }
  }
  else if (bVar1 != 0xb) {
    return -0x6c00;
  }
  iVar4 = *piVar3;
LAB_0c1a4e80:
  if (*(char *)((int)piVar3 + 0xdd) != '\0') {
    iVar4 = iVar4 + 0x10;
  }
  return iVar2 + iVar4;
}


