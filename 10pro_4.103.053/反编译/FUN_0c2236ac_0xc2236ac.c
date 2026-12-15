// FUN_0c2236ac @ 0xc2236ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c223a04) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c2236ac(int param_1,int *param_2,int param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  uint uStack_98;
  int **ppiStack_94;
  int *piStack_90;
  int *piStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int iStack_5c;
  uint uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  puVar1 = (ulonglong *)(param_2 + -2);
  piVar16 = *(int **)puVar1;
  uVar12 = param_2[-1];
  uVar22 = *puVar1;
  uVar5 = *puVar1;
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  uVar2 = *puVar1;
  uVar20 = *(ulonglong *)(param_2 + -4);
  do {
    iVar8 = (int)(uVar20 >> 0x20);
    piVar14 = (int *)uVar20;
    uVar7 = iVar8 + 0xb;
    lVar21 = CONCAT44(uVar7,piVar14);
    piStack_60 = piVar14;
    if (0x11 < uVar7) {
      piStack_2c = (int *)(iVar8 + 0x7ff8000c);
      uVar12 = (uint)((int)piStack_2c * 2) >> 0x15;
      piStack_30 = piVar14;
      if (uVar12 < 0x41e) {
        lVar21 = FUN_0ca9d96c(piVar14);
        piStack_60 = piVar14;
        uVar22 = uVar2;
      }
      else if (uVar12 < 0x453) {
        uVar12 = ((uint)piStack_2c & 0xfffff | 0x100000) << (uVar12 - 0x413 & 0xff) |
                 (int)piVar14 << (uVar12 - 0x433 & 0xff) |
                 (uint)piVar14 >> (0x20 - (uVar12 - 0x413) & 0xff);
        lVar21 = CONCAT44(piStack_2c,uVar12);
        uVar22 = uVar4;
        if ((int)piStack_2c < 0) {
          lVar21 = CONCAT44(piStack_2c,-uVar12);
          uVar22 = uVar5;
        }
      }
      else {
        lVar21 = ZEXT48(piStack_2c) << 0x20;
        uVar22 = uVar3;
      }
      goto joined_r0x0c223734;
    }
    if (uVar20 < 0x400000000) goto joined_r0x0c223734;
    uVar20 = FUN_0c2217d4(param_1);
  } while ((int)(uVar20 >> 0x20) != 6);
  if ((0xfffffff4 < uVar12) && (iVar8 = *piVar16, *piVar16 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar16,uVar12);
  }
  goto LAB_0c2236f0;
  while( true ) {
    if (uVar22 < 0x400000000) goto LAB_0c22377c;
    uVar22 = FUN_0c2217d4(param_1,(int)((ulonglong)lVar21 >> 0x20),piVar16,iVar8);
    iVar8 = (int)(uVar22 >> 0x20);
    lVar21 = CONCAT44(iVar8,uVar12);
    piStack_60 = piVar16;
    if (iVar8 == 6) break;
joined_r0x0c223734:
    iVar8 = (int)(uVar22 >> 0x20);
    piVar16 = (int *)uVar22;
    uVar12 = (uint)lVar21;
    if (0x11 < iVar8 + 0xbU) {
      piVar14 = (int *)(iVar8 + 0x7ff8000c);
      uVar7 = (uint)((int)piVar14 * 2) >> 0x15;
      piStack_30 = piVar16;
      piStack_2c = piVar14;
      if (uVar7 < 0x41e) {
        uVar6 = FUN_0ca9d96c(piVar16,piVar14);
        uVar22 = CONCAT44(uVar7,uVar6);
        piStack_60 = piVar14;
      }
      else if (uVar7 < 0x453) {
        uVar13 = (int)piVar16 << (uVar7 - 0x433 & 0xff);
        piStack_60 = (int *)(((uint)piVar14 & 0xfffff | 0x100000) << (uVar7 - 0x413 & 0xff) | uVar13
                            );
        uVar7 = (uint)piStack_60 | (uint)piVar16 >> (0x20 - (uVar7 - 0x413) & 0xff);
        uVar22 = CONCAT44(uVar13,uVar7);
        if ((int)piVar14 < 0) {
          uVar22 = CONCAT44(uVar13,-uVar7);
        }
      }
      else {
        uVar22 = (ulonglong)uVar7 << 0x20;
        piStack_60 = piVar14;
      }
LAB_0c22377c:
      uVar7 = (uint)uVar22;
      switch(param_3) {
      case 0xa0:
        uVar7 = uVar12 << (uVar7 & 0x1f);
        break;
      case 0xa1:
        uVar7 = (int)uVar12 >> (uVar7 & 0x1f);
        break;
      default:
        uVar6 = 0xc223867;
        uVar23 = FUN_0ca47fd4();
        iVar8 = (int)((ulonglong)uVar23 >> 0x20);
        iStack_5c = (int)uVar23;
        uVar23 = *(undefined8 *)(iVar8 + -0x10);
        uStack_54 = uVar12;
        uStack_50 = (int)(uVar22 >> 0x20);
        piStack_4c = piVar16;
        puStack_48 = (undefined1 *)&piStack_30;
        piStack_44 = param_2;
        iStack_40 = param_3 + -0xa0;
        iStack_3c = param_1;
        uStack_38 = uVar12;
        uStack_34 = uVar6;
        uVar20 = *(ulonglong *)(iVar8 + -8);
LAB_0c223884:
        piVar16 = (int *)(uVar20 >> 0x20);
        piVar18 = (int *)uVar20;
        piVar14 = (int *)((ulonglong)uVar23 >> 0x20);
        piStack_68 = (int *)uVar23;
        uVar12 = (int)piVar14 + 0xb;
        uVar7 = (int)piVar16 + 0xb;
        piVar17 = param_2;
        if (uVar12 < 0x12) goto LAB_0c223898;
        if ((0x11 < uVar7) || (piVar16 == (int *)0x0)) {
LAB_0c223a5a:
          uStack_78 = 0;
          piStack_80 = piVar18;
          piStack_7c = piVar16;
          piVar16 = (int *)FUN_0c2159bc(iStack_5c,0,piStack_68,piVar14);
          goto LAB_0c223a70;
        }
        if (piVar16 != (int *)0x2) {
          piVar15 = (int *)0x7;
          piVar17 = piVar16;
LAB_0c2238ba:
          param_2 = piVar16;
          piStack_70 = piVar16;
          piStack_6c = piVar15;
          if (piVar16 != (int *)0xfffffff9) goto LAB_0c2239d8;
          piVar19 = piVar15;
          param_2 = piVar17;
          if (-1 < (int)((0x40800U >> ((int)piVar15 + 0xbU & 0xff)) << 0x1f)) {
joined_r0x0c2238d6:
            piVar15 = piVar14;
            piVar17 = param_2;
            if (piVar19 == (int *)0x1) {
LAB_0c223932:
              do {
                uVar7 = (int)piVar16 + 0xb;
                piVar14 = (int *)0x0;
                if (0x11 < uVar7) goto LAB_0c223a5a;
                uVar12 = 0xb;
                piVar15 = piVar14;
                do {
                  piVar14 = piVar15;
                  if (piVar16 == piVar15) goto LAB_0c223a5a;
                  piVar11 = piVar16;
                  piVar19 = piVar15;
                  if (piVar15 == (int *)0x0) {
                    if ((piVar16 == (int *)0x0) || (piVar16 == (int *)0x2)) goto LAB_0c223956;
                    goto LAB_0c2238ba;
                  }
                  if (piVar16 == (int *)0x0) {
                    if (piVar15 == (int *)0x2) goto LAB_0c223956;
                    param_2 = piVar17;
                    if (piVar15 != (int *)0xfffffff9) goto joined_r0x0c2238d6;
                    uVar12 = 0;
                    goto LAB_0c223b2c;
                  }
                  if (piVar15 != (int *)0x2) {
                    if (piVar16 == (int *)0x2) {
                      if (piVar15 == (int *)0x3) {
LAB_0c2239f2:
                        piVar16 = (int *)0x1;
                        goto LAB_0c223a70;
                      }
                      if ((piVar15 == (int *)0xfffffff9) || (piVar15 != (int *)0x1))
                      goto LAB_0c223956;
                      goto LAB_0c223932;
                    }
                    piVar17 = piVar16;
                    if (piVar15 != (int *)0xfffffff9) goto LAB_0c2238ba;
                    if (piVar16 == (int *)0xfffffff9) goto LAB_0c223956;
                    if (piVar16 == (int *)0x1) goto LAB_0c2239e2;
                    param_2 = piVar16;
                    if (piVar16 != (int *)0xffffffff) goto LAB_0c223956;
                    goto LAB_0c223bae;
                  }
                  if (piVar16 == (int *)0x3) goto LAB_0c2239f2;
                  if ((piVar16 == (int *)0x2) || (piVar16 == (int *)0xfffffff9)) goto LAB_0c223ae4;
                  if (piVar16 != (int *)0x1) goto LAB_0c223956;
                  piVar16 = (int *)0x0;
                  uVar7 = 0xb;
                  uVar12 = 0xd;
LAB_0c223898:
                  piVar15 = piVar14;
                } while (uVar7 < 0x12);
                if (piVar14 == (int *)0x0) goto LAB_0c223a5a;
                piVar11 = piVar16;
                if (piVar14 == (int *)0x2) goto LAB_0c223c48;
                if (piVar14 == (int *)0xfffffff9) goto LAB_0c223a8a;
                piStack_70 = (int *)0x7;
                param_2 = piVar16;
                piStack_6c = piVar14;
LAB_0c2239d8:
                piVar15 = piVar14;
                uVar22 = CONCAT44(param_2,piVar18);
                piVar16 = param_2;
                if (piStack_6c != (int *)0x1) {
                  piVar16 = piVar17;
                  if (piStack_70 == (int *)0x1) {
LAB_0c2239e2:
                    uVar23 = CONCAT44(piVar15,piStack_68);
                    param_2 = piVar16;
                    uVar20 = uVar20 & 0xffffffff;
                    goto LAB_0c223884;
                  }
                  piVar16 = piStack_70;
                  piVar11 = param_2;
                  piVar19 = piStack_6c;
                  if (piStack_6c == (int *)0xffffffff) {
                    piVar14 = param_2;
                    if (-1 < (int)((0x40818U >> ((int)piStack_70 + 0xbU & 0xff)) << 0x1f))
                    goto LAB_0c223956;
                    goto LAB_0c2238de;
                  }
                  if ((piStack_70 != (int *)0xffffffff) ||
                     (-1 < (int)((0x40818U >> ((int)piStack_6c + 0xbU & 0xff)) << 0x1f)))
                  goto LAB_0c223956;
                  if (param_2 == (int *)0xffffffff) {
LAB_0c223bae:
                    piStack_80 = (int *)0x2;
                    uVar22 = FUN_0c2215b0(iStack_5c,2,piVar18,param_2);
                  }
                  uVar23 = CONCAT44(piVar15,piStack_68);
                  uVar20 = uVar22;
                  if ((int)(uVar22 >> 0x20) != 6) goto LAB_0c223884;
                  if (((int *)0xfffffff4 < piVar15) &&
                     (iVar9 = *piStack_68, *piStack_68 = iVar9 + -1, iVar9 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(iStack_5c + 0x10),iStack_5c,piStack_68,piVar15);
                  }
                  goto LAB_0c22390c;
                }
              } while( true );
            }
            piVar11 = piVar16;
            piVar14 = piVar16;
            if (piVar19 != (int *)0xffffffff) goto LAB_0c223956;
LAB_0c2238de:
            uVar23 = CONCAT44(piVar15,piStack_68);
            if (piVar15 == (int *)0xffffffff) {
              piStack_80 = (int *)0x2;
              uVar23 = FUN_0c2215b0(iStack_5c,2,piStack_68,0xffffffff);
            }
            piStack_68 = (int *)uVar23;
            uVar20 = CONCAT44(piVar14,piVar18);
            if ((int)((ulonglong)uVar23 >> 0x20) != 6) goto LAB_0c223884;
            if (((int *)0xfffffff4 < piVar14) &&
               (iVar9 = *piVar18, *piVar18 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(iStack_5c + 0x10),iStack_5c,piVar18,piVar14);
            }
            goto LAB_0c22390c;
          }
          if ((int *)0x2 < piVar14) {
LAB_0c223a8a:
            piVar15 = piVar14;
            uVar23 = CONCAT44(uVar12,piStack_68);
            if (0x11 < uVar12) {
              piStack_64 = piVar15 + 0x1ffe0003;
              goto LAB_0c223a9e;
            }
LAB_0c223b2c:
            uVar23 = FUN_0c2217d4(iStack_5c,uVar12,piStack_68);
            iVar9 = (int)((ulonglong)uVar23 >> 0x20);
            if (iVar9 != 6) {
              if (0x11 < iVar9 + 0xbU) {
                piStack_64 = (int *)(iVar9 + 0x7ff8000c);
                goto LAB_0c223a9e;
              }
              if (iVar9 == 0) {
                uVar23 = FUN_0ca9d338();
                piStack_64 = (int *)((ulonglong)uVar23 >> 0x20);
                goto LAB_0c223a9e;
              }
LAB_0c223c5c:
              uVar6 = 0xc223c61;
              FUN_0ca47fd4();
              if ((int)extraout_r1 < 0) {
                return 1;
              }
              uStack_a0 = 0;
              piStack_9c = piVar15;
              uStack_98 = uVar7;
              ppiStack_94 = &piStack_70;
              piStack_90 = piVar17;
              piStack_8c = piVar18;
              iStack_88 = iVar8;
              uStack_84 = uVar6;
              if (extraout_r1 < *(uint *)(iRam00000010 + 0x2c)) {
                piVar15 = *(int **)(*(int *)(iRam00000010 + 0x38) + extraout_r1 * 4);
                if ((*(byte *)((int)piVar15 + 0xb) & 0xc0) != 0x40) {
                  return 0;
                }
                uVar7 = piVar15[1] & 0x7fffffff;
                if (-1 < *(char *)((int)piVar15 + 7)) {
                  piVar14 = piVar15 + 4;
                  piVar16 = (int *)((int)piVar14 + uVar7);
                  if (piVar16 <= piVar14) {
                    return 0;
                  }
                  uVar12 = (uint)*(byte *)(piVar15 + 4);
                  if (uVar12 == 0x2d) {
                    uVar12 = (uint)*(byte *)((int)piVar15 + 0x11);
                    if (uVar12 == 0x30) {
LAB_0c223cce:
                      if (uVar7 == 2) {
                        return 1;
                      }
                      goto LAB_0c223cd2;
                    }
                    goto LAB_0c223da8;
                  }
                  goto LAB_0c223cac;
                }
                piVar16 = piVar15 + 4;
                piVar14 = (int *)((int)piVar16 + uVar7 * 2);
                if (piVar14 <= piVar16) {
                  return 0;
                }
                uVar12 = (uint)*(ushort *)(piVar15 + 4);
                if (uVar12 == 0x2d) {
                  uVar12 = (uint)*(ushort *)((int)piVar15 + 0x12);
                  if (uVar12 == 0x30) goto LAB_0c223cce;
                  piVar16 = (int *)((int)piVar15 + 0x12);
                }
                if (uVar12 - 0x30 < 10) goto LAB_0c223cd2;
                uStack_b0 = uRam2cd8ae80;
                uStack_ac = uRam2cd8ae84;
                uStack_a8 = uRam2cd8ae88;
                uStack_a4 = (undefined2)uRam2cd8ae8c;
                if (uVar12 != 0x49) {
                  return 0;
                }
                if ((int)piVar14 - (int)piVar16 != 0x10) {
                  return 0;
                }
                iVar8 = FUN_0ca4ed90((int)piVar16 + 2,&uStack_b0,0xe);
              }
              else {
                uVar12 = 0;
                FUN_0ca3dfe4(0x2cbe1774,0xcc3);
                piVar16 = extraout_r1_00;
LAB_0c223da8:
                piVar14 = (int *)((int)piVar15 + 0x11);
LAB_0c223cac:
                if (uVar12 - 0x30 < 10) goto LAB_0c223cd2;
                if (uVar12 != 0x49) {
                  return 0;
                }
                if ((int)piVar16 - (int)piVar14 != 8) {
                  return 0;
                }
                iVar8 = FUN_0ca4ed90((int)piVar14 + 1,0x2cbe2068,7);
              }
              if (iVar8 != 0) {
                return 0;
              }
LAB_0c223cd2:
              iVar8 = *piVar15;
              *piVar15 = iVar8 + 1;
              uVar20 = FUN_0c2217d4(0,iVar8 + 1,piVar15,0xfffffff9);
              iVar8 = (int)(uVar20 >> 0x20);
              piVar16 = (int *)uVar20;
              if (iVar8 != 6) {
                uVar22 = FUN_0c21a550(0,iVar8,piVar16,iVar8,0);
                iVar9 = (int)(uVar22 >> 0x20);
                piVar14 = (int *)uVar22;
                if (iVar9 != 6) {
                  uVar23 = FUN_0c211a50(piVar15,piVar14);
                  uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
                  if ((0xfffffff4ffffffff < uVar22) &&
                     (iVar10 = *piVar14, *piVar14 = iVar10 + -1, iVar10 + -1 < 1)) {
                    FUN_0c2149a4(iRam00000010,uVar6,piVar14,iVar9);
                    uVar6 = extraout_r1_01;
                  }
                  if ((int)uVar23 == 0) {
                    if (iVar8 != 3) {
                      if ((0xfffffff4ffffffff < uVar20) &&
                         (iVar9 = *piVar16, *piVar16 = iVar9 + -1, iVar9 + -1 < 1)) {
                        FUN_0c2149a4(iRam00000010,uVar6,piVar16,iVar8);
                      }
                      return 1;
                    }
                  }
                  else if ((0xfffffff4ffffffff < uVar20) &&
                          (iVar9 = *piVar16, *piVar16 = iVar9 + -1, iVar9 + -1 < 1)) {
                    FUN_0c2149a4(iRam00000010,uVar6,piVar16,iVar8);
                  }
                  return 0;
                }
                if ((0xfffffff4ffffffff < uVar20) &&
                   (iVar9 = *piVar16, *piVar16 = iVar9 + -1, iVar9 + -1 < 1)) {
                  FUN_0c2149a4(iRam00000010,6,piVar16,iVar8);
                }
              }
              return 0xffffffff;
            }
            FUN_0c214a60(iStack_5c,6,piVar18,piVar16);
            goto LAB_0c22390c;
          }
          uVar23 = FUN_0ca9d338(piStack_68);
          piStack_64 = (int *)((ulonglong)uVar23 >> 0x20);
          piVar15 = piVar14;
LAB_0c223a9e:
          piStack_68 = (int *)uVar23;
          if (piVar16 < (int *)0x3) {
            uVar23 = FUN_0ca9d338(piVar18);
          }
          else if (uVar7 < 0x12) {
            uVar23 = FUN_0c2217d4(iStack_5c,(int)((ulonglong)uVar23 >> 0x20),piVar18,piVar16);
            iVar9 = (int)((ulonglong)uVar23 >> 0x20);
            if (iVar9 == 6) {
LAB_0c22390c:
              *(undefined4 *)(iVar8 + -0x10) = 0;
              *(undefined4 *)(iVar8 + -0xc) = 3;
              *(undefined4 *)(iVar8 + -8) = 0;
              *(undefined4 *)(iVar8 + -4) = 3;
              return 0xffffffff;
            }
            if (iVar9 + 0xbU < 0x12) {
              if (iVar9 != 0) goto LAB_0c223c5c;
              uVar23 = FUN_0ca9d338();
            }
            else {
              uVar23 = CONCAT44(iVar9 + 0x7ff8000c,(int)uVar23);
            }
          }
          else {
            uVar23 = CONCAT44(piVar16 + 0x1ffe0003,piVar18);
          }
          piVar16 = (int *)FUN_0ca9d8dc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),piStack_68,
                                        piStack_64);
          if (piVar16 != (int *)0x0) {
            piVar16 = (int *)0x1;
          }
          goto LAB_0c223a70;
        }
        piVar11 = piVar16;
        piVar19 = (int *)0x7;
        piVar15 = piVar14;
LAB_0c223956:
        piVar14 = piVar19;
        if (piVar15 == (int *)0xffffffff) {
          if (*(char *)((int)piStack_68 + 5) < '\0') {
            if (1 < (int)piVar16 - 2U) {
              if (piVar11 == (int *)0xffffffff) goto LAB_0c223970;
              goto LAB_0c223b04;
            }
            piVar16 = (int *)0x1;
          }
          else {
            piVar16 = (int *)0x0;
            if (piVar11 == (int *)0xffffffff) {
LAB_0c223970:
              if (*(char *)((int)piVar18 + 5) < '\0') goto LAB_0c22397a;
LAB_0c223b04:
              piVar16 = (int *)0x0;
            }
          }
LAB_0c223b06:
          iVar9 = *piStack_68;
          *piStack_68 = iVar9 + -1;
          if (iVar9 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(iStack_5c + 0x10),iStack_5c,piStack_68,piVar15);
          }
LAB_0c223aee:
          if (piVar11 < (int *)0xfffffff5) goto LAB_0c223a70;
        }
        else {
LAB_0c223c48:
          if (piVar11 != (int *)0xffffffff) {
LAB_0c223ae4:
            piVar16 = (int *)0x0;
            if ((int *)0xfffffff4 < piVar15) goto LAB_0c223b06;
            goto LAB_0c223aee;
          }
          if (*(char *)((int)piVar18 + 5) < '\0') {
LAB_0c22397a:
            if ((int)piVar14 - 2U < 2) {
              piVar16 = (int *)0x1;
            }
            else {
              piVar16 = (int *)0x0;
            }
          }
          else {
            piVar16 = (int *)0x0;
          }
          if ((int *)0xfffffff4 < piVar15) goto LAB_0c223b06;
        }
        iVar9 = *piVar18;
        *piVar18 = iVar9 + -1;
        if (iVar9 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(iStack_5c + 0x10),iStack_5c,piVar18,piVar11);
        }
LAB_0c223a70:
        *(uint *)(iVar8 + -0x10) = (uint)(piVar16 != piStack_60);
        *(undefined4 *)(iVar8 + -0xc) = 1;
        return 0;
      case 0xad:
        uVar7 = uVar7 & uVar12;
        break;
      case 0xae:
        uVar7 = uVar7 ^ uVar12;
        break;
      case 0xaf:
        uVar7 = uVar7 | uVar12;
      }
      param_2[-4] = uVar7;
      param_2[-3] = 0;
      return 0;
    }
  }
LAB_0c2236f0:
  param_2[-4] = 0;
  param_2[-3] = 3;
  param_2[-2] = 0;
  param_2[-1] = 3;
  return 0xffffffff;
}


