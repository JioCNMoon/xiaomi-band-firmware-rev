// FUN_0c6bd960 @ 0xc6bd960  (thumb)

void FUN_0c6bd960(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 - 2U < 0xc) {
    puVar1 = (undefined4 *)FUN_0c6bd61c();
    if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)(param_1);
      return;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc6b2f0,0x2cbd1080,0x2cdd10ec);
  }
  return;
}


