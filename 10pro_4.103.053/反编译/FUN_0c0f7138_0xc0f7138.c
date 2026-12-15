// FUN_0c0f7138 @ 0xc0f7138  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f7138(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 in_lr;
  
  *(char *)(param_1 + 0x17) = (char)param_1;
  *unaff_r5 = param_2;
  unaff_r5[1] = in_lr;
  unaff_r5[2] = param_4;
  unaff_r5[3] = unaff_r4 + -9;
  unaff_r5[4] = unaff_r5;
  unaff_r5[5] = param_5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


