// FUN_0c100ddc @ 0xc100ddc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c100ddc(void)

{
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0xc,6,in_cr8);
  coprocessor_movefromRt2(0xc,6,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


