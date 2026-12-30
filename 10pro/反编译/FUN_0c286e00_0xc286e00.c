// FUN_0c286e00 @ 0xc286e00  (thumb)

int FUN_0c286e00(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == *(int *)(param_1 + 8)) {
    piVar3 = *(int **)(param_1 + 4);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0xa1;
    }
    iVar1 = 0;
  }
  else {
    *(int *)(param_1 + 0xc) = iVar2 + -8;
    if (*(char *)(iVar2 + -4) == '\x01') {
      return *(int *)(iVar2 + -8) + 0x2000 + (*(int *)(iVar2 + -8) >> 0x1f) >> 0xe;
    }
    iVar1 = *(int *)(iVar2 + -8);
    if (*(char *)(iVar2 + -4) == '\x02') {
      return iVar1 << 0x10;
    }
  }
  return iVar1;
}


