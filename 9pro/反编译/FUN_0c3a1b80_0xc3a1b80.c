// FUN_0c3a1b80 @ 0xc3a1b80  (thumb)

int FUN_0c3a1b80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c) >> 2;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    if (-1 < iVar4 << 0x1f) {
      iVar4 = iVar4 + -1;
    }
    if (*(char *)(param_1 + 0x2ac) == '\0') {
      iVar1 = FUN_0c1bbcc8(*(undefined4 *)(param_1 + 0x240));
      iVar2 = *(int *)(param_1 + 0x2d4);
      iVar3 = *(int *)(param_1 + 0x2c4);
    }
    else {
      iVar1 = FUN_0c1bbd02();
      iVar2 = *(int *)(param_1 + 0x2d8);
      iVar3 = *(int *)(param_1 + 0x2c8);
    }
    iVar1 = iVar1 - ((uint)(iVar2 * iVar4 - iVar3) >> 1);
  }
  return iVar1;
}


