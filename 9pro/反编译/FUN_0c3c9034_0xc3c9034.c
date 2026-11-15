//  @ 0xc3c9034  (thumb)

void FUN_0c3c9034(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = cRam200d6bd8;
  software_interrupt(0x28);
  if (iRam200cdf28 != 0) {
    if (cRam200d6bd8 == '\0') {
      cRam200d6bd8 = 1;
      func_0x0c1b90c2(iRam200cdf28,0x150,param_3,1,param_4);
      func_0x0c1c2cf2(iRam200cdf28);
      FUN_0c3c8b5c(iRam200cdf28,0);
    }
  }
  cRam200d6bd8 = cVar1;
  return;
}


