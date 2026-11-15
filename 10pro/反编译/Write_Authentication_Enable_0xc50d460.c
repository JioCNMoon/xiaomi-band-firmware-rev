// Write_Authentication_Enable @ 0xc50d460  (FUN_0c3a2658)

void Write_Authentication_Enable(void)

{
  if (iRam20117770 != 0) {
    func_0x0c98151c();
    iRam20117770 = 0;
  }
  if (iRam2011776c != 0) {
    func_0x0c98151c();
    iRam2011776c = 0;
  }
  uRam20117750 = 0;
  uRam20117760 = 0;
  uRam20117734 = 0;
  uRam2011774c = 0;
  uRam20117768 = 0;
  uRam20117754 = 0;
  uRam20117740 = 0;
  uRam20117758 = 0;
  uRam20117744 = 0;
  uRam20117748 = 0;
  return;
}


