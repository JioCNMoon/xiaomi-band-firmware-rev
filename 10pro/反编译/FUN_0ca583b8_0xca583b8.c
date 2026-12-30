// FUN_0ca583b8 @ 0xca583b8  (thumb)

void FUN_0ca583b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int in_r12;
  
  uRam000000b3 = 0;
  sRam0000001b = (unaff_r5 + -0xf0) * 0x400;
                    /* WARNING: Could not recover jumptable at 0x0ca583fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(short *)(param_4 + param_1 + -0x7c) + in_r12);
  return;
}


