// FUN_0c685070 @ 0xc685070  (thumb)

undefined8 FUN_0c685070(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  
  uVar2 = uRam2cd53434;
  uVar1 = uRam2cd53430;
  while (param_2 = param_2 << 0x15, param_3 == 0) {
    param_4 = param_4 + -0x15;
    param_3 = param_2 >> 0xb;
  }
  if ((int)(param_3 << 0xb) < 0) {
    uVar10 = 0x20;
    uVar7 = 0xffffffff;
    uVar5 = param_2;
  }
  else {
    uVar5 = 0;
    uVar10 = param_3;
    do {
      uVar7 = uVar5;
      param_3 = uVar10 << 1;
      uVar5 = uVar7 + 1;
      iVar8 = uVar10 << 0xc;
      uVar10 = param_3;
    } while (-1 < iVar8);
    uVar10 = 0x20 - uVar5;
    uVar5 = param_2 << (uVar5 & 0xff);
  }
  uVar10 = (param_3 | param_2 >> (uVar10 & 0xff)) & 0xfffff | 0x100000;
  if (-1 < (int)((param_4 - uVar7) * -0x80000000)) {
    iVar8 = (int)uVar5 >> 0x1f;
    uVar5 = uVar5 << 1;
    uVar10 = uVar10 * 2 - iVar8;
  }
  iVar11 = 0;
  uVar6 = uVar5 << 1;
  iVar12 = 0x16;
  iVar8 = uVar10 * 2 - ((int)uVar5 >> 0x1f);
  iVar13 = 0;
  uVar5 = 0x200000;
  do {
    iVar3 = iVar13 + uVar5;
    iVar9 = (int)uVar6 >> 0x1f;
    uVar6 = uVar6 << 1;
    if (iVar3 <= iVar8) {
      iVar13 = iVar3 + uVar5;
      iVar8 = iVar8 - iVar3;
      iVar11 = iVar11 + uVar5;
    }
    iVar12 = iVar12 + -1;
    iVar8 = iVar8 * 2 - iVar9;
    uVar5 = uVar5 >> 1;
  } while (iVar12 != 0);
  iVar9 = 0x20;
  uVar10 = 0x80000000;
  uVar5 = 0;
  iVar12 = 0;
  do {
    uVar4 = iVar12 + uVar10;
    iVar3 = iVar13;
    if (iVar13 < iVar8) {
      if (((int)uVar4 < 0) && (-1 < (int)(uVar4 + uVar10))) {
LAB_0c685050:
        iVar3 = iVar13 + 1;
      }
      iVar8 = iVar8 - iVar13;
      if (uVar6 < uVar4) {
        iVar8 = iVar8 + -1;
      }
FUN_0c685014:
      iVar12 = uVar4 + uVar10;
      uVar6 = uVar6 - uVar4;
      uVar5 = uVar5 + uVar10;
      iVar13 = iVar3;
    }
    else if ((uVar4 <= uVar6) && (iVar13 == iVar8)) {
      if (((int)uVar4 < 0) && (-1 < (int)(uVar4 + uVar10))) goto LAB_0c685050;
      iVar8 = 0;
      goto FUN_0c685014;
    }
    iVar9 = iVar9 + -1;
    uVar10 = uVar10 >> 1;
    iVar8 = iVar8 * 2 - ((int)uVar6 >> 0x1f);
    uVar6 = uVar6 << 1;
  } while (iVar9 != 0);
  if (iVar8 != 0 || uVar6 != 0) {
    uVar14 = FUN_0c67db3c(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
    iVar8 = FUN_0c67e3a4(uVar1,uVar2,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if (iVar8 != 0) {
      if (uVar5 == 0xffffffff) {
        iVar11 = iVar11 + 1;
        uVar5 = 0;
        goto LAB_0c6850c2;
      }
      uVar14 = fusion_center_subscribe_all(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
      iVar8 = FUN_0c67e390(uRam2cd53430,uRam2cd53434,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      if (iVar8 != 0) {
        if (uVar5 == 0xfffffffe) {
          iVar11 = iVar11 + 1;
        }
        uVar5 = uVar5 + 2 >> 1;
        goto LAB_0c6850c2;
      }
      uVar5 = uVar5 + 1;
    }
  }
  uVar5 = uVar5 >> 1;
LAB_0c6850c2:
  return CONCAT44((iVar11 >> 1) + 0x3fe00000 + ((int)((param_4 - uVar7) + -0x3ff) >> 1) * 0x100000,
                  uVar5 | iVar11 << 0x1f);
}


