/* checksum @ 0xc173476 */

/* WARNING: Control flow encountered bad instruction data */

void checksum(void)

{
  int in_lr;
  undefined4 in_cr2;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_store(0xc,in_cr2,in_lr + 0x330);
  coprocessor_function2(0xc,2,6,in_cr2,in_cr9,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

