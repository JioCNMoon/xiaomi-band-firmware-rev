// FUN_0c5dd17c @ 0xc5dd17c  (thumb)

void FUN_0c5dd17c(uint param_1)

{
  FUN_0c130d20(6,0x2cbf718c,0x2cbf5f50,0x2cd4235c,param_1);
  if (99 < param_1) {
    param_1 = 100;
  }
  cRam20124050 = (char)param_1;
  if (iRam2012404c != 0) {
    FUN_0c99fae0();
  }
  if (((iRam20124048 != 0) && (iRam20124040 != 0)) && (iRam20124044 != 0)) {
    if (cRam20124050 == '\0') {
      func_0x0c4c7fa0(iRam20124048,0x2cb9b760);
      func_0x0c4c8e30(iRam20124040,0x66,0);
      return;
    }
    func_0x0c4c7fa0(iRam20124048,0x2cb9b73c);
    func_0x0c4c8e30(iRam20124040,0xff,0);
    func_0x0c4c8e30(iRam20124044,0xff,0);
    if (cRam20124050 == 'd') {
      func_0x0c4c8e30(iRam20124044,0x66,0);
    }
  }
  return;
}


