// FUN_0c0f9c38 @ 0xc0f9c38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f9c38(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_lr;
  
  *(int *)(unaff_r4 + 0xc) = unaff_r5 + -0xb;
  *param_4 = param_1;
  param_4[1] = unaff_r6;
  param_4[2] = unaff_r7;
  param_4[3] = in_lr;
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


