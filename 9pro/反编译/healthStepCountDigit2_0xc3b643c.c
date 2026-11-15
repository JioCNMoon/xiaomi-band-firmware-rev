// healthStepCountDigit2 @ 0xc3b643c  (thumb)

void healthStepCountDigit2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = piRam200ad9f4;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)func_0x0c1d7e94(0x200ad9f0);
      if (piVar1 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c6eb37e,0x2c6d86f8,0x2c74c69e,param_4);
      }
      else {
        *piVar1 = param_1;
      }
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = *(int **)((int)piVar1 + iRam200ad9f0 + 4);
  }
  return;
}


