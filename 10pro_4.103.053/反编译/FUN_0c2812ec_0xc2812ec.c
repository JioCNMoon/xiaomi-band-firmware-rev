// FUN_0c2812ec @ 0xc2812ec  (thumb)

undefined4 FUN_0c2812ec(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((pcRam20101594 != (code *)0x0) && (param_1 != 0)) && (param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c281300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam20101594)();
    return uVar1;
  }
  return 0xffffffea;
}


