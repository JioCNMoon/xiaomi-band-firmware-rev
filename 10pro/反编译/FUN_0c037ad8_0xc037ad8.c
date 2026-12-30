// FUN_0c037ad8 @ 0xc037ad8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c037ad8(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + -0xd8) = param_1;
  *(int *)(unaff_r7 + 0x40) = unaff_r5 + -0xf8;
  software_bkpt(0x2a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


