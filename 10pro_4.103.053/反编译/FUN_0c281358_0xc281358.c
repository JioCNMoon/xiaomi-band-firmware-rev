// FUN_0c281358 @ 0xc281358  (thumb)

undefined4 FUN_0c281358(int param_1)

{
  undefined4 uVar1;
  
  if ((pcRam201015a0 != (code *)0x0) && (param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c28136a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam201015a0)();
    return uVar1;
  }
  return 0xffffffea;
}


