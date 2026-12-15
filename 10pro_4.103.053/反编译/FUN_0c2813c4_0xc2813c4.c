// FUN_0c2813c4 @ 0xc2813c4  (thumb)

undefined4 FUN_0c2813c4(int param_1)

{
  undefined4 uVar1;
  
  if ((pcRam20101588 != (code *)0x0) && (param_1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2813d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam20101588)();
    return uVar1;
  }
  return 0xffffffea;
}


