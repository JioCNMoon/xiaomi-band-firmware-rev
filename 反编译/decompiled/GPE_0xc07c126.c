/* GPE @ 0xc07c126 */

/* WARNING: Removing unreachable block (ram,0x0c07c044) */

void GPE(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(byte *)(unaff_r4 + 0x33) = *(byte *)(unaff_r4 + 0x33) | 0x10;
    iVar1 = func_0x0c09dc18();
    if (unaff_r4 == iVar1) {
      func_0x0c09dc04(0);
    }
    iVar1 = func_0x0c0c7e24();
    if (iVar1 == 0) {
      *(byte *)(unaff_r4 + 0x33) = *(byte *)(unaff_r4 + 0x33) & 0xef;
    }
    else {
      func_0x0c07bd44();
    }
    if ((unaff_r6 != 0) && (-1 < (int)((uint)*(byte *)(unaff_r6 + 0x33) << 0x1b))) {
      func_0x0c07bb28();
      func_0x0c0c7e24();
      func_0x0c0c7e24();
    }
  }
  func_0x0c0a9ff4(2,uRam0c07c14c,0x51,uRam0c07c148);
  *(undefined4 *)(unaff_r5 + 0x2b8) = 0;
  return;
}

