/* addChild @ 0xc51efa4 */

/* WARNING: Control flow encountered bad instruction data */

void addChild(void)

{
  software_interrupt(0x1d);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

