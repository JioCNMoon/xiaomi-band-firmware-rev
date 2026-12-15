// FUN_0c2e2be0 @ 0xc2e2be0  (thumb)

undefined4 FUN_0c2e2be0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == *(int *)(param_1 + 8)) {
    piVar2 = *(int **)(param_1 + 4);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa1;
    }
  }
  else {
    if (*(char *)(iVar1 + -4) == '\x02') {
      *(int *)(param_1 + 0xc) = iVar1 + -8;
      return *(undefined4 *)(iVar1 + -8);
    }
    piVar2 = *(int **)(param_1 + 4);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
      *piVar2 = 0xa0;
    }
  }
  return 0;
}


