// FUN_0c3cba0c @ 0xc3cba0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3cba0c(void)

{
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(0xc,6,in_cr8);
  coprocessor_movefromRt2(0xc,6,in_cr8);
  coprocessor_function(0xc,0,3,in_cr2,in_cr2,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


