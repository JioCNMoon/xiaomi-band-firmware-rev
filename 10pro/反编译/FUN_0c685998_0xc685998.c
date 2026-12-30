// FUN_0c685998 @ 0xc685998  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c685998(void)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  *in_r3 = unaff_r4;
  in_r3[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


