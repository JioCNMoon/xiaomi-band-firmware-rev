// FUN_0c680cc4 @ 0xc680cc4  (thumb)

undefined8 FUN_0c680cc4(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar5;
  uint unaff_r8;
  int unaff_r9;
  int in_r12;
  int iVar6;
  uint in_lr;
  uint uVar7;
  char in_ZR;
  undefined8 uVar8;
  
  if (in_ZR == '\0') {
    iVar2 = (unaff_r9 >> 0x14) + -0x3ff;
    if ((in_lr & 0x7ff00000) == 0) {
      if (in_r12 != 0) {
LAB_0c680e38:
        iVar1 = in_r12 << 0xb;
        iVar5 = -0x3fe;
        do {
          iVar1 = iVar1 * 2;
          iVar5 = iVar5 + -1;
        } while (0 < iVar1);
LAB_0c680d86:
        if (iVar2 < -0x3fe) goto LAB_0c680e4a;
        uVar3 = unaff_r8 & 0xfffff | 0x100000;
        param_1 = param_2;
        goto LAB_0c680d94;
      }
      if (0 < (int)unaff_r5) {
LAB_0c680d7c:
        iVar5 = -0x413;
        uVar4 = unaff_r5;
        do {
          uVar4 = uVar4 * 2;
          iVar5 = iVar5 + -1;
        } while (0 < (int)uVar4);
        goto LAB_0c680d86;
      }
      uVar7 = 0xb;
      iVar5 = -0x413;
      uVar4 = 0x15;
      uVar3 = unaff_r8 & 0xfffff | 0x100000;
      goto LAB_0c680da2;
    }
    uVar3 = unaff_r8 & 0xfffff | 0x100000;
    param_1 = param_2 - unaff_r5;
LAB_0c680cee:
    iVar5 = (in_r12 >> 0x14) + -0x3ff;
    uVar7 = in_lr & 0xfffff | 0x100000;
LAB_0c680cf6:
    iVar2 = iVar2 - iVar5;
    uVar4 = param_2;
    if (iVar2 != 0) goto LAB_0c680d14;
  }
  else {
    if (unaff_r9 == 0) {
      if (0 < unaff_r6) {
        iVar2 = -0x413;
        do {
          unaff_r6 = unaff_r6 * 2;
          iVar2 = iVar2 + -1;
        } while (0 < unaff_r6);
        goto LAB_0c680d66;
      }
      if ((in_lr & 0x7ff00000) != 0) {
        iVar2 = -0x413;
        uVar3 = param_2 >> 0xb;
        param_2 = param_2 << 0x15;
LAB_0c680f12:
        param_1 = param_2 - unaff_r5;
        goto LAB_0c680cee;
      }
      if (in_r12 != 0) {
        iVar2 = -0x413;
        goto LAB_0c680e38;
      }
      iVar2 = -0x413;
      if (0 < (int)unaff_r5) goto LAB_0c680d7c;
      uVar4 = 0x15;
      iVar5 = -0x413;
LAB_0c680ec0:
      param_1 = param_2 << (uVar4 & 0xff);
      uVar3 = param_2 >> (iVar2 + 0x41eU & 0xff) | unaff_r9 << (uVar4 & 0xff);
    }
    else {
      iVar5 = unaff_r9 << 0xb;
      iVar2 = -0x3fe;
      do {
        iVar5 = iVar5 * 2;
        iVar2 = iVar2 + -1;
      } while (0 < iVar5);
LAB_0c680d66:
      if ((in_lr & 0x7ff00000) != 0) {
        uVar4 = -iVar2 - 0x3fe;
        if ((int)uVar4 < 0x20) {
          uVar3 = param_2 >> (iVar2 + 0x41eU & 0xff);
          param_2 = param_2 << (uVar4 & 0xff);
          uVar3 = uVar3 | unaff_r9 << (uVar4 & 0xff);
          goto LAB_0c680f12;
        }
        uVar3 = param_2 << (-iVar2 - 0x41eU & 0xff);
        param_2 = 0;
        goto LAB_0c680cee;
      }
      if (in_r12 != 0) goto LAB_0c680e38;
      if (0 < (int)unaff_r5) goto LAB_0c680d7c;
      iVar5 = -0x413;
LAB_0c680e4a:
      uVar4 = -iVar2 - 0x3fe;
      if ((int)uVar4 < 0x20) goto LAB_0c680ec0;
      uVar3 = param_2 << (-iVar2 - 0x41eU & 0xff);
      param_1 = 0;
    }
LAB_0c680d94:
    uVar4 = -iVar5 - 0x3fe;
    param_2 = param_1;
    if ((int)uVar4 < 0x20) {
      uVar7 = iVar5 + 0x41e;
LAB_0c680da2:
      uVar7 = unaff_r5 >> (uVar7 & 0xff);
      unaff_r5 = unaff_r5 << (uVar4 & 0xff);
      uVar7 = uVar7 | in_r12 << (uVar4 & 0xff);
      param_1 = param_2 - unaff_r5;
      goto LAB_0c680cf6;
    }
    iVar2 = iVar2 - iVar5;
    uVar7 = unaff_r5 << (-iVar5 - 0x41eU & 0xff);
    if (iVar2 == 0) {
      uVar7 = uVar3 - uVar7;
      goto LAB_0c680dd0;
    }
    unaff_r5 = 0;
    uVar4 = param_1;
LAB_0c680d14:
    do {
      while (iVar1 = uVar3 - uVar7, uVar4 < unaff_r5) {
        iVar1 = iVar1 + -1;
        iVar6 = uVar4 - unaff_r5;
        if (iVar1 < 0) goto LAB_0c680db4;
LAB_0c680d04:
        iVar2 = iVar2 + -1;
        param_2 = iVar6 << 1;
        uVar3 = iVar1 * 2 - (iVar6 >> 0x1f);
        uVar4 = param_2;
        if (iVar2 == 0) goto LAB_0c680dc2;
      }
      iVar6 = uVar4 - unaff_r5;
      if (-1 < iVar1) {
        if (iVar1 != 0 || iVar6 != 0) goto LAB_0c680d04;
        goto LAB_0c680d2a;
      }
LAB_0c680db4:
      iVar2 = iVar2 + -1;
      param_2 = uVar4 << 1;
      uVar3 = uVar3 * 2 - ((int)uVar4 >> 0x1f);
      uVar4 = param_2;
    } while (iVar2 != 0);
LAB_0c680dc2:
    param_1 = param_2 - unaff_r5;
  }
  uVar7 = uVar3 - uVar7;
  if (param_2 < unaff_r5) {
    uVar7 = uVar7 - 1;
  }
LAB_0c680dd0:
  if ((int)uVar7 < 0) {
    uVar7 = uVar3;
    param_1 = param_2;
  }
  if (uVar7 != 0 || param_1 != 0) {
    for (; (int)uVar7 < 0x100000; uVar7 = uVar7 * 2 - iVar2) {
      iVar2 = (int)param_1 >> 0x1f;
      iVar5 = iVar5 + -1;
      param_1 = param_1 << 1;
    }
    if (iVar5 < -0x3fe) {
      uVar4 = -iVar5 - 0x3fe;
      if ((int)uVar4 < 0x15) {
        unaff_r4 = unaff_r4 | (int)uVar7 >> (uVar4 & 0xff);
        uVar7 = uVar7 << (iVar5 + 0x41eU & 0xff) | param_1 >> (uVar4 & 0xff);
      }
      else if ((int)uVar4 < 0x20) {
        uVar7 = uVar7 << (iVar5 + 0x41eU & 0xff) | param_1 >> (uVar4 & 0xff);
      }
      else {
        uVar7 = (int)uVar7 >> (-iVar5 - 0x41eU & 0xff);
      }
      uVar8 = CONCAT44(unaff_r4,uVar7);
    }
    else {
      uVar8 = CONCAT44(uVar7 - 0x100000 | unaff_r4 | (iVar5 + 0x3ff) * 0x100000,param_1);
    }
    return uVar8;
  }
LAB_0c680d2a:
  return *(undefined8 *)(((int)unaff_r4 >> 0x1f) * -8 + 0x2cd52f70);
}


