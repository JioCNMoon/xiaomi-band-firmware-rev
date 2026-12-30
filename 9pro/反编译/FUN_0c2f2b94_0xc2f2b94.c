// FUN_0c2f2b94 @ 0xc2f2b94  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2f2b94(void)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r6;
  in_r3[2] = in_r3 + 2;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r5;
  in_r3[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


