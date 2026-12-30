// FUN_0c20f110 @ 0xc20f110  (thumb)

void FUN_0c20f110(int param_1)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  do {
    uVar1 = (ushort)unaff_r4 & 1;
    if (unaff_r4 < 0) {
      uVar1 = -uVar1;
    }
    FUN_0c1baf42(param_1,(int)(short)(((short)*unaff_r9 + 8) * uVar1),
                 (int)(short)(((short)*unaff_r8 + 10) * (short)(unaff_r4 / 2)));
    do {
      if (unaff_r5 < unaff_r4) {
        uRam200ca9f8 = 0;
        return;
      }
      param_1 = FUN_0c1c073c();
      unaff_r4 = unaff_r4 + 1;
    } while (param_1 == 0);
  } while( true );
}


