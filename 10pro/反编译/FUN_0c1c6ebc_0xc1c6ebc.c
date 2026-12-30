// FUN_0c1c6ebc @ 0xc1c6ebc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1c7368) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c1c6ebc(int param_1,int param_2,int param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  ulonglong uVar24;
  longlong lVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined2 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  uint uStack_e8;
  int **ppiStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int iStack_ac;
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  int *piStack_94;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined1 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  puVar1 = (ulonglong *)(param_2 + -8);
  piVar18 = *(int **)puVar1;
  uVar14 = *(uint *)(param_2 + -4);
  uVar26 = *puVar1;
  uVar5 = *puVar1;
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  uVar2 = *puVar1;
  uVar24 = *(ulonglong *)(param_2 + -0x10);
  do {
    iVar11 = (int)(uVar24 >> 0x20);
    piVar16 = (int *)uVar24;
    uVar8 = iVar11 + 0xb;
    lVar25 = CONCAT44(uVar8,piVar16);
    if (0x11 < uVar8) {
      piStack_2c = (int *)(iVar11 + 0x7ff8000c);
      uVar14 = (uint)((int)piStack_2c * 2) >> 0x15;
      piStack_30 = piVar16;
      if (uVar14 < 0x41e) {
        lVar25 = FUN_0c67e40c(piVar16);
        uVar26 = uVar2;
      }
      else if (uVar14 < 0x453) {
        uVar14 = ((uint)piStack_2c & 0xfffff | 0x100000) << (uVar14 - 0x413 & 0xff) |
                 (int)piVar16 << (uVar14 - 0x433 & 0xff) |
                 (uint)piVar16 >> (0x20 - (uVar14 - 0x413) & 0xff);
        lVar25 = CONCAT44(piStack_2c,uVar14);
        uVar26 = uVar4;
        if ((int)piStack_2c < 0) {
          lVar25 = CONCAT44(piStack_2c,-uVar14);
          uVar26 = uVar5;
        }
      }
      else {
        lVar25 = ZEXT48(piStack_2c) << 0x20;
        uVar26 = uVar3;
      }
      goto joined_r0x0c1c6f44;
    }
    if (uVar24 < 0x400000000) goto joined_r0x0c1c6f44;
    uVar24 = FUN_0c1c4fdc(param_1);
  } while ((int)(uVar24 >> 0x20) != 6);
  if ((0xfffffff4 < uVar14) && (iVar11 = *piVar18, *piVar18 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar18,uVar14);
  }
  goto LAB_0c1c6f00;
  while( true ) {
    if (uVar26 < 0x400000000) goto LAB_0c1c6f8c;
    uVar26 = FUN_0c1c4fdc(param_1,(int)((ulonglong)lVar25 >> 0x20),piVar18,iVar11);
    iVar11 = (int)(uVar26 >> 0x20);
    lVar25 = CONCAT44(iVar11,uVar14);
    piVar16 = piVar18;
    if (iVar11 == 6) break;
joined_r0x0c1c6f44:
    iVar11 = (int)(uVar26 >> 0x20);
    piVar18 = (int *)uVar26;
    uVar14 = (uint)lVar25;
    if (0x11 < iVar11 + 0xbU) {
      piVar19 = (int *)(iVar11 + 0x7ff8000c);
      uVar8 = (uint)((int)piVar19 * 2) >> 0x15;
      piStack_30 = piVar18;
      piStack_2c = piVar19;
      if (uVar8 < 0x41e) {
        uVar6 = FUN_0c67e40c(piVar18,piVar19);
        uVar26 = CONCAT44(uVar8,uVar6);
        piVar16 = piVar19;
      }
      else if (uVar8 < 0x453) {
        uVar15 = (int)piVar18 << (uVar8 - 0x433 & 0xff);
        piVar16 = (int *)(((uint)piVar19 & 0xfffff | 0x100000) << (uVar8 - 0x413 & 0xff) | uVar15);
        uVar8 = (uint)piVar16 | (uint)piVar18 >> (0x20 - (uVar8 - 0x413) & 0xff);
        uVar26 = CONCAT44(uVar15,uVar8);
        if ((int)piVar19 < 0) {
          uVar26 = CONCAT44(uVar15,-uVar8);
        }
      }
      else {
        uVar26 = (ulonglong)uVar8 << 0x20;
        piVar16 = piVar19;
      }
LAB_0c1c6f8c:
      uVar6 = (undefined4)(uVar26 >> 0x20);
      uVar8 = (uint)uVar26;
      iVar11 = param_3 + -0xa0;
      switch(param_3) {
      case 0xa0:
        uVar8 = uVar14 << (uVar8 & 0x1f);
        break;
      case 0xa1:
        uVar8 = (int)uVar14 >> (uVar8 & 0x1f);
        break;
      default:
        uVar23 = 0xc1c7077;
        uVar27 = heapcheck();
        puVar9 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
        puVar7 = (undefined4 *)uVar27;
        piVar19 = (int *)*piVar16;
        if (piVar16[1] != 0) {
          return 0;
        }
        uStack_4c = uVar14;
        uStack_48 = uVar6;
        piStack_44 = piVar18;
        iStack_3c = param_2;
        iStack_38 = iVar11;
        uStack_34 = uVar23;
        if (piVar16[2] == 0) {
          iVar11 = puVar7[2];
          puStack_40 = (undefined1 *)&piStack_30;
          if (iVar11 == 0) {
            iStack_80 = iVar11;
            puStack_40 = (undefined1 *)&piStack_30;
            uVar27 = FUN_0c1bdc28(piVar19,puVar9,*puVar7,puVar7[1]);
            iVar11 = (int)uVar27;
            if ((int)((ulonglong)uVar27 >> 0x20) == 6) goto LAB_0c1c718e;
            puVar7[2] = iVar11;
          }
          iVar10 = puVar9[2];
          if (iVar10 == 0) {
            iStack_80 = iVar10;
            uVar27 = FUN_0c1bdc28(piVar19,0,*puVar9,puVar9[1]);
            iVar10 = (int)uVar27;
            if ((int)((ulonglong)uVar27 >> 0x20) == 6) {
LAB_0c1c718e:
              piVar16[1] = 1;
              return 0;
            }
            puVar9[2] = iVar10;
            iVar11 = puVar7[2];
          }
          iVar11 = FUN_0c1b53fc(iVar11,iVar10);
        }
        else {
          puStack_40 = (undefined1 *)&piStack_30;
          iVar10 = FUN_0c130b48(puVar7,puVar9,8);
          if (iVar10 == 0) goto LAB_0c1c70a6;
          uStack_60 = *puVar7;
          uStack_5c = puVar7[1];
          uStack_58 = *puVar9;
          uStack_54 = puVar9[1];
          uStack_78 = 0;
          uStack_74 = 3;
          iStack_80 = 0;
          uStack_7c = 3;
          uStack_68 = 2;
          uStack_70 = 2;
          puStack_6c = &uStack_60;
          uVar24 = FUN_0c1bf0a8(piVar19,2,piVar16[4],piVar16[5]);
          iVar12 = (int)(uVar24 >> 0x20);
          iVar10 = (int)uVar24;
          if (iVar12 == 6) goto LAB_0c1c718e;
          if (iVar12 == 0) {
            iVar11 = iVar10 >> 0x1f;
            if (0 < iVar10) {
              iVar11 = iVar11 + 1;
            }
            goto LAB_0c1c70a4;
          }
          if (uVar24 < 0x300000000) {
LAB_0c1c71ac:
            uVar27 = FUN_0c67ddd8();
          }
          else {
            if (iVar12 + 0xbU < 0x12) {
              uVar28 = FUN_0c1c4fdc(piVar19,iVar12,iVar10,iVar12);
              iVar12 = (int)((ulonglong)uVar28 >> 0x20);
              if (iVar12 == 6) goto LAB_0c1c718e;
              if (0x11 < iVar12 + 0xbU) {
                uVar27 = CONCAT44(iVar12 + 0x7ff8000c,(int)uVar28);
                goto LAB_0c1c7162;
              }
              if (iVar12 == 0) goto LAB_0c1c71ac;
              uVar6 = 0xc1c71cb;
              uVar28 = heapcheck();
              iVar12 = (int)((ulonglong)uVar28 >> 0x20);
              iStack_ac = (int)uVar28;
              uVar28 = *(undefined8 *)(iVar12 + -0x10);
              iStack_b0 = iVar10;
              piStack_a4 = piVar16;
              puStack_98 = &uStack_60;
              piStack_94 = piVar19;
              iStack_90 = iVar11;
              iStack_8c = param_1;
              uStack_88 = uVar14;
              uStack_84 = uVar6;
              uVar24 = *(ulonglong *)(iVar12 + -8);
LAB_0c1c71e8:
              piVar18 = (int *)(uVar24 >> 0x20);
              piVar21 = (int *)uVar24;
              piVar16 = (int *)((ulonglong)uVar28 >> 0x20);
              piStack_b8 = (int *)uVar28;
              uVar14 = (int)piVar16 + 0xb;
              uVar8 = (int)piVar18 + 0xb;
              piVar20 = piVar19;
              uStack_a0 = uVar27;
              if (uVar14 < 0x12) goto LAB_0c1c71fc;
              if ((0x11 < uVar8) || (piVar18 == (int *)0x0)) {
LAB_0c1c73be:
                uStack_c8 = 0;
                piStack_d0 = piVar21;
                piStack_cc = piVar18;
                iVar11 = FUN_0c1b918c(iStack_ac,0,piStack_b8,piVar16);
                goto LAB_0c1c73d4;
              }
              if (piVar18 != (int *)0x2) {
                piVar17 = (int *)0x7;
                piVar20 = piVar18;
LAB_0c1c721e:
                piVar19 = piVar18;
                piStack_c0 = piVar18;
                piStack_bc = piVar17;
                if (piVar18 != (int *)0xfffffff9) goto LAB_0c1c733c;
                piVar22 = piVar17;
                piVar19 = piVar20;
                if (-1 < (int)((0x40800U >> ((int)piVar17 + 0xbU & 0xff)) << 0x1f)) {
joined_r0x0c1c723a:
                  piVar17 = piVar16;
                  piVar20 = piVar19;
                  if (piVar22 == (int *)0x1) {
LAB_0c1c7296:
                    do {
                      uVar8 = (int)piVar18 + 0xb;
                      piVar16 = (int *)0x0;
                      if (0x11 < uVar8) goto LAB_0c1c73be;
                      uVar14 = 0xb;
                      piVar17 = piVar16;
                      do {
                        piVar16 = piVar17;
                        if (piVar18 == piVar17) goto LAB_0c1c73be;
                        piVar13 = piVar18;
                        piVar22 = piVar17;
                        if (piVar17 == (int *)0x0) {
                          if ((piVar18 == (int *)0x0) || (piVar18 == (int *)0x2)) goto LAB_0c1c72ba;
                          goto LAB_0c1c721e;
                        }
                        if (piVar18 == (int *)0x0) {
                          if (piVar17 == (int *)0x2) goto LAB_0c1c72ba;
                          piVar19 = piVar20;
                          if (piVar17 != (int *)0xfffffff9) goto joined_r0x0c1c723a;
                          uVar14 = 0;
                          goto LAB_0c1c7490;
                        }
                        if (piVar17 != (int *)0x2) {
                          if (piVar18 == (int *)0x2) {
                            if (piVar17 == (int *)0x3) {
LAB_0c1c7356:
                              iVar11 = 1;
                              goto LAB_0c1c73d4;
                            }
                            if ((piVar17 == (int *)0xfffffff9) || (piVar17 != (int *)0x1))
                            goto LAB_0c1c72ba;
                            goto LAB_0c1c7296;
                          }
                          piVar20 = piVar18;
                          if (piVar17 != (int *)0xfffffff9) goto LAB_0c1c721e;
                          if (piVar18 == (int *)0xfffffff9) goto LAB_0c1c72ba;
                          if (piVar18 == (int *)0x1) goto LAB_0c1c7346;
                          piVar19 = piVar18;
                          if (piVar18 != (int *)0xffffffff) goto LAB_0c1c72ba;
                          goto LAB_0c1c7512;
                        }
                        if (piVar18 == (int *)0x3) goto LAB_0c1c7356;
                        if ((piVar18 == (int *)0x2) || (piVar18 == (int *)0xfffffff9))
                        goto LAB_0c1c7448;
                        if (piVar18 != (int *)0x1) goto LAB_0c1c72ba;
                        piVar18 = (int *)0x0;
                        uVar8 = 0xb;
                        uVar14 = 0xd;
LAB_0c1c71fc:
                        piVar17 = piVar16;
                      } while (uVar8 < 0x12);
                      if (piVar16 == (int *)0x0) goto LAB_0c1c73be;
                      piVar13 = piVar18;
                      if (piVar16 == (int *)0x2) goto LAB_0c1c75ac;
                      if (piVar16 == (int *)0xfffffff9) goto LAB_0c1c73ee;
                      piStack_c0 = (int *)0x7;
                      piVar19 = piVar18;
                      piStack_bc = piVar16;
LAB_0c1c733c:
                      piVar17 = piVar16;
                      uVar26 = CONCAT44(piVar19,piVar21);
                      piVar18 = piVar19;
                      if (piStack_bc != (int *)0x1) {
                        piVar18 = piVar20;
                        if (piStack_c0 == (int *)0x1) {
LAB_0c1c7346:
                          uVar28 = CONCAT44(piVar17,piStack_b8);
                          piVar19 = piVar18;
                          uVar24 = uVar24 & 0xffffffff;
                          goto LAB_0c1c71e8;
                        }
                        piVar18 = piStack_c0;
                        piVar13 = piVar19;
                        piVar22 = piStack_bc;
                        if (piStack_bc == (int *)0xffffffff) {
                          piVar16 = piVar19;
                          if ((int)((0x40818U >> ((int)piStack_c0 + 0xbU & 0xff)) << 0x1f) < 0)
                          goto LAB_0c1c7242;
                          goto LAB_0c1c72ba;
                        }
                        if ((piStack_c0 != (int *)0xffffffff) ||
                           (-1 < (int)((0x40818U >> ((int)piStack_bc + 0xbU & 0xff)) << 0x1f)))
                        goto LAB_0c1c72ba;
                        if (piVar19 == (int *)0xffffffff) {
LAB_0c1c7512:
                          piStack_d0 = (int *)0x2;
                          uVar26 = FUN_0c1c4db8(iStack_ac,2,piVar21,piVar19);
                          uVar27 = uStack_a0;
                        }
                        uVar28 = CONCAT44(piVar17,piStack_b8);
                        uVar24 = uVar26;
                        if ((int)(uVar26 >> 0x20) != 6) goto LAB_0c1c71e8;
                        if (((int *)0xfffffff4 < piVar17) &&
                           (iVar11 = *piStack_b8, *piStack_b8 = iVar11 + -1, iVar11 + -1 < 1)) {
                          uStack_a0 = uVar27;
                          FUN_0c1b81e0(*(undefined4 *)(iStack_ac + 0x10),iStack_ac,piStack_b8,
                                       piVar17);
                        }
                        goto LAB_0c1c7270;
                      }
                    } while( true );
                  }
                  piVar13 = piVar18;
                  piVar16 = piVar18;
                  if (piVar22 != (int *)0xffffffff) goto LAB_0c1c72ba;
LAB_0c1c7242:
                  uVar28 = CONCAT44(piVar17,piStack_b8);
                  if (piVar17 == (int *)0xffffffff) {
                    piStack_d0 = (int *)0x2;
                    uVar28 = FUN_0c1c4db8(iStack_ac,2,piStack_b8,0xffffffff);
                    uVar27 = uStack_a0;
                  }
                  piStack_b8 = (int *)uVar28;
                  uVar24 = CONCAT44(piVar16,piVar21);
                  if ((int)((ulonglong)uVar28 >> 0x20) != 6) goto LAB_0c1c71e8;
                  if (((int *)0xfffffff4 < piVar16) &&
                     (iVar11 = *piVar21, *piVar21 = iVar11 + -1, iVar11 + -1 < 1)) {
                    uStack_a0 = uVar27;
                    FUN_0c1b81e0(*(undefined4 *)(iStack_ac + 0x10),iStack_ac,piVar21,piVar16);
                  }
                  goto LAB_0c1c7270;
                }
                if ((int *)0x2 < piVar16) {
LAB_0c1c73ee:
                  piVar17 = piVar16;
                  uVar27 = CONCAT44(uVar14,piStack_b8);
                  if (0x11 < uVar14) {
                    piStack_b4 = piVar17 + 0x1ffe0003;
                    goto LAB_0c1c7402;
                  }
LAB_0c1c7490:
                  uVar27 = FUN_0c1c4fdc(iStack_ac,uVar14,piStack_b8);
                  iVar11 = (int)((ulonglong)uVar27 >> 0x20);
                  if (iVar11 != 6) {
                    if (0x11 < iVar11 + 0xbU) {
                      piStack_b4 = (int *)(iVar11 + 0x7ff8000c);
                      goto LAB_0c1c7402;
                    }
                    if (iVar11 == 0) {
                      uVar27 = FUN_0c67ddd8();
                      piStack_b4 = (int *)((ulonglong)uVar27 >> 0x20);
                      goto LAB_0c1c7402;
                    }
LAB_0c1c75c0:
                    uVar6 = 0xc1c75c5;
                    heapcheck();
                    if ((int)extraout_r1 < 0) {
                      return 1;
                    }
                    uStack_f0 = 0;
                    piStack_ec = piVar17;
                    uStack_e8 = uVar8;
                    ppiStack_e4 = &piStack_c0;
                    piStack_e0 = piVar20;
                    piStack_dc = piVar21;
                    iStack_d8 = iVar12;
                    uStack_d4 = uVar6;
                    if (extraout_r1 < *(uint *)(uRam00000010 + 0x2c)) {
                      piVar17 = *(int **)(*(int *)(uRam00000010 + 0x38) + extraout_r1 * 4);
                      if ((*(byte *)((int)piVar17 + 0xb) & 0xc0) == 0x40) {
                        uVar14 = piVar17[1] & 0x7fffffff;
                        if (*(char *)((int)piVar17 + 7) < '\0') {
                          piVar18 = piVar17 + 4;
                          piVar16 = (int *)((int)piVar18 + uVar14 * 2);
                          if (piVar18 < piVar16) {
                            uVar8 = (uint)*(ushort *)(piVar17 + 4);
                            if (uVar8 == 0x2d) {
                              uVar8 = (uint)*(ushort *)((int)piVar17 + 0x12);
                              if (uVar8 == 0x30) goto LAB_0c1c76fa;
                              piVar18 = (int *)((int)piVar17 + 0x12);
                            }
                            if (uVar8 - 0x30 < 10) goto LAB_0c1c762e;
                            uStack_100 = uRam2cce9ec8;
                            uStack_fc = uRam2cce9ecc;
                            uStack_f8 = uRam2cce9ed0;
                            uStack_f4 = (undefined2)uRam2cce9ed4;
                            if ((uVar8 == 0x49) && ((int)piVar16 - (int)piVar18 == 0x10)) {
                              iVar11 = FUN_0c130b48((int)piVar18 + 2,&uStack_100,0xe);
                              goto joined_r0x0c1c76da;
                            }
                          }
                        }
                        else {
                          piVar16 = piVar17 + 4;
                          piVar18 = (int *)((int)piVar16 + uVar14);
                          if (piVar16 < piVar18) {
                            uVar8 = (uint)*(byte *)(piVar17 + 4);
                            if (uVar8 == 0x2d) goto LAB_0c1c76ee;
                            goto LAB_0c1c7610;
                          }
                        }
                      }
                      goto LAB_0c1c7688;
                    }
                    uVar14 = uRam00000010;
                    FUN_0c124180(0x2cb3a3ec,0xce8,0);
                    piVar18 = extraout_r1_00;
LAB_0c1c76ee:
                    uVar8 = (uint)*(byte *)((int)piVar17 + 0x11);
                    if (uVar8 == 0x30) {
LAB_0c1c76fa:
                      if (uVar14 == 2) {
                        return 1;
                      }
LAB_0c1c762e:
                      iVar11 = *piVar17;
                      *piVar17 = iVar11 + 1;
                      uVar24 = FUN_0c1c4fdc(0,iVar11 + 1,piVar17,0xfffffff9);
                      iVar11 = (int)(uVar24 >> 0x20);
                      piVar18 = (int *)uVar24;
                      if (iVar11 != 6) {
                        uVar26 = FUN_0c1bdc28(0,iVar11,piVar18,iVar11,0);
                        iVar10 = (int)(uVar26 >> 0x20);
                        piVar16 = (int *)uVar26;
                        if (iVar10 != 6) {
                          uVar27 = FUN_0c1b53fc(piVar17,piVar16);
                          uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
                          if ((0xfffffff4ffffffff < uVar26) &&
                             (iVar12 = *piVar16, *piVar16 = iVar12 + -1, iVar12 + -1 < 1)) {
                            FUN_0c1b81e0(uRam00000010,uVar6,piVar16,iVar10);
                            uVar6 = extraout_r1_01;
                          }
                          if ((int)uVar27 == 0) {
                            if (iVar11 != 3) {
                              if ((0xfffffff4ffffffff < uVar24) &&
                                 (iVar10 = *piVar18, *piVar18 = iVar10 + -1, iVar10 + -1 < 1)) {
                                FUN_0c1b81e0(uRam00000010,uVar6,piVar18,iVar11);
                              }
                              return 1;
                            }
                          }
                          else if ((0xfffffff4ffffffff < uVar24) &&
                                  (iVar10 = *piVar18, *piVar18 = iVar10 + -1, iVar10 + -1 < 1)) {
                            FUN_0c1b81e0(uRam00000010,uVar6,piVar18,iVar11);
                          }
                          goto LAB_0c1c7688;
                        }
                        if ((0xfffffff4ffffffff < uVar24) &&
                           (iVar10 = *piVar18, *piVar18 = iVar10 + -1, iVar10 + -1 < 1)) {
                          FUN_0c1b81e0(uRam00000010,6,piVar18,iVar11);
                        }
                      }
                      iVar11 = -1;
                    }
                    else {
                      piVar16 = (int *)((int)piVar17 + 0x11);
LAB_0c1c7610:
                      if (uVar8 - 0x30 < 10) goto LAB_0c1c762e;
                      if ((uVar8 == 0x49) && ((int)piVar18 - (int)piVar16 == 8)) {
                        iVar11 = FUN_0c130b48((int)piVar16 + 1,0x2cb3accc,7);
joined_r0x0c1c76da:
                        if (iVar11 == 0) goto LAB_0c1c762e;
                      }
LAB_0c1c7688:
                      iVar11 = 0;
                    }
                    return iVar11;
                  }
                  FUN_0c1b8294(iStack_ac,6,piVar21,piVar18);
                  goto LAB_0c1c7270;
                }
                uVar27 = FUN_0c67ddd8(piStack_b8);
                piStack_b4 = (int *)((ulonglong)uVar27 >> 0x20);
                piVar17 = piVar16;
LAB_0c1c7402:
                piStack_b8 = (int *)uVar27;
                if (piVar18 < (int *)0x3) {
                  uVar27 = FUN_0c67ddd8(piVar21);
                }
                else if (uVar8 < 0x12) {
                  uVar27 = FUN_0c1c4fdc(iStack_ac,(int)((ulonglong)uVar27 >> 0x20),piVar21,piVar18);
                  iVar11 = (int)((ulonglong)uVar27 >> 0x20);
                  if (iVar11 == 6) {
LAB_0c1c7270:
                    *(undefined4 *)(iVar12 + -0x10) = 0;
                    *(undefined4 *)(iVar12 + -0xc) = 3;
                    *(undefined4 *)(iVar12 + -8) = 0;
                    *(undefined4 *)(iVar12 + -4) = 3;
                    return -1;
                  }
                  if (iVar11 + 0xbU < 0x12) {
                    if (iVar11 != 0) goto LAB_0c1c75c0;
                    uVar27 = FUN_0c67ddd8();
                  }
                  else {
                    uVar27 = CONCAT44(iVar11 + 0x7ff8000c,(int)uVar27);
                  }
                }
                else {
                  uVar27 = CONCAT44(piVar18 + 0x1ffe0003,piVar21);
                }
                iVar11 = FUN_0c67e37c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),piStack_b8,
                                      piStack_b4);
                if (iVar11 != 0) {
                  iVar11 = 1;
                }
                goto LAB_0c1c73d4;
              }
              piVar13 = piVar18;
              piVar22 = (int *)0x7;
              piVar17 = piVar16;
LAB_0c1c72ba:
              piVar16 = piVar22;
              if (piVar17 == (int *)0xffffffff) {
                if (*(char *)((int)piStack_b8 + 5) < '\0') {
                  if (1 < (int)piVar18 - 2U) {
                    if (piVar13 == (int *)0xffffffff) goto LAB_0c1c72d4;
                    goto LAB_0c1c7468;
                  }
                  iVar11 = 1;
                }
                else {
                  iVar11 = 0;
                  if (piVar13 == (int *)0xffffffff) {
LAB_0c1c72d4:
                    if (*(char *)((int)piVar21 + 5) < '\0') goto LAB_0c1c72de;
LAB_0c1c7468:
                    iVar11 = 0;
                  }
                }
LAB_0c1c746a:
                iVar10 = *piStack_b8;
                *piStack_b8 = iVar10 + -1;
                if (iVar10 + -1 < 1) {
                  FUN_0c1b81e0(*(undefined4 *)(iStack_ac + 0x10),iStack_ac,piStack_b8,piVar17);
                  uVar27 = uStack_a0;
                }
LAB_0c1c7452:
                if (piVar13 < (int *)0xfffffff5) goto LAB_0c1c73d4;
              }
              else {
LAB_0c1c75ac:
                if (piVar13 != (int *)0xffffffff) {
LAB_0c1c7448:
                  iVar11 = 0;
                  if ((int *)0xfffffff4 < piVar17) goto LAB_0c1c746a;
                  goto LAB_0c1c7452;
                }
                if (*(char *)((int)piVar21 + 5) < '\0') {
LAB_0c1c72de:
                  if ((int)piVar16 - 2U < 2) {
                    iVar11 = 1;
                  }
                  else {
                    iVar11 = 0;
                  }
                }
                else {
                  iVar11 = 0;
                }
                if ((int *)0xfffffff4 < piVar17) goto LAB_0c1c746a;
              }
              iVar10 = *piVar21;
              *piVar21 = iVar10 + -1;
              if (iVar10 + -1 < 1) {
                uStack_a0 = uVar27;
                FUN_0c1b81e0(*(undefined4 *)(iStack_ac + 0x10),iStack_ac,piVar21,piVar13);
              }
LAB_0c1c73d4:
              *(uint *)(iVar12 + -0x10) = (uint)(iVar11 != iStack_b0);
              *(undefined4 *)(iVar12 + -0xc) = 1;
              return 0;
            }
            uVar27 = CONCAT44(iVar12 + 0x7ff8000c,iVar10);
          }
LAB_0c1c7162:
          uVar6 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar11 = FUN_0c67e3cc((int)uVar27,uVar6,0,0);
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          iVar10 = FUN_0c67e390((int)uVar27,uVar6,0,0);
          if (iVar10 != 0) {
            iVar11 = iVar11 + -1;
          }
        }
LAB_0c1c70a4:
        if (iVar11 != 0) {
          return iVar11;
        }
LAB_0c1c70a6:
        uVar8 = puVar7[4];
        uVar14 = puVar9[4];
        iVar10 = puVar7[5];
        iVar11 = puVar9[5];
        return (uint)((int)((iVar11 - iVar10) - (uint)(uVar14 < uVar8)) < 0 !=
                     (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar14 < uVar8))))
               - (uint)((int)((iVar10 - iVar11) - (uint)(uVar8 < uVar14)) < 0 !=
                       (SBORROW4(iVar10,iVar11) != SBORROW4(iVar10 - iVar11,(uint)(uVar8 < uVar14)))
                       );
      case 0xad:
        uVar8 = uVar8 & uVar14;
        break;
      case 0xae:
        uVar8 = uVar8 ^ uVar14;
        break;
      case 0xaf:
        uVar8 = uVar8 | uVar14;
      }
      *(uint *)(param_2 + -0x10) = uVar8;
      *(undefined4 *)(param_2 + -0xc) = 0;
      return 0;
    }
  }
LAB_0c1c6f00:
  *(undefined4 *)(param_2 + -0x10) = 0;
  *(undefined4 *)(param_2 + -0xc) = 3;
  *(undefined4 *)(param_2 + -8) = 0;
  *(undefined4 *)(param_2 + -4) = 3;
  return -1;
}


