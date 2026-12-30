// FUN_0c1c7078 @ 0xc1c7078  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1c7368) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c1c7078(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  uint uStack_b8;
  int **ppiStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_90;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  int *piStack_64;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar10 = (int *)*param_3;
  if (param_3[1] != 0) {
    return 0;
  }
  if (param_3[2] == 0) {
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      uVar16 = FUN_0c1bdc28(piVar10,param_2,*param_1,param_1[1]);
      iVar1 = (int)uVar16;
      if ((int)((ulonglong)uVar16 >> 0x20) == 6) goto LAB_0c1c718e;
      param_1[2] = iVar1;
    }
    iVar3 = param_2[2];
    if (iVar3 == 0) {
      uVar16 = FUN_0c1bdc28(piVar10,0,*param_2,param_2[1]);
      iVar3 = (int)uVar16;
      if ((int)((ulonglong)uVar16 >> 0x20) == 6) {
LAB_0c1c718e:
        param_3[1] = 1;
        return 0;
      }
      param_2[2] = iVar3;
      iVar1 = param_1[2];
    }
    iVar3 = FUN_0c1b53fc(iVar1,iVar3);
  }
  else {
    iVar1 = FUN_0c130b48(param_1,param_2,8);
    if (iVar1 == 0) goto LAB_0c1c70a6;
    uStack_30 = *param_1;
    uStack_2c = param_1[1];
    uStack_28 = *param_2;
    uStack_24 = param_2[1];
    uVar15 = FUN_0c1bf0a8(piVar10,2,param_3[4],param_3[5]);
    iVar3 = (int)(uVar15 >> 0x20);
    iVar1 = (int)uVar15;
    if (iVar3 == 6) goto LAB_0c1c718e;
    if (iVar3 == 0) {
      iVar3 = iVar1 >> 0x1f;
      if (0 < iVar1) {
        iVar3 = iVar3 + 1;
      }
    }
    else {
      if (uVar15 < 0x300000000) {
LAB_0c1c71ac:
        uVar16 = FUN_0c67ddd8();
      }
      else if (iVar3 + 0xbU < 0x12) {
        uVar16 = FUN_0c1c4fdc(piVar10,iVar3,iVar1,iVar3);
        iVar3 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar3 == 6) goto LAB_0c1c718e;
        if (iVar3 + 0xbU < 0x12) {
          if (iVar3 != 0) {
            uVar16 = heapcheck();
            iVar3 = (int)((ulonglong)uVar16 >> 0x20);
            iStack_7c = (int)uVar16;
            uVar16 = *(undefined8 *)(iVar3 + -0x10);
            iStack_80 = iVar1;
            puStack_74 = param_3;
            puStack_70 = param_1;
            puStack_6c = param_2;
            puStack_68 = &uStack_30;
            piStack_64 = piVar10;
            uVar15 = *(ulonglong *)(iVar3 + -8);
LAB_0c1c71e8:
            piVar2 = (int *)(uVar15 >> 0x20);
            piVar12 = (int *)uVar15;
            piVar8 = (int *)((ulonglong)uVar16 >> 0x20);
            piStack_88 = (int *)uVar16;
            uVar4 = (int)piVar8 + 0xb;
            uVar6 = (int)piVar2 + 0xb;
            piVar11 = piVar10;
            if (uVar4 < 0x12) goto LAB_0c1c71fc;
            if ((0x11 < uVar6) || (piVar2 == (int *)0x0)) {
LAB_0c1c73be:
              uStack_98 = 0;
              piStack_a0 = piVar12;
              piStack_9c = piVar2;
              iVar1 = FUN_0c1b918c(iStack_7c,0,piStack_88,piVar8);
              goto LAB_0c1c73d4;
            }
            if (piVar2 == (int *)0x2) {
              piVar7 = piVar2;
              piVar13 = (int *)0x7;
              piVar9 = piVar8;
LAB_0c1c72ba:
              piVar8 = piVar13;
              if (piVar9 == (int *)0xffffffff) {
                if (*(char *)((int)piStack_88 + 5) < '\0') {
                  if (1 < (int)piVar2 - 2U) {
                    if (piVar7 == (int *)0xffffffff) goto LAB_0c1c72d4;
                    goto LAB_0c1c7468;
                  }
                  iVar1 = 1;
                }
                else {
                  iVar1 = 0;
                  if (piVar7 == (int *)0xffffffff) {
LAB_0c1c72d4:
                    if (*(char *)((int)piVar12 + 5) < '\0') goto LAB_0c1c72de;
LAB_0c1c7468:
                    iVar1 = 0;
                  }
                }
LAB_0c1c746a:
                iVar5 = *piStack_88;
                *piStack_88 = iVar5 + -1;
                if (iVar5 + -1 < 1) {
                  FUN_0c1b81e0(*(undefined4 *)(iStack_7c + 0x10),iStack_7c,piStack_88,piVar9);
                }
LAB_0c1c7452:
                if (piVar7 < (int *)0xfffffff5) goto LAB_0c1c73d4;
              }
              else {
LAB_0c1c75ac:
                if (piVar7 != (int *)0xffffffff) {
LAB_0c1c7448:
                  iVar1 = 0;
                  if ((int *)0xfffffff4 < piVar9) goto LAB_0c1c746a;
                  goto LAB_0c1c7452;
                }
                if (*(char *)((int)piVar12 + 5) < '\0') {
LAB_0c1c72de:
                  if ((int)piVar8 - 2U < 2) {
                    iVar1 = 1;
                  }
                  else {
                    iVar1 = 0;
                  }
                }
                else {
                  iVar1 = 0;
                }
                if ((int *)0xfffffff4 < piVar9) goto LAB_0c1c746a;
              }
              iVar5 = *piVar12;
              *piVar12 = iVar5 + -1;
              if (iVar5 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(iStack_7c + 0x10),iStack_7c,piVar12,piVar7);
              }
            }
            else {
              piVar9 = (int *)0x7;
              piVar11 = piVar2;
LAB_0c1c721e:
              piVar10 = piVar2;
              piStack_90 = piVar2;
              piStack_8c = piVar9;
              if (piVar2 != (int *)0xfffffff9) goto LAB_0c1c733c;
              piVar13 = piVar9;
              piVar10 = piVar11;
              if (-1 < (int)((0x40800U >> ((int)piVar9 + 0xbU & 0xff)) << 0x1f)) {
joined_r0x0c1c723a:
                piVar9 = piVar8;
                piVar11 = piVar10;
                if (piVar13 == (int *)0x1) {
LAB_0c1c7296:
                  do {
                    uVar6 = (int)piVar2 + 0xb;
                    piVar8 = (int *)0x0;
                    if (0x11 < uVar6) goto LAB_0c1c73be;
                    uVar4 = 0xb;
                    piVar9 = piVar8;
                    do {
                      piVar8 = piVar9;
                      if (piVar2 == piVar9) goto LAB_0c1c73be;
                      piVar7 = piVar2;
                      piVar13 = piVar9;
                      if (piVar9 == (int *)0x0) {
                        if ((piVar2 == (int *)0x0) || (piVar2 == (int *)0x2)) goto LAB_0c1c72ba;
                        goto LAB_0c1c721e;
                      }
                      if (piVar2 == (int *)0x0) {
                        if (piVar9 == (int *)0x2) goto LAB_0c1c72ba;
                        piVar10 = piVar11;
                        if (piVar9 != (int *)0xfffffff9) goto joined_r0x0c1c723a;
                        uVar4 = 0;
                        goto LAB_0c1c7490;
                      }
                      if (piVar9 != (int *)0x2) {
                        if (piVar2 == (int *)0x2) {
                          if (piVar9 == (int *)0x3) {
LAB_0c1c7356:
                            iVar1 = 1;
                            goto LAB_0c1c73d4;
                          }
                          if ((piVar9 == (int *)0xfffffff9) || (piVar9 != (int *)0x1))
                          goto LAB_0c1c72ba;
                          goto LAB_0c1c7296;
                        }
                        piVar11 = piVar2;
                        if (piVar9 != (int *)0xfffffff9) goto LAB_0c1c721e;
                        if (piVar2 == (int *)0xfffffff9) goto LAB_0c1c72ba;
                        if (piVar2 == (int *)0x1) goto LAB_0c1c7346;
                        piVar10 = piVar2;
                        if (piVar2 != (int *)0xffffffff) goto LAB_0c1c72ba;
                        goto LAB_0c1c7512;
                      }
                      if (piVar2 == (int *)0x3) goto LAB_0c1c7356;
                      if ((piVar2 == (int *)0x2) || (piVar2 == (int *)0xfffffff9))
                      goto LAB_0c1c7448;
                      if (piVar2 != (int *)0x1) goto LAB_0c1c72ba;
                      piVar2 = (int *)0x0;
                      uVar6 = 0xb;
                      uVar4 = 0xd;
LAB_0c1c71fc:
                      piVar9 = piVar8;
                    } while (uVar6 < 0x12);
                    if (piVar8 == (int *)0x0) goto LAB_0c1c73be;
                    piVar7 = piVar2;
                    if (piVar8 == (int *)0x2) goto LAB_0c1c75ac;
                    if (piVar8 == (int *)0xfffffff9) goto LAB_0c1c73ee;
                    piStack_90 = (int *)0x7;
                    piVar10 = piVar2;
                    piStack_8c = piVar8;
LAB_0c1c733c:
                    piVar9 = piVar8;
                    uVar17 = CONCAT44(piVar10,piVar12);
                    piVar2 = piVar10;
                    if (piStack_8c != (int *)0x1) {
                      piVar2 = piVar11;
                      if (piStack_90 == (int *)0x1) {
LAB_0c1c7346:
                        uVar16 = CONCAT44(piVar9,piStack_88);
                        piVar10 = piVar2;
                        uVar15 = uVar15 & 0xffffffff;
                        goto LAB_0c1c71e8;
                      }
                      piVar2 = piStack_90;
                      piVar7 = piVar10;
                      piVar13 = piStack_8c;
                      if (piStack_8c == (int *)0xffffffff) {
                        piVar8 = piVar10;
                        if ((int)((0x40818U >> ((int)piStack_90 + 0xbU & 0xff)) << 0x1f) < 0)
                        goto LAB_0c1c7242;
                        goto LAB_0c1c72ba;
                      }
                      if ((piStack_90 != (int *)0xffffffff) ||
                         (-1 < (int)((0x40818U >> ((int)piStack_8c + 0xbU & 0xff)) << 0x1f)))
                      goto LAB_0c1c72ba;
                      if (piVar10 == (int *)0xffffffff) {
LAB_0c1c7512:
                        piStack_a0 = (int *)0x2;
                        uVar17 = FUN_0c1c4db8(iStack_7c,2,piVar12,piVar10);
                      }
                      uVar16 = CONCAT44(piVar9,piStack_88);
                      uVar15 = uVar17;
                      if ((int)(uVar17 >> 0x20) != 6) goto LAB_0c1c71e8;
                      if (((int *)0xfffffff4 < piVar9) &&
                         (iVar1 = *piStack_88, *piStack_88 = iVar1 + -1, iVar1 + -1 < 1)) {
                        FUN_0c1b81e0(*(undefined4 *)(iStack_7c + 0x10),iStack_7c,piStack_88,piVar9);
                      }
                      goto LAB_0c1c7270;
                    }
                  } while( true );
                }
                piVar7 = piVar2;
                piVar8 = piVar2;
                if (piVar13 != (int *)0xffffffff) goto LAB_0c1c72ba;
LAB_0c1c7242:
                uVar16 = CONCAT44(piVar9,piStack_88);
                if (piVar9 == (int *)0xffffffff) {
                  piStack_a0 = (int *)0x2;
                  uVar16 = FUN_0c1c4db8(iStack_7c,2,piStack_88,0xffffffff);
                }
                piStack_88 = (int *)uVar16;
                uVar15 = CONCAT44(piVar8,piVar12);
                if ((int)((ulonglong)uVar16 >> 0x20) != 6) goto LAB_0c1c71e8;
                if (((int *)0xfffffff4 < piVar8) &&
                   (iVar1 = *piVar12, *piVar12 = iVar1 + -1, iVar1 + -1 < 1)) {
                  FUN_0c1b81e0(*(undefined4 *)(iStack_7c + 0x10),iStack_7c,piVar12,piVar8);
                }
                goto LAB_0c1c7270;
              }
              if ((int *)0x2 < piVar8) {
LAB_0c1c73ee:
                piVar9 = piVar8;
                uVar16 = CONCAT44(uVar4,piStack_88);
                if (0x11 < uVar4) {
                  piStack_84 = piVar9 + 0x1ffe0003;
                  goto LAB_0c1c7402;
                }
LAB_0c1c7490:
                uVar16 = FUN_0c1c4fdc(iStack_7c,uVar4,piStack_88);
                iVar1 = (int)((ulonglong)uVar16 >> 0x20);
                if (iVar1 != 6) {
                  if (0x11 < iVar1 + 0xbU) {
                    piStack_84 = (int *)(iVar1 + 0x7ff8000c);
                    goto LAB_0c1c7402;
                  }
                  if (iVar1 == 0) {
                    uVar16 = FUN_0c67ddd8();
                    piStack_84 = (int *)((ulonglong)uVar16 >> 0x20);
                    goto LAB_0c1c7402;
                  }
LAB_0c1c75c0:
                  uVar14 = 0xc1c75c5;
                  heapcheck();
                  if ((int)extraout_r1 < 0) {
                    return 1;
                  }
                  uStack_c0 = 0;
                  piStack_bc = piVar9;
                  uStack_b8 = uVar6;
                  ppiStack_b4 = &piStack_90;
                  piStack_b0 = piVar11;
                  piStack_ac = piVar12;
                  iStack_a8 = iVar3;
                  uStack_a4 = uVar14;
                  if (extraout_r1 < *(uint *)(uRam00000010 + 0x2c)) {
                    piVar9 = *(int **)(*(int *)(uRam00000010 + 0x38) + extraout_r1 * 4);
                    if ((*(byte *)((int)piVar9 + 0xb) & 0xc0) != 0x40) {
                      return 0;
                    }
                    uVar4 = piVar9[1] & 0x7fffffff;
                    if (-1 < *(char *)((int)piVar9 + 7)) {
                      piVar2 = piVar9 + 4;
                      piVar10 = (int *)((int)piVar2 + uVar4);
                      if (piVar10 <= piVar2) {
                        return 0;
                      }
                      uVar6 = (uint)*(byte *)(piVar9 + 4);
                      if (uVar6 == 0x2d) goto LAB_0c1c76ee;
                      goto LAB_0c1c7610;
                    }
                    piVar10 = piVar9 + 4;
                    piVar2 = (int *)((int)piVar10 + uVar4 * 2);
                    if (piVar2 <= piVar10) {
                      return 0;
                    }
                    uVar6 = (uint)*(ushort *)(piVar9 + 4);
                    if (uVar6 == 0x2d) {
                      uVar6 = (uint)*(ushort *)((int)piVar9 + 0x12);
                      if (uVar6 == 0x30) goto LAB_0c1c76fa;
                      piVar10 = (int *)((int)piVar9 + 0x12);
                    }
                    if (uVar6 - 0x30 < 10) goto LAB_0c1c762e;
                    uStack_d0 = uRam2cce9ec8;
                    uStack_cc = uRam2cce9ecc;
                    uStack_c8 = uRam2cce9ed0;
                    uStack_c4 = (undefined2)uRam2cce9ed4;
                    if (uVar6 != 0x49) {
                      return 0;
                    }
                    if ((int)piVar2 - (int)piVar10 != 0x10) {
                      return 0;
                    }
                    iVar1 = FUN_0c130b48((int)piVar10 + 2,&uStack_d0,0xe);
                  }
                  else {
                    uVar4 = uRam00000010;
                    FUN_0c124180(0x2cb3a3ec,0xce8,0);
                    piVar10 = extraout_r1_00;
LAB_0c1c76ee:
                    uVar6 = (uint)*(byte *)((int)piVar9 + 0x11);
                    if (uVar6 == 0x30) {
LAB_0c1c76fa:
                      if (uVar4 == 2) {
                        return 1;
                      }
                      goto LAB_0c1c762e;
                    }
                    piVar2 = (int *)((int)piVar9 + 0x11);
LAB_0c1c7610:
                    if (uVar6 - 0x30 < 10) goto LAB_0c1c762e;
                    if (uVar6 != 0x49) {
                      return 0;
                    }
                    if ((int)piVar10 - (int)piVar2 != 8) {
                      return 0;
                    }
                    iVar1 = FUN_0c130b48((int)piVar2 + 1,0x2cb3accc,7);
                  }
                  if (iVar1 != 0) {
                    return 0;
                  }
LAB_0c1c762e:
                  iVar1 = *piVar9;
                  *piVar9 = iVar1 + 1;
                  uVar15 = FUN_0c1c4fdc(0,iVar1 + 1,piVar9,0xfffffff9);
                  iVar1 = (int)(uVar15 >> 0x20);
                  piVar10 = (int *)uVar15;
                  if (iVar1 != 6) {
                    uVar17 = FUN_0c1bdc28(0,iVar1,piVar10,iVar1,0);
                    iVar3 = (int)(uVar17 >> 0x20);
                    piVar2 = (int *)uVar17;
                    if (iVar3 != 6) {
                      uVar16 = FUN_0c1b53fc(piVar9,piVar2);
                      uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
                      if ((0xfffffff4ffffffff < uVar17) &&
                         (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 < 1)) {
                        FUN_0c1b81e0(uRam00000010,uVar14,piVar2,iVar3);
                        uVar14 = extraout_r1_01;
                      }
                      if ((int)uVar16 == 0) {
                        if (iVar1 != 3) {
                          if ((0xfffffff4ffffffff < uVar15) &&
                             (iVar3 = *piVar10, *piVar10 = iVar3 + -1, iVar3 + -1 < 1)) {
                            FUN_0c1b81e0(uRam00000010,uVar14,piVar10,iVar1);
                          }
                          return 1;
                        }
                      }
                      else if ((0xfffffff4ffffffff < uVar15) &&
                              (iVar3 = *piVar10, *piVar10 = iVar3 + -1, iVar3 + -1 < 1)) {
                        FUN_0c1b81e0(uRam00000010,uVar14,piVar10,iVar1);
                      }
                      return 0;
                    }
                    if ((0xfffffff4ffffffff < uVar15) &&
                       (iVar3 = *piVar10, *piVar10 = iVar3 + -1, iVar3 + -1 < 1)) {
                      FUN_0c1b81e0(uRam00000010,6,piVar10,iVar1);
                    }
                  }
                  return -1;
                }
                FUN_0c1b8294(iStack_7c,6,piVar12,piVar2);
                goto LAB_0c1c7270;
              }
              uVar16 = FUN_0c67ddd8(piStack_88);
              piStack_84 = (int *)((ulonglong)uVar16 >> 0x20);
              piVar9 = piVar8;
LAB_0c1c7402:
              piStack_88 = (int *)uVar16;
              if (piVar2 < (int *)0x3) {
                uVar16 = FUN_0c67ddd8(piVar12);
              }
              else if (uVar6 < 0x12) {
                uVar16 = FUN_0c1c4fdc(iStack_7c,(int)((ulonglong)uVar16 >> 0x20),piVar12,piVar2);
                iVar1 = (int)((ulonglong)uVar16 >> 0x20);
                if (iVar1 == 6) {
LAB_0c1c7270:
                  *(undefined4 *)(iVar3 + -0x10) = 0;
                  *(undefined4 *)(iVar3 + -0xc) = 3;
                  *(undefined4 *)(iVar3 + -8) = 0;
                  *(undefined4 *)(iVar3 + -4) = 3;
                  return -1;
                }
                if (iVar1 + 0xbU < 0x12) {
                  if (iVar1 != 0) goto LAB_0c1c75c0;
                  uVar16 = FUN_0c67ddd8();
                }
                else {
                  uVar16 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar16);
                }
              }
              else {
                uVar16 = CONCAT44(piVar2 + 0x1ffe0003,piVar12);
              }
              iVar1 = FUN_0c67e37c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),piStack_88,
                                   piStack_84);
              if (iVar1 != 0) {
                iVar1 = 1;
              }
            }
LAB_0c1c73d4:
            *(uint *)(iVar3 + -0x10) = (uint)(iVar1 != iStack_80);
            *(undefined4 *)(iVar3 + -0xc) = 1;
            return 0;
          }
          goto LAB_0c1c71ac;
        }
        uVar16 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar16);
      }
      else {
        uVar16 = CONCAT44(iVar3 + 0x7ff8000c,iVar1);
      }
      uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar3 = FUN_0c67e3cc((int)uVar16,uVar14,0,0);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      iVar1 = FUN_0c67e390((int)uVar16,uVar14,0,0);
      if (iVar1 != 0) {
        iVar3 = iVar3 + -1;
      }
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0c1c70a6:
  uVar6 = param_1[4];
  uVar4 = param_2[4];
  iVar3 = param_1[5];
  iVar1 = param_2[5];
  return (uint)((int)((iVar1 - iVar3) - (uint)(uVar4 < uVar6)) < 0 !=
               (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)(uVar4 < uVar6)))) -
         (uint)((int)((iVar3 - iVar1) - (uint)(uVar6 < uVar4)) < 0 !=
               (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar6 < uVar4))));
}


