// FUN_0c521988 @ 0xc521988  (thumb)

void FUN_0c521988(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbc701c,0x2cbc6fc8,0x2cd2dcb4,in_r3);
  if (cRam20118ccc != '\0') {
    FUN_0c31ba0c();
    cRam20118ccc = '\0';
    FUN_0c130d20(6,0x2cbc6fdc,0x2cbc6fc8,0x2cd2dcd4,in_r3);
  }
  if (iRam20118cd0 != 0) {
    func_0x0c4c8c08();
    iRam20118cd0 = 0;
  }
  return;
}


