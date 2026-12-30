// FUN_0c20f106 @ 0xc20f106  (thumb)

void FUN_0c20f106(void)

{
  int iVar1;
  ushort uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  do {
    iVar1 = FUN_0c1c073c();
    unaff_r4 = unaff_r4 + 1;
    if (iVar1 != 0) {
      uVar2 = (ushort)unaff_r4 & 1;
      if (unaff_r4 < 0) {
        uVar2 = -uVar2;
      }
      FUN_0c1baf42(iVar1,(int)(short)(((short)*unaff_r9 + 8) * uVar2),
                   (int)(short)(((short)*unaff_r8 + 10) * (short)(unaff_r4 / 2)));
    }
  } while (unaff_r4 <= unaff_r5);
  uRam200ca9f8 = 0;
  return;
}


