// FUN_0c3fcd58 @ 0xc3fcd58  (FUN_0c3a2658)

void FUN_0c3fcd58(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c5337d0();
  if (iVar1 != 0) {
    iVar2 = (int)cRam200cec56;
    iVar1 = (int)cRam200cec57;
    func_0x0c130d20(6,0x2cb87290,0x2cb86d14,0x2cd192ac,iVar2,iVar1);
    if ((cRam200cec56 != '\x02') || (cRam200cec57 != '\x02')) {
      func_0x0c130d20(6,0x2cb8721c,0x2cb86d14,0x2cd1930c,iVar2,iVar1);
      if (iRam2010c6c4 != 0) {
        func_0x0c9e5108();
        iRam2010c6c4 = 0;
      }
      if (iRam2010c6d8 != 0) {
        func_0x0c9b2acc();
        iRam2010c6d8 = 0;
      }
      func_0x0c130d20(6,0x2cb8719c,0x2cb87154,0x2cd193f4,iVar2,iVar1);
      if (iRam2010c6d4 != 0) {
        func_0x0c4c8c08();
        iRam2010c6d4 = 0;
      }
    }
    return;
  }
  func_0x0c130d20(6,0x2cb8721c,0x2cb86d14,0x2cd1930c);
  if (iRam2010c6c4 != 0) {
    func_0x0c9e5108();
    iRam2010c6c4 = 0;
  }
  if (iRam2010c6d8 != 0) {
    func_0x0c9b2acc();
    iRam2010c6d8 = 0;
  }
  func_0x0c130d20(6,0x2cb8719c,0x2cb87154,0x2cd193f4);
  if (iRam2010c6d4 != 0) {
    func_0x0c4c8c08();
    iRam2010c6d4 = 0;
  }
  func_0x0c130d20(6,0x2cb87268,0x2cb86d14,0x2cd192ac);
  return;
}


