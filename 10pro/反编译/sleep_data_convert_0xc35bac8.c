// sleep_data_convert @ 0xc35bac8  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void sleep_data_convert(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  *unaff_r4 = param_2;
  unaff_r4[1] = param_4;
  unaff_r4[2] = unaff_r4;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


