// offProgressUpdate @ 0xc3c1cdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void offProgressUpdate(void)

{
  disableDataAbortInterrupts();
  setEndianState(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


