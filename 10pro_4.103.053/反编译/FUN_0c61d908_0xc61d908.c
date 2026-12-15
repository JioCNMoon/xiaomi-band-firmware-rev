// FUN_0c61d908 @ 0xc61d908  (thumb)

void FUN_0c61d908(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c61d91e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x20))();
    return;
  }
  return;
}


