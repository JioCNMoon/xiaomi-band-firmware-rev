// FUN_0c22a684 @ 0xc22a684  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c22a684(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint unaff_r5;
  
  *(short *)(param_3 + 0xc) = (short)unaff_r5;
  do {
  } while ((unaff_r5 >> 0xf & 1) != 0 && unaff_r5 >> 0x10 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


