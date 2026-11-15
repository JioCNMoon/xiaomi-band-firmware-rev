/* PAIR511 @ 0xc0b77b8 */

void PAIR511(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      *(undefined4 *)(unaff_r6 + 0xb8) = unaff_r8;
      func_0x0c078798();
      return;
    }
    while( true ) {
      bVar1 = *(byte *)(unaff_r4 + 0x10);
      uVar2 = (uint)bVar1;
      if (((*(byte *)(unaff_r6 + 0xc4) & 7) == 3) && (-1 < (int)(uVar2 << 0x1e))) {
        func_0x0c0b7430();
        bVar1 = *(byte *)(unaff_r4 + 0x10);
        uVar2 = (uint)bVar1;
      }
      if ((bVar1 & 4) != 0) break;
      func_0x0c0b7430();
      *(uint *)(unaff_r4 + 0xc) = uVar2 & 4;
      unaff_r4 = func_0x0c0a9ea0();
      if (unaff_r4 == 0) {
        *(undefined4 *)(unaff_r6 + 0xb8) = unaff_r8;
        func_0x0c078798();
        return;
      }
    }
    *(undefined4 *)(unaff_r4 + 0xc) = unaff_r10;
    unaff_r4 = func_0x0c0a9ea0();
    in_ZR = unaff_r4 == 0;
  } while( true );
}

