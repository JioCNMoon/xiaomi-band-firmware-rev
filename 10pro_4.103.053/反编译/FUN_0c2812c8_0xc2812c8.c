// FUN_0c2812c8 @ 0xc2812c8  (thumb)

undefined4 FUN_0c2812c8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((pcRam20101590 != (code *)0x0) && (param_1 != 0)) && (param_2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2812dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam20101590)();
    return uVar1;
  }
  return 0xffffffea;
}


