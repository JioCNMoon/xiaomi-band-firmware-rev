// FUN_0c79dac4 @ 0xc79dac4  (thumb)

void FUN_0c79dac4(void)

{
  if (iRam20111530 != 0) {
    *(undefined4 *)(iRam20111530 + 0xc) = 0;
  }
  if (cRam201114c9 != '\0') {
    FUN_0c79d7c8(iRam20111534);
  }
  cRam201114c9 = 0;
  if (iRam20111534 != 0) {
    uRam201114c8 = 1;
    FUN_0c79d734();
    iRam20111534 = 0;
  }
  if (iRam20111530 != 0) {
    func_0x0c596ec8();
    iRam20111530 = 0;
  }
  if (iRam201114cc != 0) {
    FUN_0c280a18();
    FUN_0c278508(iRam201114cc,0xc79d8dd);
    iRam201114cc = 0;
  }
  return;
}


