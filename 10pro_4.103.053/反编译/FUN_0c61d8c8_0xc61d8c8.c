// FUN_0c61d8c8 @ 0xc61d8c8  (thumb)

void FUN_0c61d8c8(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c61d8de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x20))();
    return;
  }
  return;
}


