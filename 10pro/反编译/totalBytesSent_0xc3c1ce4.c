// totalBytesSent @ 0xc3c1ce4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void totalBytesSent(void)

{
  disableDataAbortInterrupts();
  setEndianState(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


