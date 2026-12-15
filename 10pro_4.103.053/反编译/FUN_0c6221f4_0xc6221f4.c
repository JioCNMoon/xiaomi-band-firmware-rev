// FUN_0c6221f4 @ 0xc6221f4  (thumb)

void FUN_0c6221f4(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c62220a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x30))();
    return;
  }
  return;
}


