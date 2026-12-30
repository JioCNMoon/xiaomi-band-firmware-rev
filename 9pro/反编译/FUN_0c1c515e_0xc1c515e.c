// FUN_0c1c515e @ 0xc1c515e  (thumb)

undefined4 FUN_0c1c515e(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  short unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    unaff_r9 = unaff_r9 + -1;
    uVar3 = (uint)*unaff_r9;
    if ((-1 < unaff_r11) && (unaff_r11 < (int)unaff_r5)) {
      uVar1 = *(undefined1 *)(unaff_r6 + unaff_r11);
      *(uint *)(unaff_r7 + 4) = uVar3;
      uVar1 = FUN_0c1c04e8(uVar3,uVar1);
      uVar3 = *(uint *)(unaff_r7 + 4);
      *(undefined1 *)(unaff_r6 + unaff_r11) = uVar1;
    }
    if ((-1 < unaff_r10) && (unaff_r10 < (int)unaff_r5)) {
      uVar1 = FUN_0c1c04e8(uVar3,*(undefined1 *)(unaff_r6 + unaff_r10));
      *(undefined1 *)(unaff_r6 + unaff_r10) = uVar1;
    }
    unaff_r10 = unaff_r10 + -1;
    unaff_r11 = unaff_r11 + 1;
    iVar2 = (int)(short)(unaff_r4 - (short)unaff_r10);
    in_OV = SBORROW4(unaff_r8,iVar2);
    in_NG = unaff_r8 - iVar2 < 0;
    in_ZR = unaff_r8 == iVar2;
  }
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


