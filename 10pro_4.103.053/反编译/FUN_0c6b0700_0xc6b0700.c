// FUN_0c6b0700 @ 0xc6b0700  (thumb)

void FUN_0c6b0700(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) {
    FUN_0c6b0628(iVar1,*(undefined1 *)(iVar1 + 8));
    *(undefined1 *)(iVar1 + 8) = 0;
    iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
    if ((iVar1 != 0) &&
       ((piVar2 = *(int **)(iVar1 + 0x44), piVar2 != (int *)0x0 &&
        (*(char *)((int)piVar2 + 7) != '\0')))) {
      *(undefined1 *)((int)piVar2 + 7) = 0;
      if (*piVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b0742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x3c))();
        return;
      }
    }
  }
  return;
}


