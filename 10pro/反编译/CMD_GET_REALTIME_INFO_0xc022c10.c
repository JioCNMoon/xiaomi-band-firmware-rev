// CMD_GET_REALTIME_INFO @ 0xc022c10  (thumb)

void CMD_GET_REALTIME_INFO(void)

{
  if ((uRam40080004 & 0x200000) == 0) {
    uRam200b08d8 = 0;
    func_0x0c02941c();
    FUN_0c0c1ad4();
    return;
  }
  return;
}


