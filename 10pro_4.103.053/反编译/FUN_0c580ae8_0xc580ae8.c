// FUN_0c580ae8 @ 0xc580ae8  (thumb)

void FUN_0c580ae8(undefined4 param_1,undefined4 param_2,int param_3,code *UNRECOVERED_JUMPTABLE)

{
  int unaff_r4;
  
  if (param_3 << 0x1f < 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(unaff_r4 + (param_3 >> 1)));
  }
                    /* WARNING: Could not recover jumptable at 0x0c580b06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(unaff_r4 + (param_3 >> 1));
  return;
}


