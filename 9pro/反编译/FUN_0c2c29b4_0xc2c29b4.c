// FUN_0c2c29b4 @ 0xc2c29b4  (thumb)

void FUN_0c2c29b4(void)

{
  int unaff_r4;
  
  FUN_0c1c303a();
  FUN_0c1c304a(*(undefined4 *)(unaff_r4 + 0x1c),0xff,0);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x20));
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x1c),0);
  FUN_0c2c0750();
  if (iRam200cf800 == 0) {
    iRam200cf800 = FUN_0c1da288(&UNK_0c343cd1,1000);
    FUN_0c06b0e8(6,0x2c6d8c8f,0x2c6e44b8,0x2c6d9f4f);
  }
  return;
}


