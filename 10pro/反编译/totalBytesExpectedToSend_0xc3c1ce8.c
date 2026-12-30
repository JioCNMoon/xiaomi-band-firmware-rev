// totalBytesExpectedToSend @ 0xc3c1ce8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void totalBytesExpectedToSend(void)

{
  disableDataAbortInterrupts();
  setEndianState(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


