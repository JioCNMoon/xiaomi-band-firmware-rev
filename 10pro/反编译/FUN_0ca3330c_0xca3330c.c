// FUN_0ca3330c @ 0xca3330c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca3330c(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


