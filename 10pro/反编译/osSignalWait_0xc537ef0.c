// osSignalWait @ 0xc537ef0  (FUN_0c3a2658)

void osSignalWait(void)

{
  char cVar1;
  
  cVar1 = cRam20119999;
  cRam20119999 = 0;
  uRam20119aa8 = 0;
  uRam20119a34 = 0;
  uRam20119aa4 = 0;
  uRam20119aa0 = 0;
  func_0x0c138ff8(uRam2011999c);
  uRam2011999c = 0;
  uRam201198cc = 0;
  func_0x0c9b2f88(&UNK_0c5f6645);
  if (cVar1 != '\0') {
    func_0x0c537b04();
  }
  if (iRam20119a9c != 0) {
    func_0x0c4c8c08();
    iRam20119a9c = 0;
  }
  if (iRam20119a7c != 0) {
    func_0x0c98151c();
    iRam20119a7c = 0;
  }
  return;
}


