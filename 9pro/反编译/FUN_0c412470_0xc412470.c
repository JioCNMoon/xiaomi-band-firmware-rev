// FUN_0c412470 @ 0xc412470  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c412470(void)

{
  undefined4 unaff_r4;
  undefined4 in_cr15;
  
  coprocessor_store(0xf,in_cr15,unaff_r4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


