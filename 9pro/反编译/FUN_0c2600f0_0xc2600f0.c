//  @ 0xc2600f0  (thumb)

void FUN_0c2600f0(void)

{
  if ((cRam200a79c8 == '\x01') && (iRam200cd84c != 0)) {
    func_0x0c1d8698(uRam200cd7d0);
    uRam200cd7d0 = 0;
    func_0x0c1c2784(iRam200cd84c);
    iRam200cd84c = 0;
    if (iRam200cd8b8 != 0) {
      func_0x0c1c2784();
      iRam200cd8b8 = 0;
    }
  }
  else {
    cRam200a79c8 = cRam200a79c8 + -1;
  }
  return;
}


