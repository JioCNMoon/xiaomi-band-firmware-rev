// FUN_0c64bbf8 @ 0xc64bbf8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c64bbf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  
  *param_4 = unaff_r6 >> 0x11;
  param_4[1] = (uint)param_4;
  param_4[2] = unaff_r5;
  param_4[3] = unaff_r6;
  param_4[4] = unaff_r7;
  *(undefined4 *)((unaff_r6 >> 0x11) + unaff_r7) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


