// FUN_0c27f834 @ 0xc27f834  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c27f834(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r5;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  coprocessor_function(0xc,6,3,in_cr2,in_cr11,in_cr11);
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 0xc) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


