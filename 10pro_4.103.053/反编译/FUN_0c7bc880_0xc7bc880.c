// FUN_0c7bc880 @ 0xc7bc880  (thumb)

undefined4 FUN_0c7bc880(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam2011209c != 0) {
    if ((cRam201120ad != '\0') && (*(int *)(iRam2011209c + 0x80) == 1)) {
      if (*(int *)(iRam2011209c + 0x78) != 0) {
        func_0x0c595ea0(*(int *)(iRam2011209c + 0x78));
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2ccc184c,0x2ccc173c,0x2cdfa36c);
      return 0;
    }
    if (pcRam201120a4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7bc89c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*pcRam201120a4)();
      return uVar1;
    }
  }
  return param_1;
}


