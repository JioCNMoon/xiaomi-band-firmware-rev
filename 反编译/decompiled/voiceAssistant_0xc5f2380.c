/* voiceAssistant @ 0xc5f2380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 voiceAssistant(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = _DAT_0c5f23c8;
  uVar1 = _DAT_0c5f23c4;
  *(undefined1 *)(_DAT_0c5f23c8 + 0xf) = 1;
  iVar2 = func_0x0c5f7b0c(uVar1,iVar2,0x40);
  if (iVar2 == 0) {
    func_0x0c5ed2f0(uRam0c5f23cc);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f23d0);
  return 1;
}

