// FUN_0c6bcffa @ 0xc6bcffa  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c6bcffa(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(char *)(unaff_r5 + 6) = (char)unaff_r5;
  *param_3 = param_2;
  param_3[1] = param_3;
  param_3[2] = param_4;
  param_3[3] = param_3;
  param_3[4] = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


