// FUN_0c976c74 @ 0xc976c74  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c976c74(byte *param_1,int param_2)

{
  ushort uVar1;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  byte bVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iStack_a4;
  int iStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_88;
  uint uStack_7c;
  byte *pbStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_68;
  undefined2 *puStack_64;
  byte bStack_59;
  int iStack_58;
  int iStack_54;
  byte abStack_50 [36];
  ushort uVar2;
  
  uStack_68 = 0x2011c1d8;
  uVar8 = uStack_68;
  if (param_1 == (byte *)0x0) {
    return 0x1000001;
  }
  if ((param_2 != 0) && (uStack_70 = (uint)bRam2011c240, uStack_70 != 0)) {
    if (bRam2011c241 == 0) {
      func_0x0c596e18(abStack_50,0,0x20);
    }
    else {
      iVar28 = 0x2011c1d8;
      bVar23 = 0;
      bVar9 = bRam2011c241;
LAB_0c974c88:
      do {
        bVar3 = *(byte *)(iVar28 + 0x266);
        uVar25 = (uint)(bVar3 >> 2);
        if (((cRam2011c24a == '\0') || (uVar25 != bRam2011c245 >> 2)) && (bVar9 != 1)) {
          if ((cRam2011c254 == '\0') || (uVar25 != bRam2011c24f >> 2)) {
            if (bVar9 == 2) goto LAB_0c974eb8;
            if ((cRam2011c25e == '\0') || (uVar25 != bRam2011c259 >> 2)) {
              if (bVar9 == 3) goto LAB_0c974eb8;
              if ((cRam2011c268 == '\0') || (uVar25 != bRam2011c263 >> 2)) {
                if (bVar9 == 4) goto LAB_0c974eb8;
                if ((cRam2011c272 == '\0') || (uVar25 != bRam2011c26d >> 2)) {
                  if (bVar9 == 5) goto LAB_0c974eb8;
                  if ((cRam2011c27c == '\0') || (uVar25 != bRam2011c277 >> 2)) {
                    if (bVar9 == 6) goto LAB_0c974eb8;
                    if ((cRam2011c286 == '\0') || (uVar25 != bRam2011c281 >> 2)) {
                      if (bVar9 == 7) goto LAB_0c974eb8;
                      uVar19 = (uint)bRam2011c290;
                      if (uVar19 != 0) {
                        if (uVar25 == bRam2011c28b >> 2) {
                          uVar19 = 7;
                        }
                        else {
                          uVar19 = 0;
                        }
                      }
                    }
                    else {
                      uVar19 = 6;
                    }
                  }
                  else {
                    uVar19 = 5;
                  }
                }
                else {
                  uVar19 = 4;
                }
              }
              else {
                uVar19 = 3;
              }
            }
            else {
              uVar19 = 2;
            }
          }
          else {
            uVar19 = 1;
          }
        }
        else {
LAB_0c974eb8:
          uVar19 = 0;
        }
        if (*(char *)(uVar19 * 10 + 0x2011c247) == '\0') {
          cVar4 = *(char *)(iVar28 + 0x269);
          uVar7 = uRam2011c20e;
          uVar10 = uRam2011c210;
        }
        else {
          cVar4 = *(char *)(iVar28 + 0x269);
          uVar7 = uRam2011c212;
          uVar10 = uRam2011c214;
        }
        if (cVar4 != '\0') {
          uVar13 = (uint)*(ushort *)(uVar19 * 0x30 + 0x2011c2be);
          uVar5 = *(undefined1 *)(uVar19 * 10 + 0x2011c249);
          abStack_50[0] = *(byte *)(iVar28 + 0x26a);
          uVar16 = (uint)abStack_50[0];
          uVar31 = uVar13 / 5;
          uVar19 = (uint)((ulonglong)uVar13 * 0x4cccccccd >> 0x22) & 0xffff;
          pbVar20 = param_1;
          do {
            if (((*pbVar20 & 0x1f) == 0) &&
               (uVar13 = (int)((uint)*(uint3 *)(pbVar20 + 0x15) << 8) >> 8,
               (uint)bVar3 == ((((uint)*pbVar20 << 0x18) >> 0x1d) + (uint)pbVar20[1] * 4 & 0xff))) {
              uVar17 = (uint)*(ushort *)(iVar28 + 0x260);
              if (uVar31 == uVar17) {
                *(uint *)(iVar28 + 0x250) = uVar13;
                *(uint *)(iVar28 + 0x254) = uVar13;
              }
              if (uVar17 < uVar19) {
                uVar29 = *(uint *)(iVar28 + 0x250);
                uVar11 = *(uint *)(iVar28 + 0x254);
                if (uVar11 < uVar29) {
                  if (uVar13 <= uVar11) goto LAB_0c974e08;
                  uVar11 = uVar13;
                  if (uVar29 <= uVar13) {
                    uVar11 = uVar29;
                  }
                  *(uint *)(iVar28 + 0x250) = uVar13;
                  *(uint *)(iVar28 + 0x254) = uVar29;
                  if (uVar31 < uVar17) goto LAB_0c974e12;
LAB_0c9751a2:
                  uVar11 = 0x800000;
                  uVar13 = 0xff800000;
                }
                else {
                  if (((uVar13 < uVar11) && (uVar11 != uVar29)) &&
                     (uVar11 = uVar13, uVar13 < uVar29)) {
                    uVar11 = uVar29;
                  }
LAB_0c974e08:
                  *(uint *)(iVar28 + 0x250) = uVar13;
                  *(uint *)(iVar28 + 0x254) = uVar29;
                  if (uVar17 <= uVar31) goto LAB_0c9751a2;
LAB_0c974e12:
                  uVar13 = *(uint *)(iVar28 + 600);
                  if ((int)*(uint *)(iVar28 + 600) < (int)uVar11) {
                    uVar13 = uVar11;
                  }
                  if ((int)*(uint *)(iVar28 + 0x25c) <= (int)uVar11) {
                    uVar11 = *(uint *)(iVar28 + 0x25c);
                  }
                }
                uVar29 = uVar17 + 1;
                *(uint *)(iVar28 + 600) = uVar13;
                *(uint *)(iVar28 + 0x25c) = uVar11;
                uVar17 = uVar29 & 0xffff;
                *(short *)(iVar28 + 0x260) = (short)uVar29;
              }
              if (uVar19 == uVar17) {
                *(undefined2 *)(iVar28 + 0x260) = 0;
                FUN_0c974304(0x2011c1d8,(uint)uVar7 << 8,(uint)uVar10 << 8,uVar5,abStack_50,
                             iVar28 + 600,iVar28 + 0x25c);
                bVar9 = abStack_50[0];
                uVar19 = (uint)abStack_50[0];
                if (uVar16 != uVar19) {
                  uVar13 = bVar3 & 3;
                  (*pcRam2011c23c)(uVar25,uVar13,uVar19);
                  if (uVar25 < 9) {
                    if ((bVar3 & 3) == 0) {
                      *(byte *)(uVar25 * 3 + 0x2011c1da) =
                           *(byte *)(uVar25 * 3 + 0x2011c1da) & 0xf0 | bVar9 & 0xf;
                    }
                    else if (uVar13 == 1) {
                      *(byte *)(uVar25 * 3 + 0x2011c1da) =
                           *(byte *)(uVar25 * 3 + 0x2011c1da) & 0xf | (byte)((uVar19 & 0xf) << 4);
                    }
                  }
                  *(byte *)(iVar28 + 0x26a) = bVar9;
                  bVar9 = bRam2011c241;
                  goto LAB_0c974c76;
                }
                break;
              }
            }
            pbVar20 = pbVar20 + 0x23;
          } while (param_1 + param_2 * 0x23 != pbVar20);
          bVar23 = bVar23 + 1;
          iVar28 = iVar28 + 0x1c;
          bVar9 = bRam2011c241;
          if (bRam2011c241 <= bVar23) break;
          goto LAB_0c974c88;
        }
LAB_0c974c76:
        bVar23 = bVar23 + 1;
        iVar28 = iVar28 + 0x1c;
      } while (bVar23 < bVar9);
      uStack_70 = (uint)bRam2011c240;
      func_0x0c596e18(abStack_50,0,0x20);
      if (uStack_70 == 0) {
        return 0x1000000;
      }
    }
    pbStack_78 = abStack_50;
    uVar16 = 0;
    uStack_74 = 0;
    uVar25 = uStack_68;
    uVar19 = uStack_68;
    pbVar20 = pbStack_78;
    uVar13 = uStack_68;
    do {
      if (*(char *)(uVar25 + 0x72) != '\0') {
        uVar7 = *(ushort *)(iRam2011c1f0 + (uint)*(byte *)(uVar25 + 0x73) * 2);
        if (*(char *)(uVar25 + 0x6f) == '\0') {
          iStack_a4 = 0x11eb800;
          iStack_a0 = 0x8f5c00;
          uVar1 = uRam2011c208;
          uVar10 = uRam2011c206;
          uVar2 = uRam2011c20e;
        }
        else {
          iStack_a4 = 0x1666400;
          iStack_a0 = 0xb33200;
          uVar1 = uRam2011c20c;
          uVar10 = uRam2011c20a;
          uVar2 = uRam2011c212;
        }
        uStack_7c = (uint)uVar2 << 8;
        iStack_94 = (uint)uVar10 * 10;
        iStack_98 = (uint)uVar1 * 10;
        uVar31 = (uint)*(byte *)(uVar13 + 0xe9);
        uVar17 = (uint)*(ushort *)(uVar13 + 0xe6);
        if (uVar31 != 0) {
          if (*(char *)(uVar13 + 0xea) == '\0') {
            *(undefined2 *)(uVar13 + 0xe4) = 0;
            *(undefined4 *)(uVar13 + 0xe0) = 0;
            *(undefined1 *)(uVar13 + 0xea) = 1;
          }
          uVar31 = uVar17 / 5;
        }
        cVar4 = *(char *)(uVar19 + 0x240);
        if (cVar4 == '\0') {
          uVar31 = uVar17 / 5;
        }
        uVar11 = uVar17 * 5 & 0xffff;
        pbVar21 = param_1;
        do {
          bVar9 = *pbVar21;
          bVar23 = bVar9 & 0x1f;
          if (((bVar9 & 0x1f) == 0) &&
             (uVar29 = (int)((uint)*(uint3 *)(pbVar21 + 0x15) << 8) >> 8,
             (uint)*(byte *)(uVar25 + 0x6d) ==
             ((((uint)bVar9 << 0x18) >> 0x1d) + (uint)pbVar21[1] * 4 & 0xff))) {
            uVar18 = (uint)*(ushort *)(uVar13 + 0xe4);
            if (uVar31 <= uVar18) {
              uVar26 = (uint)*(ushort *)(uVar13 + 0xe0);
              if ((int)uStack_7c < (int)uVar29) {
                uVar26 = uVar26 + 1 & 0xffff;
              }
              uVar10 = *(short *)(uVar13 + 0xe2) + 1;
              uVar12 = (uint)uVar10;
              if ((int)uStack_7c < (int)uVar29) {
                *(short *)(uVar13 + 0xe0) = (short)uVar26;
              }
              *(ushort *)(uVar13 + 0xe2) = uVar10;
              if (uVar17 * 0x50000 >> 0x13 < uVar26) {
                *(undefined1 *)(uVar13 + 0xe8) = 1;
                *(undefined2 *)(uVar13 + 0xe0) = 0;
              }
              uVar26 = uVar12;
              if (uVar11 <= uVar12) {
                uVar26 = 0;
              }
              if (uVar11 <= uVar12) {
                *(uint *)(uVar13 + 0xe0) = uVar26;
              }
              if (uVar18 == uVar31) {
                *(undefined8 *)(uVar13 + 0xc0) = 0;
                *(uint *)(uVar13 + 200) = uVar29;
                *(uint *)(uVar13 + 0xcc) = uVar29;
              }
            }
            if (uVar18 < uVar17) {
              uVar12 = *(uint *)(uVar13 + 200);
              uVar26 = *(uint *)(uVar13 + 0xcc);
              if (uVar26 < uVar12) {
                if ((uVar26 < uVar29) && (uVar26 = uVar29, uVar12 <= uVar29)) {
                  uVar26 = uVar12;
                }
              }
              else if (((uVar29 < uVar26) && (uVar26 != uVar12)) &&
                      (uVar26 = uVar29, uVar29 < uVar12)) {
                uVar26 = uVar12;
              }
              *(uint *)(uVar13 + 200) = uVar29;
              *(uint *)(uVar13 + 0xcc) = uVar12;
              if (uVar31 < uVar18) {
                uVar12 = *(uint *)(uVar13 + 0xd0);
                if ((int)*(uint *)(uVar13 + 0xd0) < (int)uVar26) {
                  uVar12 = uVar26;
                }
                uVar27 = *(uint *)(uVar13 + 0xd4);
                if ((int)uVar26 <= (int)*(uint *)(uVar13 + 0xd4)) {
                  uVar27 = uVar26;
                }
              }
              else {
                uVar12 = 0xff800000;
                uVar27 = 0x800000;
              }
              uVar14 = *(uint *)(uVar13 + 0xc0);
              *(uint *)(uVar13 + 0xd0) = uVar12;
              *(uint *)(uVar13 + 0xd4) = uVar27;
              uVar12 = uVar18 + 1;
              uVar18 = uVar12 & 0xffff;
              *(short *)(uVar13 + 0xe4) = (short)uVar12;
              *(uint *)(uVar13 + 0xc0) = uVar14 + uVar26;
              *(uint *)(uVar13 + 0xc4) =
                   *(int *)(uVar13 + 0xc4) + ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar14,uVar26);
            }
            if (uVar17 == uVar18) {
              uStack_7c = uVar29;
              if (uVar31 < uVar17) {
                uStack_7c = FUN_0ca9dcb8(*(undefined4 *)(uVar13 + 0xc0),
                                         *(undefined4 *)(uVar13 + 0xc4),uVar17 - uVar31,
                                         (int)(uVar17 - uVar31) >> 0x1f);
              }
              *(uint *)(uVar13 + 0xd8) = uStack_7c;
              uVar31 = uStack_7c;
              if (7999999 < (int)uStack_7c) {
                if ((int)uStack_7c < 8100000) {
                  iVar28 = (uStack_7c - 8000000) * 2;
                }
                else {
                  iVar28 = (uStack_7c - 8000000) * 4;
                }
                uVar31 = iVar28 + 8000000;
              }
              iVar28 = FUN_0ca9dcb8((int)((longlong)(int)uVar31 * 900000),
                                    (int)((ulonglong)((longlong)(int)uVar31 * 900000) >> 0x20),
                                    (uint)uVar7 << 0x17,uVar7 >> 9);
              iVar28 = iVar28 * 10;
              if (iVar28 == 0) {
                iVar28 = 1;
              }
              *(undefined2 *)(uVar13 + 0xe4) = 0;
              *(undefined1 *)(uVar13 + 0xe9) = 0;
              cVar6 = *(char *)(uVar13 + 0xe8);
              uVar31 = 1 << (uVar16 & 0xff);
              *(int *)pbVar20 = iVar28;
              if (cVar6 != '\0') {
                uStack_74 = uStack_74 | uVar31;
              }
              if ((iVar28 < iStack_98) || (iStack_94 < iVar28)) {
                uStack_74 = uStack_74 | uVar31;
              }
              if (((uStack_74 & uVar31) == 0) && (cVar6 == '\0')) {
                if (((iStack_a0 <= (int)(uStack_7c * 3)) && ((int)(uStack_7c * 3) <= iStack_a4)) ||
                   (*(int *)(uVar13 + 0xd0) + *(int *)(uVar13 + 0xd4) * -2 < 0 ==
                    SBORROW4(*(int *)(uVar13 + 0xd0),*(int *)(uVar13 + 0xd4) * 2))) {
                  bVar23 = 0;
                  goto LAB_0c97517e;
                }
                if (cVar4 == '\0') {
                  uStack_74 = uStack_74 | uVar31;
                }
                else {
                  bVar23 = *(char *)(uVar19 + 0x241) + 1;
                  if (bVar23 < 0xf) goto LAB_0c97517e;
                  uStack_74 = uStack_74 | uVar31;
                  *(undefined1 *)(uVar19 + 0x241) = 0;
                }
              }
              else {
LAB_0c97517e:
                *(byte *)(uVar19 + 0x241) = bVar23;
              }
              *(undefined1 *)(uVar19 + 0x240) = 1;
              break;
            }
          }
          pbVar21 = pbVar21 + 0x23;
        } while (param_1 + param_2 * 0x23 != pbVar21);
      }
      uVar16 = uVar16 + 1;
      uVar25 = uVar25 + 10;
      uVar19 = uVar19 + 2;
      uVar13 = uVar13 + 0x30;
      pbVar20 = pbVar20 + 4;
    } while (uStack_70 != uVar16);
    uVar19 = 0;
    puStack_64 = (undefined2 *)0x2011c2c1;
    uVar25 = uStack_68;
    do {
      if ((1 << (uVar19 & 0xff) & uStack_74) != 0) {
        iVar28 = *(int *)(pbStack_78 + uVar19 * 4);
        iStack_58 = *(int *)((int)puStack_64 + -0x19);
        uVar5 = *(undefined1 *)(uVar25 + 0x71);
        iStack_54 = *(int *)((int)puStack_64 + -0x15);
        uVar13 = (uint)*(byte *)(uVar25 + 0x6b);
        bStack_59 = *(byte *)(uVar25 + 0x73);
        uVar31 = (uint)bStack_59;
        uVar16 = (uint)*(byte *)(uVar25 + 0x6c);
        uVar17 = (uint)*(byte *)(uVar25 + 0x6a);
        if (*(char *)(uVar25 + 0x6f) == '\0') {
          uVar11 = (uint)uRam2011c206;
          iVar22 = (uint)uRam2011c208 * 10;
          iVar30 = iVar22 + uVar11 * 10;
          uVar10 = uRam2011c210;
          uVar7 = uRam2011c20e;
        }
        else {
          uVar11 = (uint)uRam2011c20a;
          iVar22 = (uint)uRam2011c20c * 10;
          iVar30 = iVar22 + uVar11 * 10;
          uVar10 = uRam2011c214;
          uVar7 = uRam2011c212;
        }
        uVar29 = (uint)uVar7;
        iVar15 = uVar29 * 0x100;
        iVar32 = *(int *)((int)puStack_64 + -0x11);
        uStack_68 = uVar13;
        if ((iVar32 == iVar15 || (int)(iVar32 + uVar29 * -0x100) < 0 != SBORROW4(iVar32,iVar15)) ||
           (iVar24 = *(int *)((int)puStack_64 + -0xd),
           iVar24 == iVar15 || (int)(iVar24 + uVar29 * -0x100) < 0 != SBORROW4(iVar24,iVar15))) {
          *(int *)((int)puStack_64 + -0xd) = iVar32;
          if (iVar22 <= iVar28) {
            if (iVar28 <= (int)(uVar11 * 10)) {
              FUN_0c974304(0x2011c1d8,iVar15,(uint)uVar10 << 8,uVar5,&bStack_59,&iStack_58,
                           &iStack_54);
              uVar16 = (uint)bStack_59;
              if (uVar31 != uVar16) goto LAB_0c975542;
              *(undefined1 *)((int)puStack_64 + -1) = 0;
              goto LAB_0c975206;
            }
            uVar11 = (int)(uVar17 * (iVar30 >> 1)) / iVar28;
            if ((int)uVar13 <= (int)uVar11) {
              uVar13 = uVar16;
              if ((int)uVar11 <= (int)uVar16) {
                uVar13 = uVar11;
              }
              uStack_68 = uVar13 & 0xff;
            }
            if (((iStack_54 != 0x800000) && (uVar17 != uStack_68)) && (uVar17 != 0)) {
              iStack_54 = (int)(uVar13 * iStack_54) / (int)uVar17;
              iStack_58 = (int)(uVar13 * iStack_58) / (int)uVar17;
            }
LAB_0c9754f2:
            FUN_0c974304(0x2011c1d8,iVar15,(uint)uVar10 << 8,uVar5,&bStack_59,&iStack_58,&iStack_54)
            ;
            uVar16 = (uint)bStack_59;
            iVar28 = uVar17 - uStack_68;
            if (iVar28 != 0) {
              iVar28 = 1;
            }
            goto LAB_0c9752ce;
          }
          if (*(char *)((int)puStack_64 + -1) == '\0') {
            uVar11 = (int)(uVar17 * (iVar30 >> 1)) / iVar28;
            if ((int)uVar13 <= (int)uVar11) {
              uVar13 = uVar16;
              if ((int)uVar11 <= (int)uVar16) {
                uVar13 = uVar11;
              }
              uStack_68 = uVar13 & 0xff;
            }
            if (((iStack_54 != 0x800000) && (uVar17 != uStack_68)) && (uVar17 != 0)) {
              iStack_54 = (int)(uVar13 * iStack_54) / (int)uVar17;
              iStack_58 = (int)(uVar13 * iStack_58) / (int)uVar17;
            }
            goto LAB_0c9754f2;
          }
          if (uVar31 == 0) {
            *(byte *)((int)puStack_64 + -1) = bStack_59;
            goto LAB_0c975206;
          }
          uVar16 = uVar31 - 1 & 0xff;
LAB_0c975542:
          iVar28 = 0;
          *(undefined1 *)((int)puStack_64 + -1) = 0;
          uVar13 = (uint)*(byte *)(uVar25 + 0x6d);
          uVar31 = (uVar13 << 0x19) >> 0x1b;
          bVar23 = *(byte *)(uVar25 + 0x6d) >> 2;
          (*pcRam2011c23c)(uVar31,*(undefined1 *)(uVar25 + 0x70));
          bVar9 = (byte)uVar16;
          *(byte *)(uVar25 + 0x73) = bVar9;
          if (uVar31 < 9) {
            cVar4 = *(char *)(uVar25 + 0x70);
            uStack_68 = uVar17;
            goto joined_r0x0c975582;
          }
LAB_0c9753d0:
          *puStack_64 = 1;
          uStack_70 = (uint)bRam2011c240;
        }
        else {
          uVar16 = 0;
          iVar28 = uVar13 - uVar17;
          if (iVar28 != 0) {
            iVar28 = 1;
          }
          *(undefined1 *)(uVar19 * 2 + 0x2011c418) = 0;
          bStack_59 = 0;
          *(int *)((int)puStack_64 + -0xd) = iVar32;
          *(undefined2 *)((int)puStack_64 + -5) = 0;
LAB_0c9752ce:
          bVar9 = (byte)uVar16;
          if (uVar31 == uVar16) {
            *(undefined1 *)((int)puStack_64 + -1) = 0;
            if (iVar28 == 0) goto LAB_0c975206;
            uVar13 = (uint)*(byte *)(uVar25 + 0x6d);
            bVar23 = *(byte *)(uVar25 + 0x6d) >> 2;
            uVar31 = (uVar13 << 0x19) >> 0x1b;
          }
          else {
            *(undefined1 *)((int)puStack_64 + -1) = 0;
            uVar13 = (uint)*(byte *)(uVar25 + 0x6d);
            uVar31 = (uVar13 << 0x19) >> 0x1b;
            bVar23 = *(byte *)(uVar25 + 0x6d) >> 2;
            (*pcRam2011c23c)(uVar31,*(undefined1 *)(uVar25 + 0x70));
            cVar4 = *(char *)(uVar25 + 0x70);
            *(byte *)(uVar25 + 0x73) = bVar9;
            if (uVar31 < 9) {
joined_r0x0c975582:
              if (cVar4 == '\0') {
                *(byte *)(uVar31 * 3 + 0x2011c1da) =
                     *(byte *)(uVar31 * 3 + 0x2011c1da) & 0xf0 | bVar9 & 0xf;
              }
              else if (cVar4 == '\x01') {
                *(byte *)(uVar31 * 3 + 0x2011c1da) =
                     *(byte *)(uVar31 * 3 + 0x2011c1da) & 0xf | (byte)((uVar16 & 0xf) << 4);
              }
            }
            if (iVar28 == 0) goto LAB_0c9753d0;
          }
          uVar16 = (uint)*(byte *)(uVar25 + 0x6a);
          uVar17 = (uint)*(byte *)(uVar25 + 0x72);
          uVar5 = (undefined1)uStack_68;
          *(undefined1 *)(uVar25 + 0x6a) = uVar5;
          if ((int)(uVar17 << 0x1f) < 0) {
            (*pcRam2011c238)(uVar31,0);
            if ((uVar13 & 0x60) == 0) {
              *(undefined1 *)(uVar31 * 3 + 0x2011c1d8) = uVar5;
            }
            uVar17 = (uint)*(byte *)(uVar25 + 0x72);
          }
          if (((int)(uVar17 << 0x1e) < 0) &&
             ((*pcRam2011c238)(uVar31,1,uStack_68), (bVar23 & 0x18) == 0)) {
            *(undefined1 *)(uVar31 * 3 + 0x2011c1d9) = uVar5;
          }
          iVar28 = 0;
          bVar9 = bRam2011c241;
          while (bVar9 != 0) {
            bVar23 = 0;
            uVar13 = uVar8;
            do {
              if ((*(char *)(uVar13 + 0x269) != '\0') &&
                 ((uint)*(byte *)(uVar13 + 0x266) == iVar28 + uVar31 * 4)) {
                bStack_59 = *(byte *)(uVar13 + 0x26a);
                uVar17 = (uint)bStack_59;
                iStack_58 = *(int *)(uVar13 + 600);
                iStack_54 = *(int *)(uVar13 + 0x25c);
                if (((cRam2011c24a == '\0') || (uVar31 != bRam2011c245 >> 2)) && (bVar9 != 1)) {
                  if ((cRam2011c254 == '\0') || (uVar31 != bRam2011c24f >> 2)) {
                    if (bVar9 == 2) goto LAB_0c9757bc;
                    if ((cRam2011c25e == '\0') || (uVar31 != bRam2011c259 >> 2)) {
                      if (bVar9 == 3) goto LAB_0c9757bc;
                      if ((cRam2011c268 == '\0') || (uVar31 != bRam2011c263 >> 2)) {
                        if (bVar9 == 4) goto LAB_0c9757bc;
                        if ((cRam2011c272 == '\0') || (uVar31 != bRam2011c26d >> 2)) {
                          if (bVar9 == 5) goto LAB_0c9757bc;
                          if ((cRam2011c27c == '\0') || (uVar31 != bRam2011c277 >> 2)) {
                            if (bVar9 == 6) goto LAB_0c9757bc;
                            if ((cRam2011c286 == '\0') || (uVar31 != bRam2011c281 >> 2)) {
                              if (bVar9 == 7) goto LAB_0c9757bc;
                              uVar11 = (uint)bRam2011c290;
                              if (uVar11 != 0) {
                                if (uVar31 == bRam2011c28b >> 2) {
                                  uVar11 = 7;
                                }
                                else {
                                  uVar11 = 0;
                                }
                              }
                            }
                            else {
                              uVar11 = 6;
                            }
                          }
                          else {
                            uVar11 = 5;
                          }
                        }
                        else {
                          uVar11 = 4;
                        }
                      }
                      else {
                        uVar11 = 3;
                      }
                    }
                    else {
                      uVar11 = 2;
                    }
                  }
                  else {
                    uVar11 = 1;
                  }
                }
                else {
LAB_0c9757bc:
                  uVar11 = 0;
                }
                cVar4 = *(char *)(uVar11 * 10 + 0x2011c247);
                uVar5 = *(undefined1 *)(uVar11 * 10 + 0x2011c249);
                *(undefined2 *)(uVar13 + 0x260) = 0;
                uVar10 = uRam2011c210;
                uVar7 = uRam2011c20e;
                if (cVar4 != '\0') {
                  uVar10 = uRam2011c214;
                  uVar7 = uRam2011c212;
                }
                iStack_88 = (uint)uVar7 << 8;
                if (((iStack_54 != 0x800000) && (uVar16 != uStack_68)) && (uVar16 != 0)) {
                  iStack_58 = (int)(uStack_68 * iStack_58) / (int)uVar16;
                  iStack_54 = (int)(uStack_68 * iStack_54) / (int)uVar16;
                }
                FUN_0c974304(0x2011c1d8,iStack_88,(uint)uVar10 << 8,uVar5,&bStack_59,&iStack_58,
                             &iStack_54);
                bVar3 = bStack_59;
                uVar11 = (uint)bStack_59;
                bVar9 = bRam2011c241;
                if (uVar17 != uVar11) {
                  (*pcRam2011c23c)(uVar31,iVar28);
                  *(byte *)(uVar13 + 0x26a) = bVar3;
                  bVar9 = bRam2011c241;
                  if (uVar31 < 9) {
                    iVar22 = uVar31 * 3;
                    if (iVar28 == 0) {
                      *(byte *)(iVar22 + 0x2011c1da) =
                           *(byte *)(iVar22 + 0x2011c1da) & 0xf0 | bVar3 & 0xf;
                      bVar9 = bRam2011c241;
                    }
                    else {
                      *(byte *)(iVar22 + 0x2011c1da) =
                           *(byte *)(iVar22 + 0x2011c1da) & 0xf | (byte)((uVar11 & 0xf) << 4);
                      bVar9 = bRam2011c241;
                    }
                  }
                }
              }
              bVar23 = bVar23 + 1;
              uVar13 = uVar13 + 0x1c;
            } while (bVar23 < bVar9);
            if (iVar28 != 0) break;
            iVar28 = 1;
          }
          *puStack_64 = 1;
          uStack_70 = (uint)bRam2011c240;
        }
      }
LAB_0c975206:
      uVar19 = uVar19 + 1;
      puStack_64 = puStack_64 + 0x18;
      uVar25 = uVar25 + 10;
    } while ((uVar19 & 0xff) < uStack_70);
  }
  return 0x1000000;
}


