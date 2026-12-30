// FUN_0c1ff002 @ 0xc1ff002  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1ff002(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = param_4;
  *(undefined4 *)(param_3 + 8) = unaff_r4;
  *(undefined4 *)(param_3 + 0xc) = unaff_r6;
  *(undefined4 *)(param_3 + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


