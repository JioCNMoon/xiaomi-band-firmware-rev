// FUN_0c691b28 @ 0xc691b28  (thumb)

void FUN_0c691b28(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
LAB_0c691ac6:
  bVar1 = true;
  sVar3 = (short)param_3;
  do {
    uVar5 = (uint)(((int)sVar3 * (int)unaff_r8 * 4 >> 0x10) << 0x11) >> 0xf;
    if (0x10000 < uVar5) {
      uVar5 = 0x20000 - uVar5;
    }
    if ((uVar5 & 0x7fff) == 0) {
      iVar4 = 0;
      if (((uVar5 & 0xffff) == 0) && (iVar4 = unaff_r9, uVar5 == 0)) {
        iVar4 = unaff_r6;
      }
    }
    else if ((int)uVar5 < 0x8000) {
      iVar4 = FUN_0c6918d4((int)(short)uVar5);
    }
    else {
      sVar3 = FUN_0c6918d4((int)(short)-(short)uVar5);
      iVar4 = (int)-sVar3;
    }
    sVar3 = 0x4000 - (short)((iVar4 + 1) * 0x4000 >> 0xf);
    sVar3 = (short)((int)sVar3 * (int)sVar3 >> 0xf);
    if (bVar1) {
      sVar3 = (short)unaff_r6 - sVar3;
    }
    uVar2 = FUN_0c69185a((int)sVar3 << 0xf);
    *(undefined2 *)(unaff_r5 + unaff_r10 * 2) = uVar2;
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r4 <= unaff_r10) {
      return;
    }
    uVar5 = ((short)unaff_r10 * 0x7fff) / unaff_r7;
    sVar3 = (short)uVar5;
    if (0x1fff < sVar3) {
      uVar5 = uVar5 & 0xffff;
      if (sVar3 < 0x4000) {
        param_3 = 0x4000 - uVar5;
        goto LAB_0c691ac6;
      }
      if (sVar3 < 0x6000) break;
      sVar3 = -0x8000 - sVar3;
    }
    bVar1 = false;
  } while( true );
  param_3 = uVar5 - 0x4000;
  goto LAB_0c691ac6;
}


