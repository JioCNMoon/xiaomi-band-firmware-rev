// FUN_0ca26580 @ 0xca26580  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca26580(undefined2 param_1,int param_2,int param_3)

{
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


