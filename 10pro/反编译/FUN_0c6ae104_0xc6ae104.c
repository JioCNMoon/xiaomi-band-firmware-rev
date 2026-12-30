// FUN_0c6ae104 @ 0xc6ae104  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c6ae104(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r7;
  
  *(undefined1 **)(unaff_r4 + 100) = &stack0x00000050;
  *param_3 = param_1;
  param_3[1] = param_2;
  param_3[2] = param_3;
  param_3[3] = param_4;
  param_3[4] = unaff_r7 + -0x10d;
  *(char *)(unaff_r4 + 0x2a) = (char)unaff_r4 + '(';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


