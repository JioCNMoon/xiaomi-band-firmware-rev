// FUN_0c5220e8 @ 0xc5220e8  (thumb)

void FUN_0c5220e8(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbc77dc,0x2cbc6fc8,0x2cd2dc84,in_r3);
  func_0x0c4c7aa8(uRam20118cd8);
  uRam20118cd8 = 0;
  if (cRam20118ccc != '\0') {
    FUN_0c31ba0c();
    cRam20118ccc = '\0';
    FUN_0c130d20(6,0x2cbc6fdc,0x2cbc6fc8,0x2cd2dcd4,in_r3);
  }
  if (iRam20118cd0 != 0) {
    func_0x0c4c8c08();
    iRam20118cd0 = 0;
  }
  if (iRam20118cd4 != 0) {
    func_0x0c4c8a30();
    iRam20118cd4 = 0;
  }
  return;
}


