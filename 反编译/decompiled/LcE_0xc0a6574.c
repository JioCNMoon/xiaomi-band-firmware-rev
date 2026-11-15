/* LcE @ 0xc0a6574 */

/* WARNING: Control flow encountered bad instruction data */

void LcE(void)

{
  int unaff_r11;
  undefined4 in_cr3;
  undefined4 in_cr15;
  
  coprocessor_loadlong(7,in_cr15,unaff_r11 + 0x3ec);
  coprocessor_function2(0,9,0,in_cr15,in_cr3,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

