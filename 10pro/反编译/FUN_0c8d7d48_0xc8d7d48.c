// FUN_0c8d7d48 @ 0xc8d7d48  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8d7d48(undefined4 param_1,undefined4 *param_2)

{
  uint unaff_r5;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_lr;
  
  if (2 < unaff_r5) {
    in_r12 = in_r12 + -2;
  }
  if (!SBORROW4(unaff_r5,1)) {
    *param_2 = 0xc8d48bc;
    param_2[-1] = in_lr;
    param_2[-2] = in_r12;
    param_2[-3] = unaff_r8;
    param_2[-4] = param_2;
    param_2[-5] = param_2;
  }
  func_0x0cb249ee();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


