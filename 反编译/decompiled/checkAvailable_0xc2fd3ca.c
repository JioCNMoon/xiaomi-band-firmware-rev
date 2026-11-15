/* checkAvailable @ 0xc2fd3ca */

/* WARNING: Control flow encountered bad instruction data */

void checkAvailable(void)

{
  undefined4 unaff_r4;
  undefined4 in_cr14;
  
  coprocessor_loadlong(7,in_cr14,unaff_r4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

