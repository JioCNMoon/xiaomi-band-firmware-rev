// FUN_0c15dc2c @ 0xc15dc2c  (thumb)

void FUN_0c15dc2c(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  byte *unaff_r10;
  char in_NG;
  char in_OV;
  
  *(uint *)(unaff_r4 + -0x10) = (uint)(in_NG == in_OV);
  *(undefined4 *)(unaff_r4 + -0xc) = 1;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*unaff_r10 * 4 + 0x2c662160))(param_1,param_2,unaff_r10 + 1);
  return;
}


