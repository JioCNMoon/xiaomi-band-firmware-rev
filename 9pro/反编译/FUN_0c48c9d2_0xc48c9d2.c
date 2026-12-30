// FUN_0c48c9d2 @ 0xc48c9d2  (thumb)

ulonglong FUN_0c48c9d2(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong in_d0;
  ulonglong uVar15;
  undefined8 uVar16;
  
  uVar1 = uRam200ae224;
  uVar7 = uRam200ae220;
  uVar10 = (uint)(in_d0 >> 0x20);
  uVar5 = (uint)in_d0;
  if ((param_2 & ~uVar10) == 0) {
    FUN_0c4860d8();
    uVar15 = FUN_0c485d6c();
    return uVar15;
  }
  if ((int)uVar10 < 1) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && uVar5 == 0) {
      return in_d0;
    }
    if (uVar10 != 0) {
      uVar16 = hal_codec_set_adc_hbf_bypass_cnt();
      uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar15 = FUN_0c48632c((int)uVar16,uVar7,(int)uVar16,uVar7);
      return uVar15;
    }
    iVar2 = 0;
    do {
      uVar10 = uVar5 >> 0xb;
      iVar2 = iVar2 + -0x15;
      uVar5 = uVar5 << 0x15;
    } while (uVar10 == 0);
    if (-1 < (int)(uVar10 << 0xb)) goto LAB_0c48cabc;
    uVar6 = 0x20;
    uVar4 = 0xffffffff;
    uVar8 = uVar5;
LAB_0c48cad0:
    iVar2 = iVar2 - uVar4;
    uVar10 = uVar10 | uVar5 >> (uVar6 & 0xff);
  }
  else {
    iVar2 = (int)uVar10 >> 0x14;
    uVar8 = uVar5;
    if (iVar2 == 0) {
LAB_0c48cabc:
      uVar8 = 0;
      uVar6 = uVar10;
      do {
        uVar4 = uVar8;
        uVar10 = uVar6 << 1;
        uVar8 = uVar4 + 1;
        iVar14 = uVar6 << 0xc;
        uVar6 = uVar10;
      } while (-1 < iVar14);
      uVar6 = 0x20 - uVar8;
      uVar8 = uVar5 << (uVar8 & 0xff);
      goto LAB_0c48cad0;
    }
  }
  uVar5 = uVar10 & 0xfffff | 0x100000;
  if (-1 < iVar2 << 0x1f) {
    uVar5 = uVar5 * 2 - ((int)uVar8 >> 0x1f);
    uVar8 = uVar8 << 1;
  }
  iVar11 = 0;
  iVar13 = 0x16;
  iVar9 = uVar5 * 2 - ((int)uVar8 >> 0x1f);
  iVar14 = 0;
  uVar8 = uVar8 << 1;
  uVar5 = 0x200000;
  do {
    iVar3 = iVar14 + uVar5;
    if (iVar3 <= iVar9) {
      iVar9 = iVar9 - iVar3;
      iVar14 = iVar3 + uVar5;
      iVar11 = iVar11 + uVar5;
    }
    iVar13 = iVar13 + -1;
    uVar5 = uVar5 >> 1;
    iVar9 = iVar9 * 2 - ((int)uVar8 >> 0x1f);
    uVar8 = uVar8 << 1;
  } while (iVar13 != 0);
  iVar3 = 0x20;
  uVar10 = 0x80000000;
  uVar5 = 0;
  iVar13 = 0;
  do {
    uVar4 = uVar10 + iVar13;
    iVar12 = iVar14;
    if (iVar14 < iVar9) {
      if ((int)uVar4 < 0) {
LAB_0c48ca94:
        if (-1 < (int)(uVar4 + uVar10)) {
          iVar12 = iVar14 + 1;
        }
      }
      iVar9 = iVar9 - iVar14;
      if (uVar8 < uVar4) {
        iVar9 = iVar9 + -1;
      }
LAB_0c48ca5c:
      iVar13 = uVar4 + uVar10;
      uVar8 = uVar8 - uVar4;
      uVar5 = uVar5 + uVar10;
      iVar14 = iVar12;
    }
    else if ((iVar9 == iVar14) && (uVar4 <= uVar8)) {
      if ((int)uVar4 < 0) goto LAB_0c48ca94;
      iVar9 = 0;
      goto LAB_0c48ca5c;
    }
    iVar3 = iVar3 + -1;
    uVar10 = uVar10 >> 1;
    iVar9 = iVar9 * 2 - ((int)uVar8 >> 0x1f);
    uVar8 = uVar8 << 1;
  } while (iVar3 != 0);
  if (iVar9 != 0 || uVar8 != 0) {
    uVar16 = hal_codec_set_adc_hbf_bypass_cnt
                       (uRam200ae220,uRam200ae224,uRam200ae228,uRam200ae22c,param_4);
    iVar14 = FUN_0c4865d0(uVar7,uVar1,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    if (iVar14 != 0) {
      if (uVar5 == 0xffffffff) {
        iVar11 = iVar11 + 1;
        uVar5 = 0;
        goto LAB_0c48cb06;
      }
      uVar16 = FUN_0c485d6c(uRam200ae220,uRam200ae224,uRam200ae228,uRam200ae22c);
      iVar14 = FUN_0c4865bc(uRam200ae220,uRam200ae224,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      if (iVar14 != 0) {
        if (uVar5 == 0xfffffffe) {
          iVar11 = iVar11 + 1;
        }
        uVar5 = uVar5 + 2 >> 1;
        goto LAB_0c48cb06;
      }
      uVar5 = uVar5 + 1;
    }
  }
  uVar5 = uVar5 >> 1;
LAB_0c48cb06:
  if (iVar11 << 0x1f < 0) {
    uVar5 = uVar5 | 0x80000000;
  }
  return CONCAT44((iVar11 >> 1) + 0x3fe00000 + (iVar2 + -0x3ff >> 1) * 0x100000,uVar5);
}


