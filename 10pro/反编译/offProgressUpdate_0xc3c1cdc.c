// offProgressUpdate @ 0xc3c1cdc  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void offProgressUpdate(void)

{
  disableDataAbortInterrupts();
  setEndianState(1);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


