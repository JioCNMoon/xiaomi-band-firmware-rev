/* Full @ 0xc7572f0 */

/* WARNING: Control flow encountered bad instruction data */

void Full(void)

{
  int in_pc;
  undefined4 in_cr15;
  
  coprocessor_store(7,in_cr15,in_pc + -1000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

