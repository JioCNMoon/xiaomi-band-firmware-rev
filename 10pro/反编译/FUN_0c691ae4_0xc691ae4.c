// FUN_0c691ae4 @ 0xc691ae4  (thumb)

void FUN_0c691ae4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    if ((param_3 & 0x7fff) == 0) {
      iVar2 = 0;
      if (((param_3 & 0xffff) == 0) && (iVar2 = unaff_r9, param_3 == 0)) {
        iVar2 = unaff_r6;
      }
    }
    else if ((int)param_3 < 0x8000) {
      iVar2 = FUN_0c6918d4((int)(short)param_3);
    }
    else {
      sVar3 = FUN_0c6918d4((int)(short)-(short)param_3);
      iVar2 = (int)-sVar3;
    }
    sVar3 = 0x4000 - (short)((iVar2 + 1) * 0x4000 >> 0xf);
    sVar3 = (short)((int)sVar3 * (int)sVar3 >> 0xf);
    if (unaff_r11 != 0) {
      sVar3 = (short)unaff_r6 - sVar3;
    }
    uVar1 = FUN_0c69185a((int)sVar3 << 0xf);
    *(undefined2 *)(unaff_r5 + unaff_r10 * 2) = uVar1;
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r4 <= unaff_r10) {
      return;
    }
    sVar3 = (short)(((short)unaff_r10 * 0x7fff) / unaff_r7);
    if (sVar3 < 0x2000) {
LAB_0c691b30:
      unaff_r11 = 0;
    }
    else {
      if (sVar3 < 0x4000) {
        sVar3 = 0x4000 - sVar3;
      }
      else {
        if (0x5fff < sVar3) {
          sVar3 = -0x8000 - sVar3;
          goto LAB_0c691b30;
        }
        sVar3 = sVar3 + -0x4000;
      }
      unaff_r11 = 1;
    }
    param_3 = (uint)(((int)sVar3 * (int)unaff_r8 * 4 >> 0x10) << 0x11) >> 0xf;
    if (0x10000 < param_3) {
      param_3 = 0x20000 - param_3;
    }
  } while( true );
}


