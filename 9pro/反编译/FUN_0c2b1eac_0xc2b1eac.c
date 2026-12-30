// FUN_0c2b1eac @ 0xc2b1eac  (thumb)

void FUN_0c2b1eac(undefined4 param_1)

{
  uRam200cf2d4 = param_1;
  ingore_call_or_msg(param_1,0x2c6d441b);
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


