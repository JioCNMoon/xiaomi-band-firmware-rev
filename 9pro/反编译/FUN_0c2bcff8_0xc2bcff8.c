//  @ 0xc2bcff8  (thumb)

void FUN_0c2bcff8(void)

{
  if (iRam200cf824 != 0) {
    func_0x0c3b5ca0();
    iRam200cf824 = 0;
  }
  if (iRam200cfe24 != 0) {
    func_0x0c1d8498(*(undefined4 *)(iRam200cfe24 + 4));
    func_0x0c1d8498(iRam200cfe24);
    iRam200cfe24 = 0;
  }
  func_0x0c1d8498(uRam200cfe1c);
  func_0x0c1c2cf2(uRam200cf8f4);
  uRam200cfe1c = 0;
  uRam200cf8f4 = 0;
  return;
}


