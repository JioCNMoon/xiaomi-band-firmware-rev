// FUN_0ca2e7dc @ 0xca2e7dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca2e7dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(*(byte *)(unaff_r7 + 0x1d) + 6) = unaff_r4;
  *(short *)(param_3 + 4) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


