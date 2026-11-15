/* RXN_GetGlonassEphemeris @ 0xc4c1590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RXN_GetGlonassEphemeris(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  iVar2 = func_0x0c3fe6b0(0x15);
  if (-1 < iVar2) {
    iVar2 = func_0x0c4c037c(iVar2,0x1a,0x14,unaff_r7 + 0x18);
    if (iVar2 == 0) {
      if (unaff_r4 == 0) {
        uVar1 = 60000;
      }
      else {
        uVar1 = 3000;
      }
      func_0x0c223bd8(_DAT_0c4c15d8,uRam0c4c15dc,uVar1,0);
      return;
    }
  }
  func_0x0c4c1364(_DAT_0c4c15d8);
  return;
}

