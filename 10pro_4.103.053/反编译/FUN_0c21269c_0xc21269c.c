// FUN_0c21269c @ 0xc21269c  (thumb)

int FUN_0c21269c(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  
  uVar4 = *(uint *)(param_1 + 4);
  uVar7 = *(uint *)(param_2 + 4);
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 & 0x7fffffff;
    if (-1 < (int)uVar7) {
      iVar6 = *(int *)(param_3 + 0x10);
      unaff_r5 = 1;
      uVar8 = *(uint *)(iVar6 + 0x2c);
      goto LAB_0c2126ce;
    }
LAB_0c212ae2:
    uVar9 = uVar7 & 0x7fffffff;
LAB_0c212ae6:
    if (uVar4 < uVar9) {
      return -1;
    }
LAB_0c212aea:
    iVar6 = uVar9 - uVar4;
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    return iVar6;
  }
  iVar6 = *(int *)(param_3 + 0x10);
  uVar8 = *(uint *)(iVar6 + 0x2c);
  if (uVar8 <= uVar4) goto LAB_0c212afc;
  iVar5 = *(int *)(*(int *)(iVar6 + 0x38) + uVar4 * 4);
  if ((*(byte *)(iVar5 + 0xb) & 0xc0) == 0x40) goto LAB_0c2126f2;
LAB_0c2126c6:
  lVar1 = (ulonglong)uVar7 << 0x20;
  if ((int)uVar7 < 0) goto LAB_0c2126e6;
  uVar4 = 0;
  unaff_r5 = 0;
LAB_0c2126ce:
  do {
    if (uVar7 < uVar8) {
      iVar6 = *(int *)(*(int *)(iVar6 + 0x38) + uVar7 * 4);
      lVar1 = ((ulonglong)*(byte *)(iVar6 + 0xb) & 0xc0) << 0x20;
      if ((*(byte *)(iVar6 + 0xb) & 0xc0) != 0x40) goto LAB_0c2126e6;
      uVar8 = *(uint *)(iVar6 + 4) & 0x7fffffff;
      lVar1 = ((ulonglong)(uVar8 + 0x7fffffff) & 0x7fffffff) << 0x20;
      if (9 < (uVar8 + 0x7fffffff & 0x7fffffff)) goto LAB_0c2126e6;
      iVar5 = (int)*(char *)(iVar6 + 7);
      if (iVar5 < 0) {
        uVar7 = (uint)*(ushort *)(iVar6 + 0x10);
      }
      else {
        uVar7 = (uint)*(byte *)(iVar6 + 0x10);
      }
      uVar9 = uVar7 - 0x30;
      lVar1 = CONCAT44(uVar7,iVar5);
      if (9 < uVar9) goto LAB_0c2126e6;
      if (uVar7 == 0x30) {
        lVar1 = CONCAT44(uVar7,iVar5);
        if (uVar8 != 1) goto LAB_0c2126e6;
        lVar1 = CONCAT44(uVar7,iVar5);
        if (unaff_r5 == 0) goto LAB_0c2126e6;
        uVar9 = 0;
        goto LAB_0c212aea;
      }
      if (uVar8 == 1) {
LAB_0c212ad4:
        lVar1 = (ulonglong)uVar7 << 0x20;
      }
      else {
        if (iVar5 < 0) {
          uVar10 = *(ushort *)(iVar6 + 0x12) - 0x30;
          lVar1 = CONCAT44(uVar7,uVar10);
          if (9 < uVar10) goto LAB_0c2126e6;
          lVar1 = (ulonglong)uVar9 * 10 + (longlong)(int)uVar10;
          uVar10 = (uint)lVar1;
          iVar5 = (int)((ulonglong)lVar1 >> 0x20);
          if (uVar8 == 2) goto LAB_0c212e4c;
          uVar7 = *(ushort *)(iVar6 + 0x14) - 0x30;
          if (9 < uVar7) goto LAB_0c2126e6;
          uVar9 = uVar7 + uVar10 * 10;
          uVar7 = (iVar5 + (iVar5 << 2 | uVar10 >> 0x1e) + (uint)CARRY4(uVar10 * 4,uVar10)) * 2 +
                  (uint)CARRY4(uVar10 * 5,uVar10 * 5) +
                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar10 * 10);
          if (uVar8 != 3) {
            uVar13 = *(ushort *)(iVar6 + 0x16) - 0x30;
            lVar1 = CONCAT44(uVar7,uVar10);
            if (9 < uVar13) goto LAB_0c2126e6;
            uVar10 = uVar9 * 10;
            uVar7 = (uVar7 + (uVar7 * 4 | uVar9 >> 0x1e) + (uint)CARRY4(uVar9 * 4,uVar9)) * 2 +
                    (uint)CARRY4(uVar9 * 5,uVar9 * 5);
            uVar9 = uVar13 + uVar10;
            iVar5 = uVar7 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
            if (uVar8 != 4) {
              uVar10 = *(ushort *)(iVar6 + 0x18) - 0x30;
              lVar1 = CONCAT44(uVar7,uVar10);
              if (9 < uVar10) goto LAB_0c2126e6;
              bVar14 = CARRY4(uVar9 * 4,uVar9);
              uVar13 = uVar9 * 5;
              uVar7 = uVar9 >> 0x1e;
              uVar2 = uVar9 * 10;
              uVar9 = uVar10 + uVar2;
              uVar7 = (iVar5 + (iVar5 * 4 | uVar7) + (uint)bVar14) * 2 + (uint)CARRY4(uVar13,uVar13)
                      + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar2);
              if (uVar8 != 5) {
                uVar13 = *(ushort *)(iVar6 + 0x1a) - 0x30;
                lVar1 = CONCAT44(uVar7,uVar10);
                if (9 < uVar13) goto LAB_0c2126e6;
                uVar10 = uVar9 * 10;
                uVar7 = (uVar7 + (uVar7 * 4 | uVar9 >> 0x1e) + (uint)CARRY4(uVar9 * 4,uVar9)) * 2 +
                        (uint)CARRY4(uVar9 * 5,uVar9 * 5);
                uVar9 = uVar13 + uVar10;
                iVar5 = uVar7 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                if (uVar8 != 6) {
                  uVar10 = *(ushort *)(iVar6 + 0x1c) - 0x30;
                  lVar1 = CONCAT44(uVar7,uVar10);
                  if (9 < uVar10) goto LAB_0c2126e6;
                  bVar14 = CARRY4(uVar9 * 4,uVar9);
                  uVar13 = uVar9 * 5;
                  uVar7 = uVar9 >> 0x1e;
                  uVar2 = uVar9 * 10;
                  uVar9 = uVar10 + uVar2;
                  uVar7 = (iVar5 + (iVar5 * 4 | uVar7) + (uint)bVar14) * 2 +
                          (uint)CARRY4(uVar13,uVar13) +
                          ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar2);
                  if (uVar8 != 7) {
                    uVar13 = *(ushort *)(iVar6 + 0x1e) - 0x30;
                    lVar1 = CONCAT44(uVar7,uVar10);
                    if (9 < uVar13) goto LAB_0c2126e6;
                    uVar10 = uVar9 * 10;
                    uVar7 = (uVar7 + (uVar7 * 4 | uVar9 >> 0x1e) + (uint)CARRY4(uVar9 * 4,uVar9)) *
                            2 + (uint)CARRY4(uVar9 * 5,uVar9 * 5);
                    uVar9 = uVar13 + uVar10;
                    iVar5 = uVar7 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                    if (uVar8 != 8) {
                      uVar10 = *(ushort *)(iVar6 + 0x20) - 0x30;
                      lVar1 = CONCAT44(uVar7,uVar10);
                      if (9 < uVar10) goto LAB_0c2126e6;
                      uVar7 = uVar9 >> 0x1e;
                      bVar14 = CARRY4(uVar9 * 4,uVar9);
                      uVar13 = uVar9 * 5;
                      uVar2 = uVar9 * 10;
                      uVar9 = uVar10 + uVar2;
                      uVar7 = (iVar5 + (iVar5 * 4 | uVar7) + (uint)bVar14) * 2 +
                              (uint)CARRY4(uVar13,uVar13) +
                              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar2);
                      lVar1 = CONCAT44(uVar7,uVar10);
                      if (uVar8 == 10) {
                        uVar8 = (uint)*(ushort *)(iVar6 + 0x22);
                        goto joined_r0x0c212e42;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0c212ad4;
        }
        uVar10 = *(byte *)(iVar6 + 0x11) - 0x30;
        lVar1 = CONCAT44(uVar7,uVar10);
        if (9 < uVar10) goto LAB_0c2126e6;
        lVar1 = (ulonglong)uVar9 * 10 + (longlong)(int)uVar10;
        uVar10 = (uint)lVar1;
        iVar5 = (int)((ulonglong)lVar1 >> 0x20);
        if (uVar8 != 2) {
          uVar7 = *(byte *)(iVar6 + 0x12) - 0x30;
          if (9 < uVar7) goto LAB_0c2126e6;
          uVar9 = uVar7 + uVar10 * 10;
          uVar7 = (iVar5 + (iVar5 << 2 | uVar10 >> 0x1e) + (uint)CARRY4(uVar10 * 4,uVar10)) * 2 +
                  (uint)CARRY4(uVar10 * 5,uVar10 * 5) +
                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar10 * 10);
          if (uVar8 != 3) {
            uVar13 = *(byte *)(iVar6 + 0x13) - 0x30;
            lVar1 = CONCAT44(uVar7,uVar10);
            if (9 < uVar13) goto LAB_0c2126e6;
            uVar11 = uVar9 * 4;
            uVar10 = uVar9 >> 0x1e;
            bVar14 = CARRY4(uVar11,uVar9);
            uVar2 = uVar9 * 5;
            uVar3 = uVar9 * 10;
            uVar9 = uVar13 + uVar3;
            uVar7 = (uVar7 + (uVar7 * 4 | uVar10) + (uint)bVar14) * 2 + (uint)CARRY4(uVar2,uVar2) +
                    ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar3);
            if (uVar8 != 4) {
              uVar10 = *(byte *)(iVar6 + 0x14) - 0x30;
              lVar1 = CONCAT44(uVar7,uVar11);
              if (9 < uVar10) goto LAB_0c2126e6;
              uVar11 = uVar9 * 4;
              uVar13 = uVar9 >> 0x1e;
              bVar14 = CARRY4(uVar11,uVar9);
              uVar2 = uVar9 * 5;
              uVar3 = uVar9 * 10;
              uVar9 = uVar10 + uVar3;
              uVar7 = (uVar7 + (uVar7 * 4 | uVar13) + (uint)bVar14) * 2 + (uint)CARRY4(uVar2,uVar2)
                      + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar3);
              if (uVar8 != 5) {
                uVar10 = *(byte *)(iVar6 + 0x15) - 0x30;
                lVar1 = CONCAT44(uVar7,uVar11);
                if (9 < uVar10) goto LAB_0c2126e6;
                uVar13 = uVar9 * 10;
                uVar7 = (uVar7 + (uVar7 * 4 | uVar9 >> 0x1e) + (uint)CARRY4(uVar9 * 4,uVar9)) * 2 +
                        (uint)CARRY4(uVar9 * 5,uVar9 * 5);
                uVar9 = uVar10 + uVar13;
                iVar5 = uVar7 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar13);
                if (uVar8 != 6) {
                  uVar10 = *(byte *)(iVar6 + 0x16) - 0x30;
                  lVar1 = CONCAT44(uVar7,uVar10);
                  if (9 < uVar10) goto LAB_0c2126e6;
                  bVar14 = CARRY4(uVar9 * 4,uVar9);
                  uVar13 = uVar9 * 5;
                  uVar7 = uVar9 >> 0x1e;
                  uVar2 = uVar9 * 10;
                  uVar9 = uVar10 + uVar2;
                  uVar7 = (iVar5 + (iVar5 * 4 | uVar7) + (uint)bVar14) * 2 +
                          (uint)CARRY4(uVar13,uVar13) +
                          ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar2);
                  if (uVar8 != 7) {
                    uVar13 = *(byte *)(iVar6 + 0x17) - 0x30;
                    lVar1 = CONCAT44(uVar7,uVar10);
                    if (9 < uVar13) goto LAB_0c2126e6;
                    uVar10 = uVar9 * 10;
                    uVar7 = (uVar7 + (uVar7 * 4 | uVar9 >> 0x1e) + (uint)CARRY4(uVar9 * 4,uVar9)) *
                            2 + (uint)CARRY4(uVar9 * 5,uVar9 * 5);
                    uVar9 = uVar13 + uVar10;
                    iVar5 = uVar7 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                    if (uVar8 != 8) {
                      uVar10 = *(byte *)(iVar6 + 0x18) - 0x30;
                      lVar1 = CONCAT44(uVar7,uVar10);
                      if (9 < uVar10) goto LAB_0c2126e6;
                      bVar14 = CARRY4(uVar9 * 4,uVar9);
                      uVar13 = uVar9 * 5;
                      uVar7 = uVar9 >> 0x1e;
                      uVar2 = uVar9 * 10;
                      uVar9 = uVar10 + uVar2;
                      uVar7 = (iVar5 + (iVar5 * 4 | uVar7) + (uint)bVar14) * 2 +
                              (uint)CARRY4(uVar13,uVar13) +
                              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar2);
                      lVar1 = CONCAT44(uVar7,uVar10);
                      if (uVar8 == 10) {
                        uVar8 = (uint)*(byte *)(iVar6 + 0x19);
joined_r0x0c212e42:
                        uVar8 = uVar8 - 0x30;
                        if (9 < uVar8) goto LAB_0c2126e6;
                        uVar10 = uVar9 * 5;
                        uVar13 = uVar7 << 2 | uVar9 >> 0x1e;
                        iVar6 = uVar7 + uVar13 + CARRY4(uVar9 * 4,uVar9);
                        uVar7 = uVar9 * 10;
                        uVar9 = uVar8 + uVar7;
                        lVar1 = CONCAT44(iVar6,uVar13);
                        if (iVar6 * 2 + (uint)CARRY4(uVar10,uVar10) +
                            ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar7) != 0)
                        goto LAB_0c2126e6;
                        uVar7 = uVar9 + 1;
                        lVar1 = CONCAT44(uVar7,uVar13);
                        if (uVar7 == 0) goto LAB_0c2126e6;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0c212ad4;
        }
LAB_0c212e4c:
        uVar9 = (uint)lVar1;
      }
      if (unaff_r5 == 0) goto LAB_0c2126e6;
      goto LAB_0c212ae6;
    }
LAB_0c212afc:
    iVar6 = 0;
    FUN_0ca3dfe4(0x2cbe1774,0xca8);
    do {
      if (-1 < (int)uVar7) {
        uVar4 = 0;
        unaff_r5 = (uint)(unaff_r5 == 1);
        goto LAB_0c2126ce;
      }
      uVar9 = uVar7 & 0x7fffffff;
      lVar1 = (ulonglong)uVar7 << 0x20;
      if (unaff_r5 == 1) {
        uVar4 = 0;
        goto LAB_0c212ae6;
      }
LAB_0c2126e6:
      while( true ) {
        while( true ) {
          uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
          iVar6 = 0;
          iVar5 = FUN_0ca3dfe4(0x2cbe1774,0x1dba);
LAB_0c2126f2:
          unaff_r5 = *(uint *)(iVar5 + 4) & 0x7fffffff;
          if (unaff_r5 != 0) break;
          lVar1 = (ulonglong)uVar7 << 0x20;
          if (-1 < (int)uVar7) {
            uVar4 = 0;
            goto LAB_0c2126ce;
          }
        }
        if (10 < unaff_r5) goto LAB_0c2126c6;
        if (*(char *)(iVar5 + 7) < '\0') {
          uVar9 = (uint)*(ushort *)(iVar5 + 0x10);
        }
        else {
          uVar9 = (uint)*(byte *)(iVar5 + 0x10);
        }
        uVar4 = uVar9 - 0x30;
        if (uVar4 < 10) break;
        lVar1 = CONCAT44(uVar7,uVar9);
        if (-1 < (int)uVar7) {
          uVar4 = 0;
          unaff_r5 = uVar4;
          goto LAB_0c2126ce;
        }
      }
    } while (uVar9 == 0x30);
    if (unaff_r5 != 1) {
      if (*(char *)(iVar5 + 7) < '\0') {
        uVar9 = *(ushort *)(iVar5 + 0x12) - 0x30;
        if (9 < uVar9) goto LAB_0c2126c6;
        lVar1 = (ulonglong)uVar4 * 10 + (longlong)(int)uVar9;
        uVar4 = (uint)lVar1;
        iVar12 = (int)((ulonglong)lVar1 >> 0x20);
        if (unaff_r5 != 2) {
          uVar9 = *(ushort *)(iVar5 + 0x14) - 0x30;
          if (9 < uVar9) goto LAB_0c2126c6;
          bVar14 = CARRY4(uVar4 * 4,uVar4);
          uVar13 = uVar4 * 5;
          uVar10 = uVar4 >> 0x1e;
          uVar2 = uVar4 * 10;
          uVar4 = uVar9 + uVar2;
          iVar12 = (iVar12 + (iVar12 << 2 | uVar10) + (uint)bVar14) * 2 +
                   (uint)CARRY4(uVar13,uVar13) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
          if (unaff_r5 != 3) {
            uVar9 = *(ushort *)(iVar5 + 0x16) - 0x30;
            if (9 < uVar9) goto LAB_0c2126c6;
            uVar10 = uVar4 >> 0x1e;
            bVar14 = CARRY4(uVar4 * 4,uVar4);
            uVar2 = uVar4 * 5;
            uVar13 = uVar4 * 10;
            uVar4 = uVar9 + uVar13;
            iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 + (uint)CARRY4(uVar2,uVar2)
                     + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar13);
            if (unaff_r5 != 4) {
              uVar9 = *(ushort *)(iVar5 + 0x18) - 0x30;
              if (9 < uVar9) goto LAB_0c2126c6;
              bVar14 = CARRY4(uVar4 * 4,uVar4);
              uVar13 = uVar4 * 5;
              uVar10 = uVar4 >> 0x1e;
              uVar2 = uVar4 * 10;
              uVar4 = uVar9 + uVar2;
              iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                       (uint)CARRY4(uVar13,uVar13) +
                       ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
              if (unaff_r5 != 5) {
                uVar9 = *(ushort *)(iVar5 + 0x1a) - 0x30;
                if (9 < uVar9) goto LAB_0c2126c6;
                uVar10 = uVar4 >> 0x1e;
                bVar14 = CARRY4(uVar4 * 4,uVar4);
                uVar2 = uVar4 * 5;
                uVar13 = uVar4 * 10;
                uVar4 = uVar9 + uVar13;
                iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                         (uint)CARRY4(uVar2,uVar2) +
                         ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar13);
                if (unaff_r5 != 6) {
                  uVar9 = *(ushort *)(iVar5 + 0x1c) - 0x30;
                  if (9 < uVar9) goto LAB_0c2126c6;
                  bVar14 = CARRY4(uVar4 * 4,uVar4);
                  uVar13 = uVar4 * 5;
                  uVar10 = uVar4 >> 0x1e;
                  uVar2 = uVar4 * 10;
                  uVar4 = uVar9 + uVar2;
                  iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                           (uint)CARRY4(uVar13,uVar13) +
                           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
                  if (unaff_r5 != 7) {
                    uVar9 = *(ushort *)(iVar5 + 0x1e) - 0x30;
                    if (9 < uVar9) goto LAB_0c2126c6;
                    uVar10 = uVar4 >> 0x1e;
                    bVar14 = CARRY4(uVar4 * 4,uVar4);
                    uVar2 = uVar4 * 5;
                    uVar13 = uVar4 * 10;
                    uVar4 = uVar9 + uVar13;
                    iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                             (uint)CARRY4(uVar2,uVar2) +
                             ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar13);
                    if (unaff_r5 != 8) {
                      uVar9 = *(ushort *)(iVar5 + 0x20) - 0x30;
                      if (9 < uVar9) goto LAB_0c2126c6;
                      bVar14 = CARRY4(uVar4 * 4,uVar4);
                      uVar13 = uVar4 * 5;
                      uVar10 = uVar4 >> 0x1e;
                      uVar2 = uVar4 * 10;
                      uVar4 = uVar9 + uVar2;
                      iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                               (uint)CARRY4(uVar13,uVar13) +
                               ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
                      if (unaff_r5 == 10) {
                        uVar9 = *(ushort *)(iVar5 + 0x22) - 0x30;
                        if (uVar9 < 10) goto LAB_0c2128b8;
                        goto LAB_0c2126c6;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar9 = *(byte *)(iVar5 + 0x11) - 0x30;
        if (9 < uVar9) goto LAB_0c2126c6;
        lVar1 = (ulonglong)uVar4 * 10 + (longlong)(int)uVar9;
        uVar4 = (uint)lVar1;
        iVar12 = (int)((ulonglong)lVar1 >> 0x20);
        if (unaff_r5 != 2) {
          uVar9 = *(byte *)(iVar5 + 0x12) - 0x30;
          if (9 < uVar9) goto LAB_0c2126c6;
          bVar14 = CARRY4(uVar4 * 4,uVar4);
          uVar13 = uVar4 * 5;
          uVar10 = uVar4 >> 0x1e;
          uVar2 = uVar4 * 10;
          uVar4 = uVar9 + uVar2;
          iVar12 = (iVar12 + (iVar12 << 2 | uVar10) + (uint)bVar14) * 2 +
                   (uint)CARRY4(uVar13,uVar13) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
          if (unaff_r5 != 3) {
            uVar9 = *(byte *)(iVar5 + 0x13) - 0x30;
            if (9 < uVar9) goto LAB_0c2126c6;
            uVar10 = uVar4 >> 0x1e;
            bVar14 = CARRY4(uVar4 * 4,uVar4);
            uVar2 = uVar4 * 5;
            uVar13 = uVar4 * 10;
            uVar4 = uVar9 + uVar13;
            iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 + (uint)CARRY4(uVar2,uVar2)
                     + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar13);
            if (unaff_r5 != 4) {
              uVar9 = *(byte *)(iVar5 + 0x14) - 0x30;
              if (9 < uVar9) goto LAB_0c2126c6;
              uVar10 = uVar4 >> 0x1e;
              bVar14 = CARRY4(uVar4 * 4,uVar4);
              uVar13 = uVar4 * 5;
              uVar2 = uVar4 * 10;
              uVar4 = uVar9 + uVar2;
              iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                       (uint)CARRY4(uVar13,uVar13) +
                       ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
              if (unaff_r5 != 5) {
                uVar9 = *(byte *)(iVar5 + 0x15) - 0x30;
                if (9 < uVar9) goto LAB_0c2126c6;
                uVar10 = uVar4 >> 0x1e;
                bVar14 = CARRY4(uVar4 * 4,uVar4);
                uVar13 = uVar4 * 5;
                uVar2 = uVar4 * 10;
                uVar4 = uVar9 + uVar2;
                iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                         (uint)CARRY4(uVar13,uVar13) +
                         ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
                if (unaff_r5 != 6) {
                  uVar9 = *(byte *)(iVar5 + 0x16) - 0x30;
                  if (9 < uVar9) goto LAB_0c2126c6;
                  uVar10 = uVar4 >> 0x1e;
                  bVar14 = CARRY4(uVar4 * 4,uVar4);
                  uVar13 = uVar4 * 5;
                  uVar2 = uVar4 * 10;
                  uVar4 = uVar9 + uVar2;
                  iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                           (uint)CARRY4(uVar13,uVar13) +
                           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
                  if (unaff_r5 != 7) {
                    uVar9 = *(byte *)(iVar5 + 0x17) - 0x30;
                    if (9 < uVar9) goto LAB_0c2126c6;
                    uVar10 = uVar4 >> 0x1e;
                    bVar14 = CARRY4(uVar4 * 4,uVar4);
                    uVar2 = uVar4 * 5;
                    uVar13 = uVar4 * 10;
                    uVar4 = uVar9 + uVar13;
                    iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                             (uint)CARRY4(uVar2,uVar2) +
                             ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar13);
                    if (unaff_r5 != 8) {
                      uVar9 = *(byte *)(iVar5 + 0x18) - 0x30;
                      if (9 < uVar9) goto LAB_0c2126c6;
                      bVar14 = CARRY4(uVar4 * 4,uVar4);
                      uVar13 = uVar4 * 5;
                      uVar10 = uVar4 >> 0x1e;
                      uVar2 = uVar4 * 10;
                      uVar4 = uVar9 + uVar2;
                      iVar12 = (iVar12 + (iVar12 * 4 | uVar10) + (uint)bVar14) * 2 +
                               (uint)CARRY4(uVar13,uVar13) +
                               ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2);
                      if (unaff_r5 == 10) {
                        uVar9 = *(byte *)(iVar5 + 0x19) - 0x30;
                        if (9 < uVar9) goto LAB_0c2126c6;
LAB_0c2128b8:
                        uVar10 = uVar4 >> 0x1e;
                        bVar14 = CARRY4(uVar4 * 4,uVar4);
                        uVar13 = uVar4 * 5;
                        uVar2 = uVar4 * 10;
                        uVar4 = uVar9 + uVar2;
                        if (((iVar12 + (iVar12 << 2 | uVar10) + (uint)bVar14) * 2 +
                             (uint)CARRY4(uVar13,uVar13) +
                             ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar2) != 0) ||
                           (uVar4 == 0xffffffff)) goto LAB_0c2126c6;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ((int)uVar7 < 0) goto LAB_0c212ae2;
    unaff_r5 = 1;
  } while( true );
}


