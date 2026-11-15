/* STR_PAD_LEFT @ 0xc4ca76c */

/* WARNING: Control flow encountered bad instruction data */

void STR_PAD_LEFT(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x1c) = param_2;
  *(undefined4 *)(param_4 + 0x20) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

