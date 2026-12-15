// FUN_0c67cbac @ 0xc67cbac  (thumb)

void FUN_0c67cbac(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (((piRam20107c58 != (int *)0x0) && (*piRam20107c58 != 0)) && (piRam20107c58[6] != 0)) {
    iVar1 = func_0x0c597408();
    if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0c67cbea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piRam20107c58[6] + 0xc))();
      return;
    }
    if (iVar1 == 2) {
      UNRECOVERED_JUMPTABLE = *(code **)(piRam20107c58[6] + 0x10);
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(piRam20107c58[6] + 0x14);
    }
                    /* WARNING: Could not recover jumptable at 0x0c67cbdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


