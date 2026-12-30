// osSignalWait @ 0xc537ef0  (thumb)

void osSignalWait(void)

{
  char cVar1;
  
  cVar1 = cRam20119999;
  cRam20119999 = 0;
  uRam20119aa8 = 0;
  uRam20119a34 = 0;
  uRam20119aa4 = 0;
  uRam20119aa0 = 0;
  aod_alarm_cb(uRam2011999c);
  uRam2011999c = 0;
  uRam201198cc = 0;
  backOut(&UNK_0c5f6645);
  if (cVar1 != '\0') {
    FUN_0c537b04();
  }
  if (iRam20119a9c != 0) {
    func_0x0c4c8c08();
    iRam20119a9c = 0;
  }
  if (iRam20119a7c != 0) {
    FUN_0c98151c();
    iRam20119a7c = 0;
  }
  return;
}


