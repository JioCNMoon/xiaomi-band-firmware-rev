// FUN_0ca53bc4 @ 0xca53bc4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca53bc4(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(param_2 + 0x20) = (short)(unaff_r5 << 2);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


