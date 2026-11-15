/* Bb @ 0xc1996f2 */

int Bb(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *in_r3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  iVar3 = func_0x0c1966dc(*in_r3);
  if (iVar3 == 0) {
    iVar3 = func_0x0c184090(unaff_r7 + 8);
  }
  if (-1 < iVar3) {
    iVar1 = func_0x0c196658();
    if ((iVar1 != 0) || (iVar1 = func_0x0c1841b4(unaff_r7 + 8), iVar1 < 0)) {
      return iVar1;
    }
    iVar2 = func_0x0c183e08(unaff_r7 + 8);
    iVar3 = iVar2;
    if ((-1 < iVar2) && (iVar3 = func_0x0c183f04(unaff_r7 + 8), -1 < iVar3)) {
      iVar3 = iVar3 + iVar2 + unaff_r9 + unaff_r4 + unaff_r11 + iVar1;
    }
  }
  return iVar3;
}

