// FUN_0c2813a0 @ 0xc2813a0  (thumb)

undefined4 FUN_0c2813a0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((pcRam20101584 != (code *)0x0) && (param_2 != 0)) && (param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2813b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam20101584)();
    return uVar1;
  }
  return 0xffffffea;
}


