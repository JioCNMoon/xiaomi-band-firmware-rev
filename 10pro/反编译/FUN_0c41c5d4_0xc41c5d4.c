// FUN_0c41c5d4 @ 0xc41c5d4  (thumb)

void FUN_0c41c5d4(void)

{
  FUN_0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1d01c);
  if (iRam2010e774 != 0) {
    func_0x0c4c8a30();
    FUN_0c41c460(iRam2010e774);
    FUN_0c130d20(4,0x2cb90364,0x2cb8e884,0x2cd1d01c,cRam2010e731);
    if (cRam2010e731 != '\0') {
      cRam2010e731 = '\0';
    }
    FUN_0c130d20(4,0x2cb90364,0x2cb8e884,0x2cd1d01c,0);
    if (cRam2010e731 == '\0') {
      cRam2010e731 = '\x01';
      FUN_0c5bda48();
    }
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    iRam2010e76c = func_0x0c4c7ed0(&UNK_0c4de19d,8000,0);
    return;
  }
  FUN_0c130d20(3,0x2cb9131c,0x2cb8e884,0x2cd1d01c);
  return;
}


