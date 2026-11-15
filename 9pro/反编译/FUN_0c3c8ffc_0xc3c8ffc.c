//  @ 0xc3c8ffc  (thumb)

int FUN_0c3c8ffc(void)

{
  char cVar1;
  
  cVar1 = cRam200d6bd8;
  if ((iRam200cdf28 != 0) && (cRam200d6bd8 == '\0')) {
    cRam200d6bd8 = 1;
    func_0x0c1b90c2(iRam200cdf28,0);
    func_0x0c1c2cf2(iRam200cdf28);
    FUN_0c3c8b5c(iRam200cdf28,1);
  }
  cRam200d6bd8 = cVar1;
  return iRam200cdf28;
}


