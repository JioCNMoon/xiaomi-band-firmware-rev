// Server @ 0xc0e61dc  (thumb)

int Server(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x10000) {
    iVar1 = screen_init(0x5c);
    if (iVar1 != 0) {
      FUN_0c1269d8();
      FUN_0c12a25c(iVar1 + 0x14,0);
      FUN_0c12a25c(iVar1 + 0x20,0);
      *(short *)(iVar1 + 0x2c) = (short)param_1;
    }
    return iVar1;
  }
  iVar1 = FUN_0c124180(0x2cb24b9c,0x61,0);
  FUN_0c126a00();
  FUN_0c14690c(iVar1 + 0x14);
  FUN_0c14690c(iVar1 + 0x20);
  iVar1 = aod_alarm_cb(iVar1);
  return iVar1;
}


