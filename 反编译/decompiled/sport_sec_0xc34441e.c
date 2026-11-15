/* sport_sec @ 0xc34441e */

/* WARNING: Control flow encountered bad instruction data */

void sport_sec(void)

{
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  
  enableDataAbortInterrupts();
  *unaff_r4 = in_r3;
  unaff_r4[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

