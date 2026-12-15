// FUN_0c28137c @ 0xc28137c  (thumb)

undefined4 FUN_0c28137c(int param_1)

{
  undefined4 uVar1;
  
  if ((pcRam201015a4 != (code *)0x0) && (param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c28138e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam201015a4)();
    return uVar1;
  }
  return 0xffffffea;
}


