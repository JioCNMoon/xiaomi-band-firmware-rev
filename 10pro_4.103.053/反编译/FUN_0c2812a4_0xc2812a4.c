// FUN_0c2812a4 @ 0xc2812a4  (thumb)

undefined4 FUN_0c2812a4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((pcRam2010158c != (code *)0x0) && (param_1 != 0)) && (param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c2812b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam2010158c)();
    return uVar1;
  }
  return 0xffffffea;
}


