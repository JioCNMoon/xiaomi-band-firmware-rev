/* sport_metronome @ 0xc3446d8 */

void sport_metronome(int param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];
  
  if (param_1 == 0) {
    iVar1 = func_0x0c110aec(uRam0c344724,0x41);
    if (-1 < iVar1) {
      auStack_1c[0] = 8;
      func_0x0c1101f8(iVar1,0xe08,auStack_1c);
      func_0x0c0f9e9c(iVar1);
      return;
    }
  }
  func_0x0c130d74(3,uRam0c344728,uRam0c344724);
  return;
}

