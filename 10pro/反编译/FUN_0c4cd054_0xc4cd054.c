// FUN_0c4cd054 @ 0xc4cd054  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4cd054(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_r12;
  
  *(undefined4 *)(param_1 + -0x2e0) = param_3;
  *(undefined4 *)(param_1 + -0x2dc) = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


