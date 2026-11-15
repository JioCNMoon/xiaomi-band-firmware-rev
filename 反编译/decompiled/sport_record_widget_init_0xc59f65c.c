/* sport_record_widget_init @ 0xc59f65c */

/* WARNING: Control flow encountered bad instruction data */

void sport_record_widget_init(void)

{
  uint in_r3;
  int unaff_r8;
  
  *(undefined1 *)(unaff_r8 + 0x11) = *(undefined1 *)((in_r3 >> 0x15) + 0x11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

