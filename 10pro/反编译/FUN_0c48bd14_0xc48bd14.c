// FUN_0c48bd14 @ 0xc48bd14  (thumb)

void FUN_0c48bd14(void)

{
  if (cRam20111bcd == '\0') {
    if (cRam20111bce != '\0') {
      if (iRam20111be8 != 0) {
        FUN_0c9908dc();
      }
      if (iRam20111bd8 != 0) {
        func_0x0c4c8c08();
        iRam20111bd8 = 0;
      }
      if (iRam20111bec != 0) {
        func_0x0c4c8de8();
      }
      uRam20111be4 = 0;
      iRam20111be8 = 0;
      iRam20111bec = 0;
      cRam20111bcd = '\0';
      cRam20111bce = '\0';
      uRam20111bb8 = 2;
      FUN_0c130d20(6,0x2cba8b84,0x2cba859c,0x2cd2420c);
    }
    return;
  }
  if (iRam20111bd8 != 0) {
    func_0x0c4c8c08();
    iRam20111bd8 = 0;
  }
  if (iRam20111bec != 0) {
    func_0x0c4c8de8();
  }
  iRam20111bec = 0;
  cRam20111bce = 0;
  uRam20111be4 = 0;
  iRam20111be8 = 0;
  cRam20111bcd = 0;
  uRam20111bb8 = 2;
  FUN_0c130d20(6,0x2cba8b64,0x2cba859c,0x2cd2420c);
  return;
}


