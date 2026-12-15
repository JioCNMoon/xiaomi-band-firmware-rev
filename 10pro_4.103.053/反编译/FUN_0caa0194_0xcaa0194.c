// FUN_0caa0194 @ 0xcaa0194  (thumb)

longlong FUN_0caa0194(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint in_r12;
  int iVar12;
  char in_ZR;
  ulonglong in_d0;
  longlong lVar13;
  undefined8 uVar14;
  
  uVar9 = (uint)(in_d0 >> 0x20);
  uVar6 = (uint)in_d0;
  if (in_ZR != '\0') {
LAB_0caa0252:
    uVar14 = FUN_0ca9d40c();
    uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
    lVar13 = norflash_calib_magic_word_valid_4((int)uVar14,uVar3,(int)uVar14,uVar3);
    return lVar13;
  }
  uVar11 = uVar9 & 0x7fffffff;
  if ((0x7fefffff < uVar11) || (uVar1 = -param_3, 0x7ff00000 < (in_r12 | (uVar1 | param_3) >> 0x1f))
     ) goto LAB_0caa0252;
  uVar7 = uVar9 & 0x80000000;
  if ((int)in_r12 < (int)uVar11) {
    if ((in_d0 & 0x7ff0000000000000) != 0) goto LAB_0caa01e0;
LAB_0caa0270:
    iVar8 = uVar11 << 0xb;
    iVar4 = -0x3fe;
    do {
      iVar8 = iVar8 * 2;
      iVar4 = iVar4 + -1;
    } while (0 < iVar8);
LAB_0caa027e:
    if ((param_4 & 0x7ff00000) == 0) {
      if (in_r12 == 0) {
        if (0 < (int)param_3) {
LAB_0caa0294:
          iVar8 = -0x413;
          uVar1 = param_3;
          do {
            uVar1 = uVar1 * 2;
            iVar8 = iVar8 + -1;
          } while (0 < (int)uVar1);
          goto LAB_0caa029e;
        }
        iVar8 = -0x413;
LAB_0caa0362:
        uVar5 = -iVar4 - 0x3fe;
        if ((int)uVar5 < 0x20) goto LAB_0caa03d8;
        uVar5 = uVar6 << (-iVar4 - 0x41eU & 0xff);
        uVar1 = 0;
      }
      else {
LAB_0caa0350:
        iVar2 = in_r12 << 0xb;
        iVar8 = -0x3fe;
        do {
          iVar2 = iVar2 * 2;
          iVar8 = iVar8 + -1;
        } while (0 < iVar2);
LAB_0caa029e:
        if (iVar4 < -0x3fe) goto LAB_0caa0362;
        uVar5 = uVar9 & 0xfffff | 0x100000;
        uVar1 = uVar6;
      }
      goto LAB_0caa02ac;
    }
    uVar10 = -iVar4 - 0x3fe;
    if ((int)uVar10 < 0x20) {
      uVar5 = uVar6 >> (iVar4 + 0x41eU & 0xff);
      uVar6 = uVar6 << (uVar10 & 0xff);
      uVar5 = uVar5 | uVar11 << (uVar10 & 0xff);
LAB_0caa042a:
      uVar1 = uVar6 - param_3;
    }
    else {
      uVar5 = uVar6 << (-iVar4 - 0x41eU & 0xff);
      uVar6 = 0;
    }
LAB_0caa0206:
    iVar8 = ((int)in_r12 >> 0x14) + -0x3ff;
    uVar11 = param_4 & 0xfffff | 0x100000;
LAB_0caa020e:
    iVar4 = iVar4 - iVar8;
    uVar10 = uVar6;
    if (iVar4 != 0) goto LAB_0caa022c;
  }
  else {
    if (((int)uVar11 < (int)in_r12) || (uVar6 <= param_3 && param_3 != uVar6)) {
      return ((ulonglong)uVar9 << 0x20) + (in_d0 & 0xffffffff);
    }
    if (param_3 == uVar6) {
      return *(longlong *)((uVar7 >> 0x1c) + 0x2ce38c00);
    }
    if ((in_d0 & 0x7ff0000000000000) != 0) {
LAB_0caa01e0:
      iVar4 = ((int)uVar11 >> 0x14) + -0x3ff;
      if ((param_4 & 0x7ff00000) != 0) {
        uVar5 = uVar9 & 0xfffff | 0x100000;
        uVar1 = uVar6 - param_3;
        goto LAB_0caa0206;
      }
      if (in_r12 != 0) goto LAB_0caa0350;
      if (0 < (int)param_3) goto LAB_0caa0294;
      uVar11 = 0xb;
      iVar8 = -0x413;
      uVar10 = 0x15;
      uVar5 = uVar9 & 0xfffff | 0x100000;
LAB_0caa02ba:
      uVar11 = param_3 >> (uVar11 & 0xff);
      param_3 = param_3 << (uVar10 & 0xff);
      uVar11 = uVar11 | in_r12 << (uVar10 & 0xff);
      uVar1 = uVar6 - param_3;
      goto LAB_0caa020e;
    }
    if ((in_d0 & 0x7fffffff00000000) != 0) goto LAB_0caa0270;
    if (0 < (int)uVar6) {
      iVar4 = -0x413;
      uVar5 = uVar6;
      do {
        uVar5 = uVar5 * 2;
        iVar4 = iVar4 + -1;
      } while (0 < (int)uVar5);
      goto LAB_0caa027e;
    }
    if ((param_4 & 0x7ff00000) != 0) {
      iVar4 = -0x413;
      uVar5 = uVar6 >> 0xb;
      uVar6 = uVar6 << 0x15;
      goto LAB_0caa042a;
    }
    if (in_r12 != 0) {
      iVar4 = -0x413;
      goto LAB_0caa0350;
    }
    iVar4 = -0x413;
    if (0 < (int)param_3) goto LAB_0caa0294;
    uVar5 = 0x15;
    iVar8 = -0x413;
LAB_0caa03d8:
    uVar1 = uVar6 << (uVar5 & 0xff);
    uVar5 = uVar6 >> (iVar4 + 0x41eU & 0xff) | uVar11 << (uVar5 & 0xff);
LAB_0caa02ac:
    uVar10 = -iVar8 - 0x3fe;
    uVar6 = uVar1;
    if ((int)uVar10 < 0x20) {
      uVar11 = iVar8 + 0x41e;
      goto LAB_0caa02ba;
    }
    iVar4 = iVar4 - iVar8;
    uVar11 = param_3 << (-iVar8 - 0x41eU & 0xff);
    if (iVar4 == 0) {
      uVar11 = uVar5 - uVar11;
      goto LAB_0caa02e8;
    }
    param_3 = 0;
    uVar10 = uVar1;
LAB_0caa022c:
    do {
      while (iVar2 = uVar5 - uVar11, uVar10 < param_3) {
        iVar2 = iVar2 + -1;
        iVar12 = uVar10 - param_3;
        if (-1 < iVar2) goto LAB_0caa021c;
LAB_0caa02cc:
        iVar4 = iVar4 + -1;
        uVar6 = uVar10 << 1;
        uVar5 = uVar5 * 2 - ((int)uVar10 >> 0x1f);
        uVar10 = uVar6;
        if (iVar4 == 0) goto LAB_0caa02da;
      }
      iVar12 = uVar10 - param_3;
      if (iVar2 < 0) goto LAB_0caa02cc;
      if (iVar2 == 0 && iVar12 == 0) goto LAB_0caa0242;
LAB_0caa021c:
      iVar4 = iVar4 + -1;
      uVar6 = iVar12 << 1;
      uVar5 = iVar2 * 2 - (iVar12 >> 0x1f);
      uVar10 = uVar6;
    } while (iVar4 != 0);
LAB_0caa02da:
    uVar1 = uVar6 - param_3;
  }
  uVar11 = uVar5 - uVar11;
  if (uVar6 < param_3) {
    uVar11 = uVar11 - 1;
  }
LAB_0caa02e8:
  if ((int)uVar11 < 0) {
    uVar11 = uVar5;
    uVar1 = uVar6;
  }
  if (uVar11 != 0 || uVar1 != 0) {
    for (; (int)uVar11 < 0x100000; uVar11 = uVar11 * 2 - iVar4) {
      iVar4 = (int)uVar1 >> 0x1f;
      iVar8 = iVar8 + -1;
      uVar1 = uVar1 << 1;
    }
    if (iVar8 < -0x3fe) {
      uVar6 = -iVar8 - 0x3fe;
      if ((int)uVar6 < 0x15) {
        uVar7 = uVar7 | (int)uVar11 >> (uVar6 & 0xff);
        uVar11 = uVar11 << (iVar8 + 0x41eU & 0xff) | uVar1 >> (uVar6 & 0xff);
      }
      else if ((int)uVar6 < 0x20) {
        uVar11 = uVar11 << (iVar8 + 0x41eU & 0xff) | uVar1 >> (uVar6 & 0xff);
      }
      else {
        uVar11 = (int)uVar11 >> (-iVar8 - 0x41eU & 0xff);
      }
      return CONCAT44(uVar7,uVar11);
    }
    return CONCAT44(uVar11 - 0x100000 | uVar7 | (iVar8 + 0x3ff) * 0x100000,uVar1);
  }
LAB_0caa0242:
  return *(longlong *)(((int)uVar9 >> 0x1f) * -8 + 0x2ce38c00);
}


