// WiredDisable_TimerDelete @ 0xc2f16f8  (FUN_0c3a2658)

void WiredDisable_TimerDelete(void)

{
  if (cRam20103ae0 == '\0') {
    return;
  }
  func_0x0c2fa734();
  cRam20103ae0 = 0;
  return;
}


