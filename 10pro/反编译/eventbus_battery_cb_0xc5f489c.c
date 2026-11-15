// eventbus_battery_cb @ 0xc5f489c  (FUN_0c3a2658)

char eventbus_battery_cb(void)

{
  int iVar1;
  
  if (cRam20124d70 != '\0') {
    func_0x0c5ed29c(0x2cbfe654);
    return cRam20124d70;
  }
  iVar1 = recorder_opt_pause();
  cRam20124d70 = 1;
  if (-1 < iVar1) {
    func_0x0c5ed29c(0x2cbfe6a4);
    return '\x01';
  }
  func_0x0c5ed29c(0x2cbfe684);
  return '\0';
}


