// FUN_0c49ba38 @ 0xc49ba38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c49ba38(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = unaff_r6;
  *(undefined4 *)(param_1 + 0xc) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


