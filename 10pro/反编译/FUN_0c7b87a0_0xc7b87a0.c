// FUN_0c7b87a0 @ 0xc7b87a0  (thumb)

void FUN_0c7b87a0(uint param_1,uint param_2,int param_3,int *param_4,int *param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  char cVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  bool bVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  uint uStack_3c;
  
  uVar10 = (param_2 << 1) >> 0x15;
  param_2 = param_2 & 0xfffff;
  if (uVar10 == 0) {
    iVar7 = param_2 * 2 + (uint)CARRY4(param_1,param_1);
    iVar33 = -0x433;
    iVar11 = iVar7 + (uint)(0xfffffffe < param_1 * 2);
    uVar10 = param_1 * 2 + 1;
    do {
      uVar15 = uVar10;
      iVar9 = iVar11;
      iVar25 = iVar33;
      iVar11 = iVar9 * 2 + (uint)CARRY4(uVar15,uVar15);
      iVar33 = iVar25 + -1;
      uVar10 = uVar15 * 2;
    } while (-1 < iVar11 * 0x400);
    uStack_3c = iVar9 << 0xb | uVar15 >> 0x15;
    iVar11 = -0x433;
    uVar15 = uVar15 << 0xb;
    iVar25 = iVar25 + -0xb;
  }
  else {
    param_2 = param_2 + 0x100000;
    iVar25 = uVar10 - 0x43e;
    if (param_2 == 0x100000 && param_1 == 0) {
      uVar15 = 0x400;
      uVar19 = 0xffffffff;
      uStack_3c = 0x80000000;
      iVar7 = 0x3fffff;
      iVar11 = uVar10 - 0x435;
      goto LAB_0c7b87ee;
    }
    iVar11 = uVar10 - 0x434;
    iVar7 = param_2 * 2 + (uint)CARRY4(param_1,param_1);
    uVar10 = param_1 * 2 + 1;
    uVar15 = uVar10 * 0x400;
    uStack_3c = (iVar7 + (uint)(0xfffffffe < param_1 * 2)) * 0x400 | uVar10 >> 0x16;
  }
  uVar19 = param_1 * 2 - 1;
  iVar7 = iVar7 + -1 + (uint)(param_1 * 2 != 0);
LAB_0c7b87ee:
  uVar10 = iVar11 - iVar25;
  uVar22 = iVar7 << (uVar10 & 0xff) | uVar19 << (uVar10 - 0x20 & 0xff) |
           uVar19 >> (0x20 - uVar10 & 0xff);
  uVar19 = uVar19 << (uVar10 & 0xff);
  uVar36 = FUN_0c67ddd8(-0x3d - iVar25);
  uVar36 = _fusion_async_cb((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0x509f79fe,0x3fd34413);
  uVar36 = fusion_center_subscribe_all((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x4075b000);
  iVar11 = FUN_0c67e40c();
  uVar37 = FUN_0c67ddd8();
  uVar36 = FUN_0c67db3c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),(int)uVar37,
                        (int)((ulonglong)uVar37 >> 0x20));
  iVar7 = FUN_0c67e3cc((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0);
  if (iVar7 != 0) {
    iVar11 = iVar11 + 1;
  }
  iVar11 = (iVar11 >> 3) + 1;
  *param_5 = iVar11 * -8 + 0x15c;
  uVar10 = *(uint *)(iVar11 * 8 + 0x2cda3088);
  uVar8 = *(uint *)(iVar11 * 8 + 0x2cda308c);
  if (param_2 == 0) {
    iVar7 = LZCOUNT(param_1) + 0x20;
  }
  else {
    iVar7 = LZCOUNT(param_2);
  }
  uVar14 = param_2 << iVar7 | param_1 << (iVar7 - 0x20U & 0xff) | param_1 >> (0x20U - iVar7 & 0xff);
  uVar32 = (uint)((ulonglong)(param_1 << iVar7) * (ulonglong)uVar10 >> 0x20);
  lVar1 = (ulonglong)(param_1 << iVar7) * (ulonglong)uVar8;
  uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar13 = (uint)((ulonglong)uVar15 * (ulonglong)uVar10 >> 0x20);
  uVar16 = (uint)((ulonglong)uVar19 * (ulonglong)uVar10 >> 0x20);
  lVar2 = (ulonglong)uVar19 * (ulonglong)uVar8;
  uVar17 = (uint)((ulonglong)lVar2 >> 0x20);
  iVar11 = -(*(short *)(iVar11 * 2 + 0x2cda2fd8) + iVar25);
  uVar6 = iVar11 - 0x40;
  uVar29 = iVar11 - 0x60;
  uVar26 = 0x20 - uVar6;
  uVar27 = 1 << (uVar29 & 0xff) | 1U >> (0x20 - uVar6 & 0xff);
  lVar3 = (ulonglong)uVar22 * (ulonglong)uVar8;
  uVar20 = ~(uint)lVar3;
  uVar30 = 1 << (uVar6 & 0xff);
  lVar4 = (ulonglong)uVar14 * (ulonglong)uVar10;
  uVar18 = (uint)lVar4;
  uVar21 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar4 = (ulonglong)uVar22 * (ulonglong)uVar10;
  uVar31 = (uint)lVar4;
  uVar23 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar22 = uVar32 + uVar18;
  uVar19 = (uint)((ulonglong)uStack_3c * (ulonglong)uVar10);
  lVar1 = (ulonglong)uVar14 * (ulonglong)uVar8 +
          (ulonglong)CONCAT14(CARRY4(uVar21,uVar12),uVar21 + uVar12) +
          (ulonglong)
          ((uint)CARRY4(uVar32,uVar18) + (uint)(0x7fffffff < uVar22) +
          (uint)CARRY4(uVar22 + 0x80000000,(uint)lVar1));
  uVar22 = uVar13 + uVar19;
  lVar4 = (ulonglong)uStack_3c * (ulonglong)uVar8 + -1 +
          ((ulonglong)uStack_3c * (ulonglong)uVar10 >> 0x20) +
          ((ulonglong)uVar15 * (ulonglong)uVar8 >> 0x20) +
          (ulonglong)
          ((uint)CARRY4(uVar13,uVar19) + (uint)(0x7fffffff < uVar22) +
          (uint)CARRY4(uVar22 + 0x80000000,(uint)((ulonglong)uVar15 * (ulonglong)uVar8)));
  uVar10 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar22 = uVar23 + uVar17;
  uVar15 = uVar20 - uVar22;
  uVar19 = uVar16 + uVar31;
  uVar19 = (uint)CARRY4(uVar16,uVar31) + (uint)(0x7fffffff < uVar19) +
           (uint)CARRY4(uVar19 + 0x80000000,(uint)lVar2);
  lVar2 = lVar4 + CONCAT44(((~(uint)((ulonglong)lVar3 >> 0x20) - (uint)CARRY4(uVar23,uVar17)) -
                           (uint)(uVar20 < uVar22)) - (uint)(uVar15 < uVar19),uVar15 - uVar19);
  uVar22 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar5 = lVar4 - lVar1;
  uVar12 = (uint)(uVar5 >> 0x20);
  uVar19 = (uint)lVar4 >> (uVar6 & 0xff) | uVar10 << (uVar26 & 0xff) | uVar10 >> (uVar29 & 0xff);
  uVar8 = (uVar27 - 1) + (uint)(uVar30 != 0);
  uVar15 = (uint)lVar4 & uVar30 - 1;
  uVar10 = uVar10 & uVar8;
  if (uVar19 < 10) {
    iVar11 = 1;
  }
  else if (uVar19 < 100) {
    iVar11 = 2;
  }
  else if (uVar19 < 1000) {
    iVar11 = 3;
  }
  else if (uVar19 < 10000) {
    iVar11 = 4;
  }
  else if (uVar19 < 100000) {
    iVar11 = 5;
  }
  else if (uVar19 < 1000000) {
    iVar11 = 6;
  }
  else if (uVar19 < 10000000) {
    iVar11 = 7;
  }
  else if (uVar19 < 100000000) {
    iVar11 = 8;
  }
  else {
    iVar11 = 9;
  }
  iVar7 = 0;
  *param_4 = 0;
  do {
    switch(iVar11) {
    case 2:
      uVar14 = uVar19 / 10;
      uVar13 = uVar19 % 10;
      break;
    case 3:
      uVar14 = uVar19 / 100;
      uVar13 = uVar19 % 100;
      break;
    case 4:
      uVar14 = uVar19 / 1000;
      uVar13 = uVar19 % 1000;
      break;
    case 5:
      uVar14 = uVar19 / 10000;
      uVar13 = uVar19 % 10000;
      break;
    case 6:
      uVar14 = uVar19 / 100000;
      uVar13 = uVar19 % 100000;
      break;
    case 7:
      uVar14 = uVar19 / 1000000;
      uVar13 = uVar19 % 1000000;
      break;
    case 8:
      uVar14 = uVar19 / 10000000;
      uVar13 = uVar19 % 10000000;
      break;
    case 9:
      uVar14 = uVar19 / 100000000;
      uVar13 = uVar19 % 100000000;
      break;
    default:
      uVar13 = 0;
      uVar14 = uVar19;
      uVar19 = uVar15;
      uVar16 = uVar10;
      goto LAB_0c7b8b48;
    }
    uVar16 = uVar13 << (uVar6 & 0xff);
    uVar19 = uVar16 + uVar15;
    uVar16 = uVar10 + (uVar13 << (uVar29 & 0xff) | uVar13 >> (uVar26 & 0xff)) +
                      (uint)CARRY4(uVar16,uVar15);
LAB_0c7b8b48:
    if (uVar14 == 0) {
      if (iVar7 != 0) {
        cVar28 = '0';
        goto LAB_0c7b8b56;
      }
    }
    else {
      cVar28 = (char)uVar14 + '0';
LAB_0c7b8b56:
      *param_4 = iVar7 + 1;
      *(char *)(param_3 + iVar7) = cVar28;
    }
    iVar11 = iVar11 + -1;
    if (uVar16 < uVar22 || uVar22 - uVar16 < (uint)(uVar19 <= (uint)lVar2)) {
      uVar15 = *(uint *)(iVar11 * 4 + 0x2cda2ee8);
      uVar10 = uVar15 << (uVar6 & 0xff);
      uVar15 = uVar15 << (uVar29 & 0xff) | uVar15 >> (uVar26 & 0xff);
      *param_5 = *param_5 + iVar11;
      iVar11 = *param_4;
      if (uVar12 < uVar16 || uVar16 - uVar12 < (uint)((uint)uVar5 <= uVar19)) {
        return;
      }
      lVar3 = lVar2 - CONCAT44(uVar16,uVar19);
      uVar22 = (uint)((ulonglong)lVar3 >> 0x20);
      if (uVar15 < uVar22 || uVar22 - uVar15 < (uint)(uVar10 <= (uint)lVar3)) {
        lVar2 = (lVar2 - CONCAT44(uVar15,uVar10)) - CONCAT44(uVar16,uVar19);
        pcVar24 = (char *)(iVar11 + -1 + param_3);
        do {
          uVar22 = (uint)((ulonglong)lVar2 >> 0x20);
          uVar8 = (uint)lVar2;
          lVar2 = CONCAT44(uVar16,uVar19);
          bVar35 = CARRY4(uVar19,uVar10);
          uVar19 = uVar19 + uVar10;
          uVar16 = uVar15 + uVar16 + bVar35;
          if (uVar12 < uVar16 || uVar16 - uVar12 < (uint)((uint)uVar5 <= uVar19)) {
            lVar2 = uVar5 - lVar2;
            uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
            lVar1 = (lVar1 - lVar4) + CONCAT44(uVar16,uVar19);
            uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
            if (uVar15 < uVar10 || uVar10 - uVar15 < (uint)((uint)lVar2 <= (uint)lVar1)) {
              return;
            }
            iVar11 = iVar11 + -1;
            *(char *)(param_3 + iVar11) = *(char *)(param_3 + iVar11) + -1;
            return;
          }
          *pcVar24 = *pcVar24 + -1;
          lVar2 = CONCAT44((uVar22 - uVar15) - (uint)(uVar10 > uVar8),uVar8 - uVar10);
        } while (uVar15 < uVar22 || uVar22 - uVar15 < (uint)(uVar10 <= uVar8));
        return;
      }
      return;
    }
    iVar7 = *param_4;
    uVar19 = uVar13;
    if (iVar11 == 0) {
      iVar11 = 0;
      while( true ) {
        uStack_3c = (uint)((ulonglong)lVar2 >> 0x20);
        uVar13 = (uint)lVar2;
        uVar19 = uVar15 * 10;
        uVar10 = (uVar10 + (uVar10 << 2 | uVar15 >> 0x1e) + (uint)CARRY4(uVar15 * 4,uVar15)) * 2 +
                 (uint)CARRY4(uVar15 * 5,uVar15 * 5);
        uVar15 = uVar19 & uVar30 - 1;
        uVar22 = uVar13 * 10;
        uVar14 = uVar19 >> (uVar6 & 0xff) | uVar10 << (uVar26 & 0xff) | uVar10 >> (uVar29 & 0xff);
        uVar19 = (uStack_3c + (uStack_3c << 2 | uVar13 >> 0x1e) + (uint)CARRY4(uVar13 * 4,uVar13)) *
                 2 + (uint)CARRY4(uVar13 * 5,uVar13 * 5);
        lVar2 = CONCAT44(uVar19,uVar22);
        iVar33 = iVar11 + -1;
        uVar10 = uVar10 & uVar8;
        if (((uVar14 & 0xff) != 0) || (iVar7 != 0)) {
          *param_4 = iVar7 + 1;
          *(char *)(param_3 + iVar7) = (char)uVar14 + '0';
        }
        if (uVar10 <= uVar19 && (uint)(uVar22 <= uVar15) <= uVar10 - uVar19) break;
        iVar7 = *param_4;
        iVar11 = iVar33;
      }
      *param_5 = *param_5 + iVar33;
      iVar7 = *param_4;
      if (iVar11 + 7 < 0 == SCARRY4(iVar33,8)) {
        uVar6 = *(uint *)(iVar33 * -4 + 0x2cda2ee8);
        lVar1 = (ulonglong)uVar6 * (uVar5 & 0xffffffff);
        uVar8 = (uint)lVar1;
        uVar6 = uVar6 * uVar12 + (int)((ulonglong)lVar1 >> 0x20);
        if ((uVar10 <= uVar6 && (uint)(uVar8 <= uVar15) <= uVar10 - uVar6) &&
           (uVar12 = (uVar19 - uVar10) - (uint)(uVar22 < uVar15),
           uVar27 < uVar12 || uVar12 - uVar27 < (uint)(uVar30 <= uVar22 - uVar15))) {
          uVar12 = (uVar22 - uVar30) - uVar15;
          pcVar24 = (char *)(iVar7 + -1 + param_3);
          uVar19 = (((uVar19 - uVar27) - (uint)(uVar22 < uVar30)) - uVar10) -
                   (uint)(uVar22 - uVar30 < uVar15);
          do {
            uVar13 = uVar15 + uVar30;
            uVar22 = uVar27 + uVar10 + CARRY4(uVar15,uVar30);
            if (uVar6 < uVar22 || uVar22 - uVar6 < (uint)(uVar8 <= uVar13)) {
              uVar19 = (uVar6 - uVar10) - (uint)(uVar8 < uVar15);
              uVar10 = (uVar22 - uVar6) - (uint)(uVar13 < uVar8);
              if (uVar19 < uVar10 || uVar10 - uVar19 < (uint)(uVar8 - uVar15 <= uVar13 - uVar8)) {
                return;
              }
              iVar7 = iVar7 + -1;
              *(char *)(param_3 + iVar7) = *(char *)(param_3 + iVar7) + -1;
              return;
            }
            bVar34 = uVar30 <= uVar12;
            uVar12 = uVar12 - uVar30;
            *pcVar24 = *pcVar24 + -1;
            uVar14 = uVar19 - uVar27;
            bVar35 = uVar27 < uVar19;
            uVar10 = uVar22;
            uVar15 = uVar13;
            uVar19 = (uVar19 - uVar27) - (uint)!bVar34;
          } while (bVar35 || uVar14 < bVar34);
        }
      }
      return;
    }
  } while( true );
}


