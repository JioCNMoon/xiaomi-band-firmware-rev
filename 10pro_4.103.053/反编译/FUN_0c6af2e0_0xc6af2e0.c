// FUN_0c6af2e0 @ 0xc6af2e0  (thumb)

void FUN_0c6af2e0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if ((((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*(char *)((int)piVar1 + 10) != '\0')) &&
     ((char)piVar1[3] == '\0')) {
    if (*(char *)((int)piVar1 + 6) == '\0') {
      *(undefined1 *)(piVar1 + 2) = 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c6af304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  return;
}


