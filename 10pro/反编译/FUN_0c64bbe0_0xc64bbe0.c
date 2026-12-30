// FUN_0c64bbe0 @ 0xc64bbe0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c64bbe0(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint unaff_r6;
  
  *param_3 = unaff_r6 >> 0x11;
  param_3[1] = (uint)param_3;
  param_3[2] = param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


