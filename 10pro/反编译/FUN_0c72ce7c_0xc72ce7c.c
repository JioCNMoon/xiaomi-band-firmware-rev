// FUN_0c72ce7c @ 0xc72ce7c  (thumb)

void FUN_0c72ce7c(undefined4 param_1)

{
  FUN_0c73baf8();
  FUN_0c735b80(0);
  FUN_0c7361b0(0);
  reset_setting(*piRam2013bdb4 + 0x18);
  reset_setting(*piRam2013bdb4 + 0x20);
  status_init(*(undefined4 *)(*piRam2013bdb4 + 0x28));
  status_init(*piRam2013bdb4);
  FUN_0c72b5c8(param_1);
  piRam2013bdb4 = (int *)0x0;
  return;
}


