// FUN_0c5b1da8 @ 0xc5b1da8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5b1da8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r4;
  *(undefined4 *)(param_3 + 8) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


