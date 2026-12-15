// FUN_0c7bc838 @ 0xc7bc838  (thumb)

undefined4 FUN_0c7bc838(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam201120a0 != 0) {
    if ((cRam201120ae != '\0') && (*(int *)(iRam201120a0 + 0x80) == 0x17)) {
      if (*(int *)(iRam201120a0 + 0x78) != 0) {
        func_0x0c595ea0(*(int *)(iRam201120a0 + 0x78));
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2ccc184c,0x2ccc173c,0x2cdfa36c);
      return 0;
    }
    if (pcRam201120a8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7bc854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*pcRam201120a8)();
      return uVar1;
    }
  }
  return param_1;
}


