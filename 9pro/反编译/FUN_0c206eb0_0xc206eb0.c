// FUN_0c206eb0 @ 0xc206eb0  (thumb)

void FUN_0c206eb0(void)

{
  int unaff_r4;
  
  vibrate_custom_timer_cb();
  FUN_0c1bc880();
  if (0x39 < (short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))) {
    FUN_0c1baf58();
    get_connect_state();
  }
  FUN_0c1f0008();
  return;
}


