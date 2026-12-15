// FUN_0c281310 @ 0xc281310  (thumb)

undefined4 FUN_0c281310(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((pcRam20101598 != (code *)0x0) && (param_1 != 0)) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c281324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam20101598)();
    return uVar1;
  }
  return 0xffffffea;
}


