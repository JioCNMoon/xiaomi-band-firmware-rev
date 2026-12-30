// FUN_0ca2ac64 @ 0xca2ac64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca2ac64(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  int unaff_r4;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(unaff_r4 + 10) = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


