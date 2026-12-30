// FUN_0c20f10c @ 0xc20f10c  (thumb)

void FUN_0c20f10c(int param_1)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  while( true ) {
    if (param_1 != 0) {
      uVar1 = (ushort)unaff_r4 & 1;
      if (unaff_r4 < 0) {
        uVar1 = -uVar1;
      }
      FUN_0c1baf42(param_1,(int)(short)(((short)*unaff_r9 + 8) * uVar1),
                   (int)(short)(((short)*unaff_r8 + 10) * (short)(unaff_r4 / 2)));
    }
    if (unaff_r5 < unaff_r4) break;
    param_1 = FUN_0c1c073c();
    unaff_r4 = unaff_r4 + 1;
  }
  uRam200ca9f8 = 0;
  return;
}


