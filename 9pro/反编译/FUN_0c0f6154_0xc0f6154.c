// FUN_0c0f6154 @ 0xc0f6154  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f6154(void)

{
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0xc,6,in_cr8);
  coprocessor_movefromRt2(0xc,6,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


