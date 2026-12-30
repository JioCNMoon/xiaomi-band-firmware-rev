// FUN_0c9e2f84 @ 0xc9e2f84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9e2f84(void)

{
  undefined4 unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr15;
  
  if (in_ZR || in_NG != in_OV) {
    coprocessor_load(7,in_cr15,unaff_r10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


