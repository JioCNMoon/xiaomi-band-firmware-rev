// FUN_0c429108 @ 0xc429108  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c429108(void)

{
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr2;
  
  if (in_ZR || in_NG != in_OV) {
    coprocessor_store(0,in_cr2,unaff_r4 + -0x40);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c4c9570();
  func_0x0c4c83f0();
  return;
}


