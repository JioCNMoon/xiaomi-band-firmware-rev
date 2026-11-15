/* l0 @ 0xc0367a8 */

/* WARNING: Control flow encountered bad instruction data */

void l0(void)

{
  code *in_lr;
  
  (*in_lr)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

