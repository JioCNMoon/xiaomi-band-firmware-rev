// FUN_0ca4b76c @ 0xca4b76c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4b76c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r5;
  
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


