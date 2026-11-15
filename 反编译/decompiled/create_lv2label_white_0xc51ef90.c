/* create_lv2label_white @ 0xc51ef90 */

/* WARNING: Control flow encountered bad instruction data */

void create_lv2label_white(void)

{
  software_interrupt(0x1d);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

