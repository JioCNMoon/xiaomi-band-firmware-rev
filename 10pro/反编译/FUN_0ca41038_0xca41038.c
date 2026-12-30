// FUN_0ca41038 @ 0xca41038  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca41038(undefined2 param_1,undefined2 *param_2,int param_3,undefined2 param_4)

{
  undefined2 unaff_r7;
  
  param_2[0x10] = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *param_2 = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


