/* language_changed @ 0xc5ed8dc */

undefined4 language_changed(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c89d4(auStack_28,0,0x20);
  iVar1 = func_0x0c31ae04(uRam0c5ed924,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5ed928,auStack_28);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5ed92c);
  return 1;
}

