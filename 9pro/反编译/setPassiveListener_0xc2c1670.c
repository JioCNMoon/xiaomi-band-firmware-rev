// setPassiveListener @ 0xc2c1670  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void setPassiveListener(void)

{
  undefined2 in_r3;
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 + 0x38) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


