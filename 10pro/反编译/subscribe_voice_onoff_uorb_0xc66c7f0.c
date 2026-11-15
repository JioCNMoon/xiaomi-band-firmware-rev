// subscribe_voice_onoff_uorb @ 0xc66c7f0  (FUN_0c3a2658)

void subscribe_voice_onoff_uorb(void)

{
  int iVar1;
  
  if ((int)((uint)uRam20128624 << 0x19) < 0) {
    uRam20128624 = uRam20128624 & 0xffbe;
    if (iRam20128700 != 0) {
      func_0x0c6608d8();
    }
    iRam20128700 = iRam201286fc;
    iRam201286fc = 0;
  }
  else {
    uRam20128624 = uRam20128624 & 0xfffe;
  }
  uRam20128624 = uRam20128624 & 0xff4f;
  func_0x0c66e908(0x2012871c);
  func_0x0c66ed18();
  if (iRam201287f4 != 0) {
    func_0x0c6608d8();
    iRam201287f4 = 0;
  }
  if (iRam20128700 != 0) {
    func_0x0c6608d8();
    iRam20128700 = 0;
  }
  uRam201287f3 = 1;
  func_0x0c66e908(0x201287b8);
  while (iVar1 = func_0x0c660abc(0x20128768), iVar1 != 0) {
    func_0x0c6608d8();
  }
  if (iRam2012875c != 0) {
    func_0x0c6608d8();
    iRam2012875c = 0;
  }
  return;
}


