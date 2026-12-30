// FUN_0c691ab4 @ 0xc691ab4  (thumb)

void FUN_0c691ab4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    if (param_3 < 0x2000) {
LAB_0c691b30:
      sVar4 = (short)param_3;
      bVar1 = false;
    }
    else {
      sVar4 = (short)param_4;
      if (param_3 < 0x4000) {
        sVar4 = 0x4000 - sVar4;
      }
      else {
        if (0x5fff < param_3) {
          param_3 = (int)(short)(-0x8000 - sVar4);
          goto LAB_0c691b30;
        }
        sVar4 = sVar4 + -0x4000;
      }
      bVar1 = true;
    }
    uVar5 = (uint)(((int)sVar4 * (int)unaff_r8 * 4 >> 0x10) << 0x11) >> 0xf;
    if (0x10000 < uVar5) {
      uVar5 = 0x20000 - uVar5;
    }
    if ((uVar5 & 0x7fff) == 0) {
      iVar3 = 0;
      if (((uVar5 & 0xffff) == 0) && (iVar3 = unaff_r9, uVar5 == 0)) {
        iVar3 = unaff_r6;
      }
    }
    else if ((int)uVar5 < 0x8000) {
      iVar3 = FUN_0c6918d4((int)(short)uVar5);
    }
    else {
      sVar4 = FUN_0c6918d4((int)(short)-(short)uVar5);
      iVar3 = (int)-sVar4;
    }
    sVar4 = 0x4000 - (short)((iVar3 + 1) * 0x4000 >> 0xf);
    sVar4 = (short)((int)sVar4 * (int)sVar4 >> 0xf);
    if (bVar1) {
      sVar4 = (short)unaff_r6 - sVar4;
    }
    uVar2 = FUN_0c69185a((int)sVar4 << 0xf);
    *(undefined2 *)(unaff_r5 + unaff_r10 * 2) = uVar2;
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r4 <= unaff_r10) {
      return;
    }
    param_4 = ((short)unaff_r10 * 0x7fff) / unaff_r7;
    param_3 = (int)(short)param_4;
  } while( true );
}


