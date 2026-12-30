// FUN_0c0f4f3e @ 0xc0f4f3e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f4f3e(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 in_cr8;
  
  uVar1 = coprocessor_movefromRt(0xc,6,in_cr8);
  coprocessor_movefromRt2(0xc,6,in_cr8);
  *(short *)(unaff_r4 + 0x32) = (short)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


