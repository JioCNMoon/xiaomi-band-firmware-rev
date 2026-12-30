// FUN_0c41c398 @ 0xc41c398  (thumb)

void FUN_0c41c398(void)

{
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c4c8a30();
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    if (iRam2010e79c != 0) {
      func_0x0c4c8c08();
      iRam2010e79c = 0;
    }
    if (iRam2010e77c != 0) {
      func_0x0c4c8c08();
      iRam2010e77c = 0;
    }
    FUN_0c130d20(4,0x2cb90364,0x2cb8e884,0x2cd1d048);
    if (cRam2010e731 != '\0') {
      FUN_0c675220();
      cRam2010e731 = '\0';
    }
    func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
    *(undefined4 *)(unaff_r7 + 8) = 0x1e0002;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x200eb708;
    (*pcRam200eb6e0)(unaff_r7 + 4);
    FUN_0c130d20(4,0x2cb91338,0x2cb8e884,0x2cd1d048);
    return;
  }
  FUN_0c130d20(3,0x2cb9131c,0x2cb8e884,0x2cd1d048);
  return;
}


