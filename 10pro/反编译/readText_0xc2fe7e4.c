// readText @ 0xc2fe7e4  (FUN_0c3a2658)

undefined4 readText(code *param_1)

{
  func_0x0c129b1c(0x201046e8);
  if (cRam201046dc != '\0') {
    func_0x0c144f08(0x201046e8);
    (*param_1)(9,1);
    return 0;
  }
  iRam201046e0 = func_0x0c2f1aa8(7);
  if ((iRam201046e0 != 0) && (iRam201046e4 = func_0x0c2e9104(&UNK_0c3be2a1), iRam201046e4 != 0)) {
    cRam201046dc = 1;
    func_0x0c144f08(0x201046e8);
    (*param_1)(9,1);
    return 0;
  }
  func_0x0c2f1ad4(0x201046e0);
  func_0x0c2e9120(iRam201046e4);
  iRam201046e4 = 0;
  func_0x0c144f08(0x201046e8);
  (*param_1)(9,0);
  return 3;
}


