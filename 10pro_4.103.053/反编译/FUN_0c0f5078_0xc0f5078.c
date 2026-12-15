// FUN_0c0f5078 @ 0xc0f5078  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0f5078(void)

{
  software_bkpt(0xc4);
  software_interrupt(0xec);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


