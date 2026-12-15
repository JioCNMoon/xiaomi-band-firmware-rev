// FUN_0c974c00 @ 0xc974c00  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c974c00(int param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  char cVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  int iVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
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
  
  if ((param_1 == 0) || (param_2 == (byte *)0x0)) {
    return 0x1000001;
  }
  if ((param_3 != 0) && (uStack_70 = (uint)*(byte *)(param_1 + 0x68), uStack_70 != 0)) {
    bVar8 = *(byte *)(param_1 + 0x69);
    if (bVar8 == 0) {
      func_0x0c596e18(abStack_50,0,0x20);
    }
    else {
      bVar21 = 0;
      iVar25 = param_1;
LAB_0c974c88:
      do {
        bVar4 = *(byte *)(iVar25 + 0x266);
        uVar23 = (uint)(bVar4 >> 2);
        if (((*(char *)(param_1 + 0x72) == '\0') || (uVar23 != *(byte *)(param_1 + 0x6d) >> 2)) &&
           (bVar8 != 1)) {
          if ((*(char *)(param_1 + 0x7c) == '\0') || (uVar23 != *(byte *)(param_1 + 0x77) >> 2)) {
            if (bVar8 == 2) goto LAB_0c974eb8;
            if ((*(char *)(param_1 + 0x86) == '\0') || (uVar23 != *(byte *)(param_1 + 0x81) >> 2)) {
              if (bVar8 == 3) goto LAB_0c974eb8;
              if ((*(char *)(param_1 + 0x90) == '\0') || (uVar23 != *(byte *)(param_1 + 0x8b) >> 2))
              {
                if (bVar8 == 4) goto LAB_0c974eb8;
                if ((*(char *)(param_1 + 0x9a) == '\0') ||
                   (uVar23 != *(byte *)(param_1 + 0x95) >> 2)) {
                  if (bVar8 == 5) goto LAB_0c974eb8;
                  if ((*(char *)(param_1 + 0xa4) == '\0') ||
                     (uVar23 != *(byte *)(param_1 + 0x9f) >> 2)) {
                    if (bVar8 == 6) goto LAB_0c974eb8;
                    if ((*(char *)(param_1 + 0xae) == '\0') ||
                       (uVar23 != *(byte *)(param_1 + 0xa9) >> 2)) {
                      if (bVar8 == 7) goto LAB_0c974eb8;
                      uVar16 = (uint)*(byte *)(param_1 + 0xb8);
                      if (uVar16 != 0) {
                        if (uVar23 == *(byte *)(param_1 + 0xb3) >> 2) {
                          uVar16 = 7;
                        }
                        else {
                          uVar16 = 0;
                        }
                      }
                    }
                    else {
                      uVar16 = 6;
                    }
                  }
                  else {
                    uVar16 = 5;
                  }
                }
                else {
                  uVar16 = 4;
                }
              }
              else {
                uVar16 = 3;
              }
            }
            else {
              uVar16 = 2;
            }
          }
          else {
            uVar16 = 1;
          }
        }
        else {
LAB_0c974eb8:
          uVar16 = 0;
        }
        if (*(char *)(param_1 + uVar16 * 10 + 0x6f) == '\0') {
          uVar1 = *(ushort *)(param_1 + 0x36);
          uVar9 = *(ushort *)(param_1 + 0x38);
          cVar5 = *(char *)(iVar25 + 0x269);
        }
        else {
          uVar1 = *(ushort *)(param_1 + 0x3a);
          uVar9 = *(ushort *)(param_1 + 0x3c);
          cVar5 = *(char *)(iVar25 + 0x269);
        }
        if (cVar5 != '\0') {
          uVar11 = (uint)*(ushort *)(param_1 + uVar16 * 0x30 + 0xe6);
          uVar6 = *(undefined1 *)(param_1 + uVar16 * 10 + 0x71);
          abStack_50[0] = *(byte *)(iVar25 + 0x26a);
          uVar14 = (uint)abStack_50[0];
          uVar28 = uVar11 / 5;
          uVar16 = (uint)((ulonglong)uVar11 * 0x4cccccccd >> 0x22) & 0xffff;
          pbVar17 = param_2;
          do {
            if (((*pbVar17 & 0x1f) == 0) &&
               (uVar11 = (int)((uint)*(uint3 *)(pbVar17 + 0x15) << 8) >> 8,
               (uint)bVar4 == ((((uint)*pbVar17 << 0x18) >> 0x1d) + (uint)pbVar17[1] * 4 & 0xff))) {
              uVar15 = (uint)*(ushort *)(iVar25 + 0x260);
              if (uVar28 == uVar15) {
                *(uint *)(iVar25 + 0x250) = uVar11;
                *(uint *)(iVar25 + 0x254) = uVar11;
              }
              if (uVar15 < uVar16) {
                uVar27 = *(uint *)(iVar25 + 0x250);
                uVar10 = *(uint *)(iVar25 + 0x254);
                if (uVar10 < uVar27) {
                  if (uVar11 <= uVar10) goto LAB_0c974e08;
                  uVar10 = uVar11;
                  if (uVar27 <= uVar11) {
                    uVar10 = uVar27;
                  }
                  *(uint *)(iVar25 + 0x250) = uVar11;
                  *(uint *)(iVar25 + 0x254) = uVar27;
                  if (uVar28 < uVar15) goto LAB_0c974e12;
LAB_0c9751a2:
                  uVar10 = 0x800000;
                  uVar11 = 0xff800000;
                }
                else {
                  if (((uVar11 < uVar10) && (uVar10 != uVar27)) &&
                     (uVar10 = uVar11, uVar11 < uVar27)) {
                    uVar10 = uVar27;
                  }
LAB_0c974e08:
                  *(uint *)(iVar25 + 0x250) = uVar11;
                  *(uint *)(iVar25 + 0x254) = uVar27;
                  if (uVar15 <= uVar28) goto LAB_0c9751a2;
LAB_0c974e12:
                  uVar11 = *(uint *)(iVar25 + 600);
                  if ((int)*(uint *)(iVar25 + 600) < (int)uVar10) {
                    uVar11 = uVar10;
                  }
                  if ((int)*(uint *)(iVar25 + 0x25c) <= (int)uVar10) {
                    uVar10 = *(uint *)(iVar25 + 0x25c);
                  }
                }
                uVar27 = uVar15 + 1;
                *(uint *)(iVar25 + 600) = uVar11;
                *(uint *)(iVar25 + 0x25c) = uVar10;
                uVar15 = uVar27 & 0xffff;
                *(short *)(iVar25 + 0x260) = (short)uVar27;
              }
              if (uVar16 == uVar15) {
                *(undefined2 *)(iVar25 + 0x260) = 0;
                FUN_0c974304(param_1,(uint)uVar1 << 8,(uint)uVar9 << 8,uVar6,abStack_50,iVar25 + 600
                             ,iVar25 + 0x25c);
                bVar8 = abStack_50[0];
                uVar16 = (uint)abStack_50[0];
                if (uVar14 != uVar16) {
                  uVar11 = bVar4 & 3;
                  (**(code **)(param_1 + 100))(uVar23,uVar11,uVar16);
                  if (uVar23 < 9) {
                    if ((bVar4 & 3) == 0) {
                      iVar18 = param_1 + uVar23 * 3;
                      *(byte *)(iVar18 + 2) = *(byte *)(iVar18 + 2) & 0xf0 | bVar8 & 0xf;
                    }
                    else if (uVar11 == 1) {
                      iVar18 = param_1 + uVar23 * 3;
                      *(byte *)(iVar18 + 2) =
                           *(byte *)(iVar18 + 2) & 0xf | (byte)((uVar16 & 0xf) << 4);
                    }
                  }
                  *(byte *)(iVar25 + 0x26a) = bVar8;
                  bVar8 = *(byte *)(param_1 + 0x69);
                  goto LAB_0c974c76;
                }
                break;
              }
            }
            pbVar17 = pbVar17 + 0x23;
          } while (param_2 + param_3 * 0x23 != pbVar17);
          bVar8 = *(byte *)(param_1 + 0x69);
          bVar21 = bVar21 + 1;
          iVar25 = iVar25 + 0x1c;
          if (bVar8 <= bVar21) break;
          goto LAB_0c974c88;
        }
LAB_0c974c76:
        bVar21 = bVar21 + 1;
        iVar25 = iVar25 + 0x1c;
      } while (bVar21 < bVar8);
      uStack_70 = (uint)*(byte *)(param_1 + 0x68);
      func_0x0c596e18(abStack_50,0,0x20);
      if (uStack_70 == 0) {
        return 0x1000000;
      }
    }
    pbStack_78 = abStack_50;
    uVar23 = 0;
    uStack_74 = 0;
    iVar25 = param_1;
    iVar18 = param_1;
    pbVar17 = pbStack_78;
    iVar26 = param_1;
    do {
      if (*(char *)(iVar25 + 0x72) != '\0') {
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + (uint)*(byte *)(iVar25 + 0x73) * 2);
        if (*(char *)(iVar25 + 0x6f) == '\0') {
          iStack_a4 = 0x11eb800;
          iStack_a0 = 0x8f5c00;
          uVar9 = *(ushort *)(param_1 + 0x2e);
          uVar2 = *(ushort *)(param_1 + 0x30);
          uVar3 = *(ushort *)(param_1 + 0x36);
        }
        else {
          uVar9 = *(ushort *)(param_1 + 0x32);
          uVar2 = *(ushort *)(param_1 + 0x34);
          uVar3 = *(ushort *)(param_1 + 0x3a);
          iStack_a4 = 0x1666400;
          iStack_a0 = 0xb33200;
        }
        uStack_7c = (uint)uVar3 << 8;
        iStack_94 = (uint)uVar9 * 10;
        iStack_98 = (uint)uVar2 * 10;
        uVar16 = (uint)*(byte *)(iVar26 + 0xe9);
        uVar11 = (uint)*(ushort *)(iVar26 + 0xe6);
        if (uVar16 != 0) {
          if (*(char *)(iVar26 + 0xea) == '\0') {
            *(undefined2 *)(iVar26 + 0xe4) = 0;
            *(undefined4 *)(iVar26 + 0xe0) = 0;
            *(undefined1 *)(iVar26 + 0xea) = 1;
          }
          uVar16 = uVar11 / 5;
        }
        cVar5 = *(char *)(iVar18 + 0x240);
        if (cVar5 == '\0') {
          uVar16 = uVar11 / 5;
        }
        uVar14 = uVar11 * 5 & 0xffff;
        pbVar19 = param_2;
        do {
          bVar8 = *pbVar19;
          bVar21 = bVar8 & 0x1f;
          if (((bVar8 & 0x1f) == 0) &&
             (uVar28 = (int)((uint)*(uint3 *)(pbVar19 + 0x15) << 8) >> 8,
             (uint)*(byte *)(iVar25 + 0x6d) ==
             ((((uint)bVar8 << 0x18) >> 0x1d) + (uint)pbVar19[1] * 4 & 0xff))) {
            uVar15 = (uint)*(ushort *)(iVar26 + 0xe4);
            if (uVar16 <= uVar15) {
              uVar10 = (uint)*(ushort *)(iVar26 + 0xe0);
              if ((int)uStack_7c < (int)uVar28) {
                uVar10 = uVar10 + 1 & 0xffff;
              }
              uVar9 = *(short *)(iVar26 + 0xe2) + 1;
              uVar27 = (uint)uVar9;
              if ((int)uStack_7c < (int)uVar28) {
                *(short *)(iVar26 + 0xe0) = (short)uVar10;
              }
              *(ushort *)(iVar26 + 0xe2) = uVar9;
              if (uVar11 * 0x50000 >> 0x13 < uVar10) {
                *(undefined1 *)(iVar26 + 0xe8) = 1;
                *(undefined2 *)(iVar26 + 0xe0) = 0;
              }
              uVar10 = uVar27;
              if (uVar14 <= uVar27) {
                uVar10 = 0;
              }
              if (uVar14 <= uVar27) {
                *(uint *)(iVar26 + 0xe0) = uVar10;
              }
              if (uVar15 == uVar16) {
                *(undefined8 *)(iVar26 + 0xc0) = 0;
                *(uint *)(iVar26 + 200) = uVar28;
                *(uint *)(iVar26 + 0xcc) = uVar28;
              }
            }
            if (uVar15 < uVar11) {
              uVar27 = *(uint *)(iVar26 + 200);
              uVar10 = *(uint *)(iVar26 + 0xcc);
              if (uVar10 < uVar27) {
                if ((uVar10 < uVar28) && (uVar10 = uVar28, uVar27 <= uVar28)) {
                  uVar10 = uVar27;
                }
              }
              else if (((uVar28 < uVar10) && (uVar10 != uVar27)) &&
                      (uVar10 = uVar28, uVar28 < uVar27)) {
                uVar10 = uVar27;
              }
              *(uint *)(iVar26 + 200) = uVar28;
              *(uint *)(iVar26 + 0xcc) = uVar27;
              if (uVar16 < uVar15) {
                uVar27 = *(uint *)(iVar26 + 0xd0);
                if ((int)*(uint *)(iVar26 + 0xd0) < (int)uVar10) {
                  uVar27 = uVar10;
                }
                uVar24 = *(uint *)(iVar26 + 0xd4);
                if ((int)uVar10 <= (int)*(uint *)(iVar26 + 0xd4)) {
                  uVar24 = uVar10;
                }
              }
              else {
                uVar27 = 0xff800000;
                uVar24 = 0x800000;
              }
              uVar12 = *(uint *)(iVar26 + 0xc0);
              *(uint *)(iVar26 + 0xd0) = uVar27;
              *(uint *)(iVar26 + 0xd4) = uVar24;
              uVar27 = uVar15 + 1;
              uVar15 = uVar27 & 0xffff;
              *(short *)(iVar26 + 0xe4) = (short)uVar27;
              *(uint *)(iVar26 + 0xc0) = uVar12 + uVar10;
              *(uint *)(iVar26 + 0xc4) =
                   *(int *)(iVar26 + 0xc4) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar12,uVar10);
            }
            if (uVar11 == uVar15) {
              uStack_7c = uVar28;
              if (uVar16 < uVar11) {
                uStack_7c = FUN_0ca9dcb8(*(undefined4 *)(iVar26 + 0xc0),
                                         *(undefined4 *)(iVar26 + 0xc4),uVar11 - uVar16,
                                         (int)(uVar11 - uVar16) >> 0x1f);
              }
              *(uint *)(iVar26 + 0xd8) = uStack_7c;
              uVar16 = uStack_7c;
              if (7999999 < (int)uStack_7c) {
                if ((int)uStack_7c < 8100000) {
                  iVar20 = (uStack_7c - 8000000) * 2;
                }
                else {
                  iVar20 = (uStack_7c - 8000000) * 4;
                }
                uVar16 = iVar20 + 8000000;
              }
              iVar20 = FUN_0ca9dcb8((int)((longlong)(int)uVar16 * 900000),
                                    (int)((ulonglong)((longlong)(int)uVar16 * 900000) >> 0x20),
                                    (uint)uVar1 << 0x17,uVar1 >> 9);
              iVar20 = iVar20 * 10;
              if (iVar20 == 0) {
                iVar20 = 1;
              }
              *(undefined2 *)(iVar26 + 0xe4) = 0;
              *(undefined1 *)(iVar26 + 0xe9) = 0;
              cVar7 = *(char *)(iVar26 + 0xe8);
              uVar16 = 1 << (uVar23 & 0xff);
              *(int *)pbVar17 = iVar20;
              if (cVar7 != '\0') {
                uStack_74 = uStack_74 | uVar16;
              }
              if ((iVar20 < iStack_98) || (iStack_94 < iVar20)) {
                uStack_74 = uStack_74 | uVar16;
              }
              if (((uStack_74 & uVar16) == 0) && (cVar7 == '\0')) {
                if (((iStack_a0 <= (int)(uStack_7c * 3)) && ((int)(uStack_7c * 3) <= iStack_a4)) ||
                   (*(int *)(iVar26 + 0xd0) + *(int *)(iVar26 + 0xd4) * -2 < 0 ==
                    SBORROW4(*(int *)(iVar26 + 0xd0),*(int *)(iVar26 + 0xd4) * 2))) {
                  bVar21 = 0;
                  goto LAB_0c97517e;
                }
                if (cVar5 == '\0') {
                  uStack_74 = uStack_74 | uVar16;
                }
                else {
                  bVar21 = *(char *)(iVar18 + 0x241) + 1;
                  if (bVar21 < 0xf) goto LAB_0c97517e;
                  uStack_74 = uStack_74 | uVar16;
                  *(undefined1 *)(iVar18 + 0x241) = 0;
                }
              }
              else {
LAB_0c97517e:
                *(byte *)(iVar18 + 0x241) = bVar21;
              }
              *(undefined1 *)(iVar18 + 0x240) = 1;
              break;
            }
          }
          pbVar19 = pbVar19 + 0x23;
        } while (param_2 + param_3 * 0x23 != pbVar19);
      }
      uVar23 = uVar23 + 1;
      iVar25 = iVar25 + 10;
      iVar18 = iVar18 + 2;
      iVar26 = iVar26 + 0x30;
      pbVar17 = pbVar17 + 4;
    } while (uStack_70 != uVar23);
    uVar23 = 0;
    puStack_64 = (undefined2 *)(param_1 + 0xe9);
    iVar25 = param_1;
    do {
      if ((1 << (uVar23 & 0xff) & uStack_74) != 0) {
        iVar18 = *(int *)(pbStack_78 + uVar23 * 4);
        iStack_58 = *(int *)((int)puStack_64 + -0x19);
        uVar6 = *(undefined1 *)(iVar25 + 0x71);
        iStack_54 = *(int *)((int)puStack_64 + -0x15);
        uVar16 = (uint)*(byte *)(iVar25 + 0x6b);
        bStack_59 = *(byte *)(iVar25 + 0x73);
        uVar14 = (uint)bStack_59;
        uVar11 = (uint)*(byte *)(iVar25 + 0x6c);
        uVar28 = (uint)*(byte *)(iVar25 + 0x6a);
        if (*(char *)(iVar25 + 0x6f) == '\0') {
          uVar15 = (uint)*(ushort *)(param_1 + 0x2e);
          uVar1 = *(ushort *)(param_1 + 0x36);
          uVar9 = *(ushort *)(param_1 + 0x38);
          iVar26 = (uint)*(ushort *)(param_1 + 0x30) * 10;
          iVar20 = iVar26 + uVar15 * 10;
        }
        else {
          uVar15 = (uint)*(ushort *)(param_1 + 0x32);
          uVar1 = *(ushort *)(param_1 + 0x3a);
          uVar9 = *(ushort *)(param_1 + 0x3c);
          iVar26 = (uint)*(ushort *)(param_1 + 0x34) * 10;
          iVar20 = iVar26 + uVar15 * 10;
        }
        uVar10 = (uint)uVar1;
        iVar13 = uVar10 * 0x100;
        iVar29 = *(int *)((int)puStack_64 + -0x11);
        uStack_68 = uVar16;
        if ((iVar29 == iVar13 || (int)(iVar29 + uVar10 * -0x100) < 0 != SBORROW4(iVar29,iVar13)) ||
           (iVar22 = *(int *)((int)puStack_64 + -0xd),
           iVar22 == iVar13 || (int)(iVar22 + uVar10 * -0x100) < 0 != SBORROW4(iVar22,iVar13))) {
          *(int *)((int)puStack_64 + -0xd) = iVar29;
          if (iVar26 <= iVar18) {
            if (iVar18 <= (int)(uVar15 * 10)) {
              FUN_0c974304(param_1,iVar13,(uint)uVar9 << 8,uVar6,&bStack_59,&iStack_58,&iStack_54);
              uVar11 = (uint)bStack_59;
              if (uVar14 != uVar11) goto LAB_0c975542;
              *(undefined1 *)((int)puStack_64 + -1) = 0;
              goto LAB_0c975206;
            }
            uVar15 = (int)(uVar28 * (iVar20 >> 1)) / iVar18;
            if ((int)uVar16 <= (int)uVar15) {
              uVar16 = uVar11;
              if ((int)uVar15 <= (int)uVar11) {
                uVar16 = uVar15;
              }
              uStack_68 = uVar16 & 0xff;
            }
            if (((iStack_54 != 0x800000) && (uVar28 != uStack_68)) && (uVar28 != 0)) {
              iStack_54 = (int)(uVar16 * iStack_54) / (int)uVar28;
              iStack_58 = (int)(uVar16 * iStack_58) / (int)uVar28;
            }
LAB_0c9754f2:
            FUN_0c974304(param_1,iVar13,(uint)uVar9 << 8,uVar6,&bStack_59,&iStack_58,&iStack_54);
            uVar11 = (uint)bStack_59;
            iVar18 = uVar28 - uStack_68;
            if (iVar18 != 0) {
              iVar18 = 1;
            }
            goto LAB_0c9752ce;
          }
          if (*(char *)((int)puStack_64 + -1) == '\0') {
            uVar15 = (int)(uVar28 * (iVar20 >> 1)) / iVar18;
            if ((int)uVar16 <= (int)uVar15) {
              uVar16 = uVar11;
              if ((int)uVar15 <= (int)uVar11) {
                uVar16 = uVar15;
              }
              uStack_68 = uVar16 & 0xff;
            }
            if (((iStack_54 != 0x800000) && (uVar28 != uStack_68)) && (uVar28 != 0)) {
              iStack_54 = (int)(uVar16 * iStack_54) / (int)uVar28;
              iStack_58 = (int)(uVar16 * iStack_58) / (int)uVar28;
            }
            goto LAB_0c9754f2;
          }
          if (uVar14 == 0) {
            *(byte *)((int)puStack_64 + -1) = bStack_59;
            goto LAB_0c975206;
          }
          uVar11 = uVar14 - 1 & 0xff;
LAB_0c975542:
          iVar18 = 0;
          *(undefined1 *)((int)puStack_64 + -1) = 0;
          uVar16 = (uint)*(byte *)(iVar25 + 0x6d);
          uVar14 = (uVar16 << 0x19) >> 0x1b;
          bVar21 = *(byte *)(iVar25 + 0x6d) >> 2;
          (**(code **)(param_1 + 100))(uVar14,*(undefined1 *)(iVar25 + 0x70));
          bVar8 = (byte)uVar11;
          *(byte *)(iVar25 + 0x73) = bVar8;
          if (uVar14 < 9) {
            cVar5 = *(char *)(iVar25 + 0x70);
            uStack_68 = uVar28;
            goto joined_r0x0c975582;
          }
LAB_0c9753d0:
          *puStack_64 = 1;
          uStack_70 = (uint)*(byte *)(param_1 + 0x68);
        }
        else {
          uVar11 = 0;
          iVar18 = uVar16 - uVar28;
          if (iVar18 != 0) {
            iVar18 = 1;
          }
          *(undefined1 *)(param_1 + 0x240 + uVar23 * 2) = 0;
          bStack_59 = 0;
          *(int *)((int)puStack_64 + -0xd) = iVar29;
          *(undefined2 *)((int)puStack_64 + -5) = 0;
LAB_0c9752ce:
          bVar8 = (byte)uVar11;
          if (uVar14 == uVar11) {
            *(undefined1 *)((int)puStack_64 + -1) = 0;
            if (iVar18 == 0) goto LAB_0c975206;
            uVar16 = (uint)*(byte *)(iVar25 + 0x6d);
            bVar21 = *(byte *)(iVar25 + 0x6d) >> 2;
            uVar14 = (uVar16 << 0x19) >> 0x1b;
          }
          else {
            *(undefined1 *)((int)puStack_64 + -1) = 0;
            uVar16 = (uint)*(byte *)(iVar25 + 0x6d);
            uVar14 = (uVar16 << 0x19) >> 0x1b;
            bVar21 = *(byte *)(iVar25 + 0x6d) >> 2;
            (**(code **)(param_1 + 100))(uVar14,*(undefined1 *)(iVar25 + 0x70));
            cVar5 = *(char *)(iVar25 + 0x70);
            *(byte *)(iVar25 + 0x73) = bVar8;
            if (uVar14 < 9) {
joined_r0x0c975582:
              if (cVar5 == '\0') {
                iVar26 = uVar14 * 3 + param_1;
                *(byte *)(iVar26 + 2) = *(byte *)(iVar26 + 2) & 0xf0 | bVar8 & 0xf;
              }
              else if (cVar5 == '\x01') {
                iVar26 = uVar14 * 3 + param_1;
                *(byte *)(iVar26 + 2) = *(byte *)(iVar26 + 2) & 0xf | (byte)((uVar11 & 0xf) << 4);
              }
            }
            if (iVar18 == 0) goto LAB_0c9753d0;
          }
          uVar11 = (uint)*(byte *)(iVar25 + 0x6a);
          uVar28 = (uint)*(byte *)(iVar25 + 0x72);
          uVar6 = (undefined1)uStack_68;
          *(undefined1 *)(iVar25 + 0x6a) = uVar6;
          if ((int)(uVar28 << 0x1f) < 0) {
            (**(code **)(param_1 + 0x60))(uVar14,0);
            if ((uVar16 & 0x60) == 0) {
              *(undefined1 *)(param_1 + uVar14 * 3) = uVar6;
            }
            uVar28 = (uint)*(byte *)(iVar25 + 0x72);
          }
          if (((int)(uVar28 << 0x1e) < 0) &&
             ((**(code **)(param_1 + 0x60))(uVar14,1,uStack_68), (bVar21 & 0x18) == 0)) {
            *(undefined1 *)(uVar14 * 3 + param_1 + 1) = uVar6;
          }
          iVar18 = 0;
          bVar8 = *(byte *)(param_1 + 0x69);
          while (bVar8 != 0) {
            bVar21 = 0;
            iVar26 = param_1;
            do {
              if ((*(char *)(iVar26 + 0x269) != '\0') &&
                 ((uint)*(byte *)(iVar26 + 0x266) == iVar18 + uVar14 * 4)) {
                bStack_59 = *(byte *)(iVar26 + 0x26a);
                uVar16 = (uint)bStack_59;
                iStack_58 = *(int *)(iVar26 + 600);
                iStack_54 = *(int *)(iVar26 + 0x25c);
                if (((*(char *)(param_1 + 0x72) == '\0') ||
                    (uVar14 != *(byte *)(param_1 + 0x6d) >> 2)) && (bVar8 != 1)) {
                  if ((*(char *)(param_1 + 0x7c) == '\0') ||
                     (uVar14 != *(byte *)(param_1 + 0x77) >> 2)) {
                    if (bVar8 == 2) goto LAB_0c9757bc;
                    if ((*(char *)(param_1 + 0x86) == '\0') ||
                       (uVar14 != *(byte *)(param_1 + 0x81) >> 2)) {
                      if (bVar8 == 3) goto LAB_0c9757bc;
                      if ((*(char *)(param_1 + 0x90) == '\0') ||
                         (uVar14 != *(byte *)(param_1 + 0x8b) >> 2)) {
                        if (bVar8 == 4) goto LAB_0c9757bc;
                        if ((*(char *)(param_1 + 0x9a) == '\0') ||
                           (uVar14 != *(byte *)(param_1 + 0x95) >> 2)) {
                          if (bVar8 == 5) goto LAB_0c9757bc;
                          if ((*(char *)(param_1 + 0xa4) == '\0') ||
                             (uVar14 != *(byte *)(param_1 + 0x9f) >> 2)) {
                            if (bVar8 == 6) goto LAB_0c9757bc;
                            if ((*(char *)(param_1 + 0xae) == '\0') ||
                               (uVar14 != *(byte *)(param_1 + 0xa9) >> 2)) {
                              if (bVar8 == 7) goto LAB_0c9757bc;
                              uVar28 = (uint)*(byte *)(param_1 + 0xb8);
                              if (uVar28 != 0) {
                                if (uVar14 == *(byte *)(param_1 + 0xb3) >> 2) {
                                  uVar28 = 7;
                                }
                                else {
                                  uVar28 = 0;
                                }
                              }
                            }
                            else {
                              uVar28 = 6;
                            }
                          }
                          else {
                            uVar28 = 5;
                          }
                        }
                        else {
                          uVar28 = 4;
                        }
                      }
                      else {
                        uVar28 = 3;
                      }
                    }
                    else {
                      uVar28 = 2;
                    }
                  }
                  else {
                    uVar28 = 1;
                  }
                }
                else {
LAB_0c9757bc:
                  uVar28 = 0;
                }
                iVar20 = param_1 + uVar28 * 10;
                cVar5 = *(char *)(iVar20 + 0x6f);
                uVar6 = *(undefined1 *)(iVar20 + 0x71);
                *(undefined2 *)(iVar26 + 0x260) = 0;
                if (cVar5 == '\0') {
                  uVar1 = *(ushort *)(param_1 + 0x36);
                  uVar9 = *(ushort *)(param_1 + 0x38);
                }
                else {
                  uVar1 = *(ushort *)(param_1 + 0x3a);
                  uVar9 = *(ushort *)(param_1 + 0x3c);
                }
                iStack_88 = (uint)uVar1 << 8;
                if (((iStack_54 != 0x800000) && (uVar11 != uStack_68)) && (uVar11 != 0)) {
                  iStack_58 = (int)(uStack_68 * iStack_58) / (int)uVar11;
                  iStack_54 = (int)(uStack_68 * iStack_54) / (int)uVar11;
                }
                FUN_0c974304(param_1,iStack_88,(uint)uVar9 << 8,uVar6,&bStack_59,&iStack_58,
                             &iStack_54);
                bVar8 = bStack_59;
                uVar28 = (uint)bStack_59;
                if (uVar16 != uVar28) {
                  (**(code **)(param_1 + 100))(uVar14,iVar18);
                  *(byte *)(iVar26 + 0x26a) = bVar8;
                  if (uVar14 < 9) {
                    iVar20 = uVar14 * 3 + param_1;
                    if (iVar18 == 0) {
                      *(byte *)(iVar20 + 2) = *(byte *)(iVar20 + 2) & 0xf0 | bVar8 & 0xf;
                    }
                    else {
                      *(byte *)(iVar20 + 2) =
                           *(byte *)(iVar20 + 2) & 0xf | (byte)((uVar28 & 0xf) << 4);
                    }
                  }
                }
                bVar8 = *(byte *)(param_1 + 0x69);
              }
              bVar21 = bVar21 + 1;
              iVar26 = iVar26 + 0x1c;
            } while (bVar21 < bVar8);
            if (iVar18 != 0) break;
            iVar18 = 1;
          }
          *puStack_64 = 1;
          uStack_70 = (uint)*(byte *)(param_1 + 0x68);
        }
      }
LAB_0c975206:
      uVar23 = uVar23 + 1;
      puStack_64 = puStack_64 + 0x18;
      iVar25 = iVar25 + 10;
    } while ((uVar23 & 0xff) < uStack_70);
  }
  return 0x1000000;
}


