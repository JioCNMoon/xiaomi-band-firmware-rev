// FUN_0c20f156 @ 0xc20f156  (thumb)

void FUN_0c20f156(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
    FUN_0c1baf42(param_1,(int)(short)(((short)param_2 + 8) * uVar1),
                 (int)(short)(((short)param_3 + 10) * (short)param_4));
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r5 < unaff_r4) {
        uRam200ca9f8 = 0;
        return;
      }
      param_1 = FUN_0c1c073c();
    } while (param_1 == 0);
    param_3 = *unaff_r8;
    param_4 = unaff_r4 / 2;
    param_2 = *unaff_r9;
  } while( true );
}


