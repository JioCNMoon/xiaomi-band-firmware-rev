// FUN_0c03a6f4 @ 0xc03a6f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c03a6f4(undefined4 param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_lr;
  
  if (unaff_r6 == 0) {
    return;
  }
  software_bkpt(0xcf);
  software_bkpt(0x32);
  *(undefined4 *)(unaff_r7 + -0x7a) = param_1;
  *(undefined4 *)(unaff_r7 + -0x76) = unaff_r4;
  *(undefined4 *)(unaff_r7 + -0x72) = unaff_r5;
  *(undefined4 **)(unaff_r7 + -0x6e) = (undefined4 *)(unaff_r7 + -0x7a);
  *(undefined4 *)(unaff_r7 + -0x6a) = in_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


