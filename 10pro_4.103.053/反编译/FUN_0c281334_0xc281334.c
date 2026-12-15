// FUN_0c281334 @ 0xc281334  (thumb)

undefined4 FUN_0c281334(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((pcRam2010159c != (code *)0x0) && (param_1 != 0)) && (param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c281348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam2010159c)();
    return uVar1;
  }
  return 0xffffffea;
}


