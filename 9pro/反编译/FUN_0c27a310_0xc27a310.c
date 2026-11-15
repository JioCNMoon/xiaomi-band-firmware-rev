//  @ 0xc27a310  (thumb)

void FUN_0c27a310(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam200cdfbc != '\0') {
    cRam200cdfbc = '\0';
    FUN_0c27a2e0(0);
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 6;
    func_0x0c3ddc68(&uStack_1c);
  }
  if (iRam200cdf24 != 0) {
    func_0x0c1d8698();
  }
  iRam200cdf24 = 0;
  return;
}


