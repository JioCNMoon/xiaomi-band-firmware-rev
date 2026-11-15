/* Af @ 0xc02f558 */

/* WARNING: Control flow encountered bad instruction data */

void Af(void)

{
  software_interrupt(0xec);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

