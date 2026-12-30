// FUN_0c15d700 @ 0xc15d700  (thumb)

void FUN_0c15d700(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  byte *unaff_r10;
  
  *(int *)(unaff_r4 + -8) = -param_4;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*unaff_r10 * 4 + 0x2c662160))(param_1,param_2,unaff_r10 + 1);
  return;
}


