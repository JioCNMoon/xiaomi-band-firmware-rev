// FUN_0c68662c @ 0xc68662c  (thumb)

ulonglong FUN_0c68662c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 in_r3;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong in_d0;
  undefined8 uVar17;
  undefined4 uStack00000048;
  
  uVar1 = uRam2cd53434;
  uVar5 = uRam2cd53430;
  uVar11 = (uint)(in_d0 >> 0x20);
  uVar7 = (uint)in_d0;
  uStack00000048 = in_r3;
  if ((~uVar11 & 0x7ff00000) == 0) {
    _fusion_async_cb();
    uVar16 = fusion_center_subscribe_all();
    return uVar16;
  }
  if ((int)uVar11 < 1) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && uVar7 == 0) {
      return in_d0;
    }
    uVar4 = uVar11;
    if (uVar11 != 0) {
      uVar17 = FUN_0c67db3c();
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar16 = _fusion_center_update_image((int)uVar17,uVar5,(int)uVar17,uVar5);
      return uVar16;
    }
    do {
      uVar11 = uVar7 >> 0xb;
      uVar4 = uVar4 - 0x15;
      uVar7 = uVar7 << 0x15;
    } while (uVar11 == 0);
    if (-1 < (int)(uVar11 << 0xb)) goto LAB_0c68513a;
    uVar12 = 0x20;
    uVar6 = 0xffffffff;
    uVar3 = uVar7;
LAB_0c685086:
    iVar9 = uVar4 - uVar6;
    uVar11 = uVar11 | uVar7 >> (uVar12 & 0xff);
  }
  else {
    iVar9 = (int)uVar11 >> 0x14;
    uVar3 = uVar7;
    if (iVar9 == 0) {
      uVar4 = 0;
LAB_0c68513a:
      uVar3 = 0;
      uVar12 = uVar11;
      do {
        uVar6 = uVar3;
        uVar11 = uVar12 << 1;
        uVar3 = uVar6 + 1;
        iVar9 = uVar12 << 0xc;
        uVar12 = uVar11;
      } while (-1 < iVar9);
      uVar12 = 0x20 - uVar3;
      uVar3 = uVar7 << (uVar3 & 0xff);
      goto LAB_0c685086;
    }
  }
  uVar7 = uVar11 & 0xfffff | 0x100000;
  if (-1 < iVar9 << 0x1f) {
    iVar8 = (int)uVar3 >> 0x1f;
    uVar3 = uVar3 << 1;
    uVar7 = uVar7 * 2 - iVar8;
  }
  iVar13 = 0;
  uVar11 = uVar3 << 1;
  iVar14 = 0x16;
  iVar8 = uVar7 * 2 - ((int)uVar3 >> 0x1f);
  iVar15 = 0;
  uVar7 = 0x200000;
  do {
    iVar2 = iVar15 + uVar7;
    iVar10 = (int)uVar11 >> 0x1f;
    uVar11 = uVar11 << 1;
    if (iVar2 <= iVar8) {
      iVar15 = iVar2 + uVar7;
      iVar8 = iVar8 - iVar2;
      iVar13 = iVar13 + uVar7;
    }
    iVar14 = iVar14 + -1;
    iVar8 = iVar8 * 2 - iVar10;
    uVar7 = uVar7 >> 1;
  } while (iVar14 != 0);
  iVar10 = 0x20;
  uVar4 = 0x80000000;
  uVar7 = 0;
  iVar14 = 0;
  do {
    uVar3 = iVar14 + uVar4;
    iVar2 = iVar15;
    if (iVar15 < iVar8) {
      if (((int)uVar3 < 0) && (-1 < (int)(uVar3 + uVar4))) {
LAB_0c685050:
        iVar2 = iVar15 + 1;
      }
      iVar8 = iVar8 - iVar15;
      if (uVar11 < uVar3) {
        iVar8 = iVar8 + -1;
      }
FUN_0c685014:
      iVar14 = uVar3 + uVar4;
      uVar11 = uVar11 - uVar3;
      uVar7 = uVar7 + uVar4;
      iVar15 = iVar2;
    }
    else if ((uVar3 <= uVar11) && (iVar15 == iVar8)) {
      if (((int)uVar3 < 0) && (-1 < (int)(uVar3 + uVar4))) goto LAB_0c685050;
      iVar8 = 0;
      goto FUN_0c685014;
    }
    iVar10 = iVar10 + -1;
    uVar4 = uVar4 >> 1;
    iVar8 = iVar8 * 2 - ((int)uVar11 >> 0x1f);
    uVar11 = uVar11 << 1;
  } while (iVar10 != 0);
  if (iVar8 != 0 || uVar11 != 0) {
    uVar17 = FUN_0c67db3c(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
    iVar8 = FUN_0c67e3a4(uVar5,uVar1,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    if (iVar8 != 0) {
      if (uVar7 == 0xffffffff) {
        iVar13 = iVar13 + 1;
        uVar7 = 0;
        goto LAB_0c6850c2;
      }
      uVar17 = fusion_center_subscribe_all(uRam2cd53430,uRam2cd53434,uRam2cd53428,uRam2cd5342c);
      iVar8 = FUN_0c67e390(uRam2cd53430,uRam2cd53434,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      if (iVar8 != 0) {
        if (uVar7 == 0xfffffffe) {
          iVar13 = iVar13 + 1;
        }
        uVar7 = uVar7 + 2 >> 1;
        goto LAB_0c6850c2;
      }
      uVar7 = uVar7 + 1;
    }
  }
  uVar7 = uVar7 >> 1;
LAB_0c6850c2:
  return CONCAT44((iVar13 >> 1) + 0x3fe00000 + (iVar9 + -0x3ff >> 1) * 0x100000,
                  uVar7 | iVar13 << 0x1f);
}


