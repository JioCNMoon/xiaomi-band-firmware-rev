// FUN_0c1c519c @ 0xc1c519c  (thumb)

undefined4 FUN_0c1c519c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  short unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    uVar1 = *(undefined1 *)(unaff_r6 + unaff_r11);
    *(uint *)(unaff_r7 + 4) = param_4;
    uVar1 = FUN_0c1c04e8(param_4,uVar1);
    param_4 = *(uint *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r6 + unaff_r11) = uVar1;
    do {
      if ((-1 < unaff_r10) && (unaff_r10 < (int)unaff_r5)) {
        uVar1 = FUN_0c1c04e8(param_4,*(undefined1 *)(unaff_r6 + unaff_r10));
        *(undefined1 *)(unaff_r6 + unaff_r10) = uVar1;
      }
      unaff_r10 = unaff_r10 + -1;
      unaff_r11 = unaff_r11 + 1;
      if (unaff_r8 <= (short)(unaff_r4 - (short)unaff_r10)) {
        if (-1 < unaff_r8) {
          param_3 = param_3 + unaff_r8;
        }
        if ((int)unaff_r5 <= (int)param_3) {
          param_3 = unaff_r5;
        }
        param_3 = param_3 & ~((int)param_3 >> 0x1f);
        FUN_0c066740(unaff_r6 + param_3,unaff_r5 - param_3);
        FUN_0c066740();
        return 2;
      }
      unaff_r9 = unaff_r9 + -1;
      param_4 = (uint)*unaff_r9;
    } while ((unaff_r11 < 0) || ((int)unaff_r5 <= unaff_r11));
  } while( true );
}


