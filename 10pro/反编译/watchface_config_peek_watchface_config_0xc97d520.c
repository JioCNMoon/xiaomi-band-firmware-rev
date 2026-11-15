// watchface_config_peek_watchface_config @ 0xc97d520  (FUN_0c3a2658)

int watchface_config_peek_watchface_config(void)

{
  if (iRam2013dbbc == 0) {
    iRam2013dbbc = func_0x0c97d368();
  }
  return -(uint)(iRam2013dbbc == 0);
}


