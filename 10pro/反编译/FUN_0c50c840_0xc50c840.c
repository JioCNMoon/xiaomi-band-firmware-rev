// FUN_0c50c840 @ 0xc50c840  (thumb)

void FUN_0c50c840(void)

{
  if ((cRam200d8544 == '\x01') && (iRam2011772c != 0)) {
    if (iRam20117710 == 0x32b) {
      if (iRam2011770c != 0) {
        FUN_0c50d4dc();
        iRam20117710 = 0;
      }
    }
    func_0x0c4c8c08(uRam20117724);
    uRam20117724 = 0;
    func_0x0c4c8de8(iRam2011772c);
    iRam2011772c = 0;
    if (iRam20117728 != 0) {
      func_0x0c4c8de8();
      iRam20117728 = 0;
      return;
    }
  }
  else {
    cRam200d8544 = cRam200d8544 + -1;
  }
  return;
}


