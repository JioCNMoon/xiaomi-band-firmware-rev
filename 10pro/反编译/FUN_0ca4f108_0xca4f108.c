// FUN_0ca4f108 @ 0xca4f108  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4f108(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_r7;
  int in_r12;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(in_r12 + 0xfc1) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


