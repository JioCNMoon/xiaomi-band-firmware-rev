// healthStepCountDigit2 @ 0xc3b643c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthStepCountDigit2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)_healthStepCountDigit3[1];
  while( true ) {
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_0c1d7e94(_healthStepCountDigit3);
      if (piVar1 == (int *)0x0) {
        FUN_0c06b0e8(3,0x2c6eb37e,0x2c6d86f8,0x2c74c69e,param_4);
      }
      else {
        *piVar1 = param_1;
      }
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = *(int **)((int)piVar1 + *_healthStepCountDigit3 + 4);
  }
  return;
}


