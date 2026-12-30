// TAI_close @ 0xc432570  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void TAI_close(void)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c3bdb78();
  FUN_0c1c309a();
  async_cb();
  FUN_0c3bdb30();
  FUN_0c1bba44();
  close_sync_timer();
  return;
}


