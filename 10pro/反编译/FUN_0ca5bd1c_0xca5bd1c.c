// FUN_0ca5bd1c @ 0xca5bd1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5bd1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  setEndianState(1);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


