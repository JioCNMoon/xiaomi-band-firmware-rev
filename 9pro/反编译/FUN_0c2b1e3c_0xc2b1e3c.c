// FUN_0c2b1e3c @ 0xc2b1e3c  (thumb)

void FUN_0c2b1e3c(void)

{
  FUN_0c1bafe2();
  FUN_0c1bba44();
  uRam200cf2d8 = FUN_0c1bf09c();
  FUN_0c1baf58(uRam200cf2d8,0x148,0x27d1);
  FUN_0c1c2f3a(uRam200cf2d8,0xff000000,0);
  FUN_0c1c2faa(uRam200cf2d8,0);
  FUN_0c1f0074(uRam200cf2d8,0);
  nuttx_audio_decode_open(uRam200cf2d8,0);
  FUN_0c1bafe2(uRam200cf2d8,2,0,0x1e0);
  FUN_0c2b1a54(uRam200cf2d8);
  uRam200cf2d4 = FUN_0c1deba0();
  ingore_call_or_msg(uRam200cf2d4,0x2c6d441b);
  FUN_0c1bba44(uRam200cf2d4);
  FUN_0c1bafe2(uRam200cf2d4,2,0,0x18);
  close_sync_timer();
  if (iRam200cf5b8 != 0) {
    FUN_0c1d8698();
    iRam200cf5b8 = 0;
  }
  iRam200cf5b8 = FUN_0c1da288(&UNK_0c32ba31,0x514,0);
  return;
}


