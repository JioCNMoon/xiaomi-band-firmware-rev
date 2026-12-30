// FUN_0c2076d4 @ 0xc2076d4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c2076d4(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,char param_6,
            int *param_7)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint uVar18;
  int *piVar19;
  bool bVar20;
  int iStack_54;
  uint uStack_48;
  int iStack_40;
  uint uStack_3c;
  uint auStack_2c [2];
  undefined1 uVar3;
  
  iVar9 = *param_1;
  iVar13 = param_1[0x10];
  uStack_3c = param_3;
  if (param_2 < 3) {
    if ((((param_3 == 0) && (param_1[4] == -0x7d)) && (param_1[8] == 0x87)) && (param_1[9] == 0)) {
      auStack_2c[0] = param_1[0xe];
      iVar6 = FUN_0c1b6560(auStack_2c,1);
      if (iVar6 != 10) {
        iVar6 = FUN_0c20305c(param_1);
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        uStack_3c = 2;
      }
    }
    iVar6 = FUN_0c20305c(param_1);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    iVar6 = param_1[4];
    if (iVar6 == 0x2a) {
      iVar6 = FUN_0c20305c(param_1);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      uStack_3c = uStack_3c | 1;
      iVar6 = param_1[4];
    }
    bVar5 = false;
    if (iVar6 == -0x7d) {
      if (param_1[10] != 0) goto LAB_0c2083c8;
      iStack_40 = param_1[8];
      if (iStack_40 == 0x2f) {
        if (param_2 == 2) {
          iVar6 = uStack_3c << 0x1f;
joined_r0x0c2084d2:
          if (iVar6 < 0) {
LAB_0c2083c8:
            uVar8 = FUN_0c204498(param_1);
            return uVar8;
          }
        }
      }
      else {
        if (iStack_40 != 0x30) goto LAB_0c2080d4;
        if (param_2 == 2) {
          iVar6 = uStack_3c << 0x1e;
          goto joined_r0x0c2084d2;
        }
      }
LAB_0c2084d6:
      iVar6 = FUN_0c20305c(param_1);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
LAB_0c2080f2:
      iVar6 = *(int *)(iVar13 + 0x20);
      if (iVar6 == 0) goto LAB_0c2083d6;
      uVar18 = *(uint *)(iVar13 + 0x24);
      if (uVar18 != 1) goto LAB_0c207758;
      if (param_2 != 2) goto LAB_0c20810e;
LAB_0c2077bc:
      iStack_54 = -1;
    }
    else {
      if (iVar6 == -0x27) {
        if (-1 < (int)((uint)*(byte *)(iVar13 + 0x6e) << 0x1f)) goto LAB_0c2080c8;
LAB_0c207732:
        if (param_2 == 2) goto LAB_0c2077ee;
      }
      else {
        if ((iVar6 != -0x26) || (param_1[0x11] != 0)) goto LAB_0c207732;
LAB_0c2080c8:
        if (param_2 == 2) {
          iStack_40 = param_1[8];
LAB_0c2080d4:
          if (iStack_40 < 0xd4) goto LAB_0c2084d6;
          FUN_0c1b4a74(*(undefined4 *)(iVar9 + 0x10),iStack_40);
          iVar6 = FUN_0c20305c(param_1);
          if (iVar6 != 0) {
            FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),iStack_40);
            return 0xffffffff;
          }
          goto LAB_0c2080f2;
        }
      }
      if (param_6 != '\x02') {
        uVar8 = FUN_0c202220(param_1,0x2cb3c5c0);
        return uVar8;
      }
      iVar6 = *(int *)(iVar13 + 0x20);
      if (iVar6 == 0) {
        iStack_40 = 0;
LAB_0c2083d6:
        if (param_2 != 1) goto LAB_0c2077bc;
        if ((int)((uint)*(byte *)(iVar13 + 0x6e) << 0x1f) < 0) goto LAB_0c2081ac;
        if (uStack_3c == 0) {
          iVar7 = *(int *)(iVar13 + 0xc0);
          iVar6 = 0;
          if (-1 < iVar7) {
LAB_0c20816c:
            do {
              iVar11 = *(int *)(iVar13 + 0x74) + iVar7 * 0x10;
              if ((*(int *)(*(int *)(iVar13 + 0x74) + iVar7 * 0x10) == iStack_40) &&
                 ((int)((uint)*(byte *)(iVar11 + 0xc) << 0x1e) < 0)) goto LAB_0c20818e;
              iVar7 = *(int *)(iVar11 + 8);
            } while (-1 < iVar7);
            if (iVar6 != 0) {
              uVar18 = *(uint *)(iVar13 + 0x24);
              goto LAB_0c208766;
            }
          }
LAB_0c20866c:
          iVar7 = FUN_0c1b4b20(iVar13,iStack_40);
          if ((iVar7 < 0) || (-1 < iVar7 << 2)) {
            if (iStack_40 == 0x4f) {
              if (*(int *)(iVar13 + 0x48) == 0) {
                if ((iVar6 != 0) && (*(uint *)(iVar13 + 0x24) < 2)) goto LAB_0c208928;
                bVar5 = true;
              }
              else if (iVar6 == 0) {
                bVar5 = false;
              }
              else {
                bVar5 = false;
                if (*(uint *)(iVar13 + 0x24) < 2) goto LAB_0c20887e;
              }
              iStack_54 = FUN_0c2046cc(param_1,iVar13,0x4f,3);
              if (iStack_54 < 0) {
                return 0xffffffff;
              }
              uStack_3c = 0;
              goto LAB_0c207976;
            }
            if (iVar6 == 0) {
              bVar5 = true;
              uVar8 = 3;
              uStack_3c = 0;
            }
            else {
              if (*(uint *)(iVar13 + 0x24) < 2) {
LAB_0c208928:
                bVar20 = true;
                goto LAB_0c2087a0;
              }
              uStack_3c = 0;
              bVar5 = true;
              uVar8 = 3;
            }
          }
          else {
LAB_0c20818e:
            if ((iVar6 != 0) && (*(uint *)(iVar13 + 0x24) < 2)) {
LAB_0c20887e:
              bVar20 = false;
LAB_0c2087a0:
              bVar5 = bVar20;
              iVar10 = *(int *)(iVar13 + 0xf0);
              if (*(int *)(iVar13 + 0xbc) == iVar10) {
                uStack_3c = 0;
                goto LAB_0c20778a;
              }
            }
            uStack_3c = 0;
            uVar8 = 3;
          }
        }
        else {
LAB_0c2083f0:
          uVar8 = 4;
        }
      }
      else {
        uVar18 = *(uint *)(iVar13 + 0x24);
        iStack_40 = 0;
        if (uVar18 == 1) {
LAB_0c20810e:
          iVar7 = *(int *)(iVar13 + 0xf4);
          if (0 < iVar7) {
            iVar15 = *(int *)(iVar13 + 0xfc);
            iVar10 = 0;
            iVar11 = iVar15;
            do {
              iVar10 = iVar10 + 1;
              if (*(int *)(iVar11 + 0xc) == iStack_40) {
                iVar10 = *(int *)(iVar13 + 0xbc);
                if (*(int *)(iVar11 + 8) == iVar10) {
                  FUN_0c202220(param_1,0x2cb3c5d8);
                  goto joined_r0x0c208a1c;
                }
                if (param_2 != 1) goto LAB_0c2077bc;
                if (-1 < (int)((uint)*(byte *)(iVar13 + 0x6e) << 0x1f)) goto LAB_0c20815a;
                if (iVar10 != *(int *)(iVar13 + 0xf0)) goto LAB_0c2081ac;
                bVar5 = false;
                goto LAB_0c207796;
              }
              iVar11 = iVar11 + 0x10;
            } while (iVar10 != iVar7);
          }
          if (param_2 != 1) goto LAB_0c2077bc;
          if ((int)((uint)*(byte *)(iVar13 + 0x6e) << 0x1f) < 0) {
LAB_0c2086ca:
            iVar10 = *(int *)(iVar13 + 0xbc);
            if (*(int *)(iVar13 + 0xf0) != iVar10) goto LAB_0c2081ac;
          }
          else {
LAB_0c20815a:
            if (uStack_3c == 0) goto LAB_0c208162;
LAB_0c207778:
            iVar10 = *(int *)(iVar13 + 0xf0);
            if (*(int *)(iVar13 + 0xbc) != iVar10) goto LAB_0c2083f0;
          }
          bVar5 = false;
LAB_0c20778a:
          iVar7 = *(int *)(iVar13 + 0xf4);
          if (0 < iVar7) {
            iVar15 = *(int *)(iVar13 + 0xfc);
LAB_0c207796:
            iVar6 = 0;
            do {
              iVar6 = iVar6 + 1;
              if (*(int *)(iVar15 + 0xc) == iStack_40) {
                if (*(int *)(iVar15 + 8) == iVar10) {
                  FUN_0c202220(param_1,0x2cb3c150);
                  goto joined_r0x0c208a1c;
                }
                break;
              }
              iVar15 = iVar15 + 0x10;
            } while (iVar6 != iVar7);
          }
          goto LAB_0c2077bc;
        }
LAB_0c207758:
        if (param_2 != 1) goto LAB_0c2077bc;
        if (-1 < (int)((uint)*(byte *)(iVar13 + 0x6e) << 0x1f)) {
          if (uStack_3c != 0) {
            if (uVar18 < 2) goto LAB_0c207778;
            goto LAB_0c2083f0;
          }
LAB_0c208162:
          iVar7 = *(int *)(iVar13 + 0xc0);
          if (-1 < iVar7) goto LAB_0c20816c;
LAB_0c208766:
          if ((uVar18 == 0) && (0 < *(int *)(iVar13 + 0xf4))) {
            iVar11 = *(int *)(iVar13 + 0xfc);
            iVar7 = 0;
            do {
              iVar7 = iVar7 + 1;
              if (iStack_40 == *(int *)(iVar11 + 0xc)) {
                bVar20 = false;
                if ((int)((uint)*(byte *)(iVar11 + 4) << 0x1e) < 0) goto LAB_0c2087a0;
                break;
              }
              iVar11 = iVar11 + 0x10;
            } while (iVar7 != *(int *)(iVar13 + 0xf4));
          }
          goto LAB_0c20866c;
        }
        if (uVar18 < 2) goto LAB_0c2086ca;
LAB_0c2081ac:
        if (uStack_3c == 0) {
          uVar8 = 3;
        }
        else {
          uVar8 = 4;
        }
      }
      iStack_54 = FUN_0c2046cc(param_1,iVar13,iStack_40,uVar8);
      if (iStack_54 < 0) goto joined_r0x0c208a1c;
    }
LAB_0c2077c2:
    iVar13 = FUN_0c1da474(iVar9,iVar13,0,1 < param_2,param_1[3],param_5);
    if (iVar13 == 0) {
joined_r0x0c208a1c:
      if (iStack_40 < 0xd4) {
        return 0xffffffff;
      }
      FUN_0c1b64b4(*(undefined4 *)(iVar9 + 0x10),iStack_40);
      return 0xffffffff;
    }
  }
  else {
LAB_0c2077ee:
    if (*(int *)(iVar13 + 0x20) == 0) {
      iVar13 = FUN_0c1da474(iVar9,iVar13,0,1,param_1[3],param_5);
      if (iVar13 == 0) {
        return 0xffffffff;
      }
      iStack_40 = 0;
      iStack_54 = -1;
      bVar5 = false;
    }
    else {
      iStack_54 = -1;
      iStack_40 = 0;
      bVar5 = false;
      if (*(int *)(iVar13 + 0x24) != 1) goto LAB_0c2077c2;
LAB_0c207976:
      iVar13 = FUN_0c1da474(iVar9,iVar13,0,1 < param_2,param_1[3],param_5);
      if (iVar13 == 0) {
        return 0xffffffff;
      }
    }
  }
  if (param_7 != (int *)0x0) {
    *param_7 = iVar13;
  }
  param_1[0x10] = iVar13;
  *(int *)(iVar13 + 0x70) = iStack_40;
  uVar2 = (undefined1)param_2;
  uVar3 = (undefined1)uStack_3c;
  if (param_2 < 3) {
    *(undefined4 *)(iVar13 + 0x30) = 0;
    *(uint *)(iVar13 + 0x34) = (uint)(uStack_3c == 0);
    *(undefined4 *)(iVar13 + 0x48) = 1;
    *(undefined4 *)(iVar13 + 0x4c) = 1;
    *(undefined4 *)(iVar13 + 0x60) = 0;
LAB_0c207848:
    *(undefined1 *)(iVar13 + 0x6c) = uVar3;
    *(undefined4 *)(iVar13 + 0x54) = 0;
    *(undefined4 *)(iVar13 + 0x58) = 0;
    uStack_48 = param_2 - 7 & 0xff;
    *(undefined1 *)(iVar13 + 0x6d) = uVar2;
    *(undefined4 *)(iVar13 + 0x50) = 1;
    *(undefined4 *)(iVar13 + 0x5c) = 1;
LAB_0c207866:
    *(undefined4 *)(iVar13 + 0x38) = 1;
    *(undefined4 *)(iVar13 + 0x3c) = 0;
    iVar6 = param_1[4];
  }
  else {
    *(undefined4 *)(iVar13 + 0x34) = 0;
    if (4 < param_2 - 4) {
      uVar18 = (uint)(param_2 != 3);
      *(undefined4 *)(iVar13 + 0x30) = 0;
      *(uint *)(iVar13 + 0x48) = uVar18;
      *(uint *)(iVar13 + 0x4c) = uVar18;
      *(undefined4 *)(iVar13 + 0x60) = 0;
      if (param_2 != 3) goto LAB_0c207848;
      iVar6 = *(int *)(iVar13 + 4);
      *(undefined4 *)(iVar13 + 0x50) = *(undefined4 *)(iVar6 + 0x50);
      *(undefined4 *)(iVar13 + 0x54) = *(undefined4 *)(iVar6 + 0x54);
      *(undefined4 *)(iVar13 + 0x58) = *(undefined4 *)(iVar6 + 0x58);
      uVar8 = *(undefined4 *)(iVar6 + 0x5c);
      *(undefined4 *)(iVar13 + 0x3c) = 0;
      *(undefined4 *)(iVar13 + 0x5c) = uVar8;
      *(undefined1 *)(iVar13 + 0x6d) = uVar2;
      *(undefined1 *)(iVar13 + 0x6c) = uVar3;
      *(undefined4 *)(iVar13 + 0x38) = 1;
      iVar6 = param_1[4];
      if (iVar6 != -0x7d) {
        uStack_48 = 0xfc;
        goto joined_r0x0c207d64;
      }
      if (param_1[10] != 0) {
LAB_0c207c82:
        FUN_0c204498(param_1);
        goto LAB_0c20793c;
      }
      iVar6 = FUN_0c1d2a24(iVar9,iVar13,param_1[8]);
      if (iVar6 < 0) goto LAB_0c20793c;
      *(undefined4 *)(iVar13 + 0x8c) = 1;
      uStack_48 = 0xfc;
LAB_0c2079bc:
      if (*(int *)(iVar13 + 0x3c) != 0) {
        iVar6 = *(int *)(iVar13 + 0xbc);
        iVar7 = *(int *)(*(int *)(iVar13 + 0xcc) + iVar6 * 8 + 4);
        if (-1 < iVar7) {
          while( true ) {
            iVar11 = *(int *)(iVar13 + 0x74);
            iVar10 = iVar7 * 0x10;
            iVar7 = iVar11 + iVar7 * 0x10;
            if (*(int *)(iVar7 + 4) != iVar6) break;
            iVar6 = *(int *)(iVar13 + 0x7c);
            iVar15 = iVar6 + -1;
            if (0 < iVar6) {
              iVar6 = iVar11 + iVar6 * 0x10;
              do {
                iVar15 = iVar15 + -1;
                if ((*(int *)(iVar11 + iVar10) == *(int *)(iVar6 + -0x10)) &&
                   (*(int *)(iVar6 + -0xc) == 0)) goto LAB_0c207a20;
                iVar6 = iVar6 + -0x10;
              } while (iVar15 != -1);
            }
            iVar6 = *(int *)(iVar13 + 0x88);
            do {
              iVar15 = iVar6 + -1;
              if (iVar6 < 1) {
                iVar6 = FUN_0c1d2998(iVar9,iVar13);
                if (iVar6 < 0) goto LAB_0c20793c;
                iVar6 = param_1[0x10];
                iVar11 = *(int *)(iVar13 + 0x74);
                iVar7 = iVar11 + iVar10;
                iVar15 = iVar6 + 0x100;
                if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar15,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c21a158(iVar15,auStack_2c,4);
                  *(int *)(iVar6 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
                FUN_0c21a21c(iVar15,0xb6);
                auStack_2c[0] = *(uint *)(iVar11 + iVar10);
                if (0xd3 < (int)auStack_2c[0]) {
                  piVar19 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + auStack_2c[0] * 4
                                     );
                  *piVar19 = *piVar19 + 1;
                }
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,4);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar13 + 0xbc));
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
                iVar6 = param_1[0x10];
                iVar15 = iVar6 + 0x100;
                if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar15,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c21a158(iVar15,auStack_2c,4);
                  *(int *)(iVar6 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
                FUN_0c21a21c(iVar15,0xb7);
                auStack_2c[0] = *(uint *)(iVar11 + iVar10);
                if (0xd3 < (int)auStack_2c[0]) {
                  piVar19 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + auStack_2c[0] * 4
                                     );
                  *piVar19 = *piVar19 + 1;
                }
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,4);
                auStack_2c[0] = auStack_2c[0] & 0xffff0000;
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
                break;
              }
              iVar6 = iVar15;
            } while (*(int *)(iVar11 + iVar10) != *(int *)(*(int *)(iVar13 + 0x80) + iVar15 * 0x10))
            ;
LAB_0c207a20:
            iVar7 = *(int *)(iVar7 + 8);
            if (iVar7 < 0) break;
            iVar6 = *(int *)(iVar13 + 0xbc);
          }
        }
        FUN_0c1b3f50(param_1,0xb3);
        auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar13 + 0xbc));
        FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
        *(undefined4 *)(iVar13 + 0xbc) = 0;
        *(undefined4 *)(iVar13 + 0xc0) = *(undefined4 *)(*(int *)(iVar13 + 0xcc) + 4);
      }
      iVar6 = FUN_0c20305c(param_1);
      if (iVar6 != 0) goto LAB_0c20793c;
      if ((uStack_3c & 0xfd) == 1) {
        FUN_0c1b3f50(param_1,0x87);
      }
      *(undefined4 *)(iVar13 + 100) = 1;
      FUN_0c1d1f64(param_1);
      *(undefined4 *)(iVar13 + 0xf0) = *(undefined4 *)(iVar13 + 0xbc);
      if (param_1[4] != -0x5c) {
        if (param_1[4] == 0x7b) {
LAB_0c20819c:
          iVar6 = FUN_0c20305c(param_1);
        }
        else {
          iVar6 = FUN_0c202220(param_1,0x2cb3bf24,0x7b);
        }
        if ((iVar6 == 0) &&
           (((param_1[4] != -0x7f || (iVar6 = FUN_0c20386c(param_1), iVar6 == 0)) &&
            (iVar6 = FUN_0c2045bc(param_1,iVar13,iStack_40), iVar6 == 0)))) {
          iVar6 = param_1[4];
joined_r0x0c208002:
          if (iVar6 != 0x7d) {
LAB_0c208046:
            iVar7 = param_1[0x10];
            if (iVar6 == -0x3b) goto LAB_0c2082fa;
            if (iVar6 == -0x7d) {
              if ((param_1[8] == 0x87) && (param_1[9] == 0)) {
                auStack_2c[0] = param_1[0xe];
                iVar6 = FUN_0c1b6560(auStack_2c,1);
                if (iVar6 != -0x3b) {
                  iVar6 = param_1[4];
                  goto LAB_0c20800e;
                }
                goto LAB_0c2082fa;
              }
            }
            else {
LAB_0c20800e:
              if (iVar6 == -0x33) {
                if (*(int *)(iVar7 + 0x194) == 0) goto LAB_0c20805e;
                iVar6 = FUN_0c20e904(param_1);
                if (iVar6 != 0) goto LAB_0c20793c;
                iVar6 = param_1[4];
                if (iVar6 == 0x7d) goto LAB_0c2081f2;
                goto LAB_0c208046;
              }
              if ((iVar6 == -0x31) && (*(int *)(iVar7 + 0x194) != 0)) {
                auStack_2c[0] = param_1[0xe];
                iVar6 = FUN_0c1b6560(auStack_2c,0);
                if ((iVar6 == 0x28) || (iVar6 == 0x2e)) goto LAB_0c20805e;
                iVar6 = FUN_0c2055e0(param_1);
                goto joined_r0x0c208310;
              }
            }
LAB_0c20805e:
            iVar6 = FUN_0c205a08(param_1,7);
            goto joined_r0x0c208310;
          }
LAB_0c2081f2:
          bVar1 = *(byte *)(iVar13 + 0x6e);
          if ((bVar1 & 2) == 0) {
            iVar7 = param_1[0xe] - param_4;
            *(int *)(iVar13 + 400) = iVar7;
            iVar6 = (*(code *)**(undefined4 **)(iVar9 + 0x10))
                              (*(undefined4 **)(iVar9 + 0x10) + 4,iVar7 + 1);
            if (iVar6 == 0) {
              FUN_0c1cfe3c(iVar9);
              *(undefined4 *)(iVar13 + 0x18c) = 0;
              goto LAB_0c20793c;
            }
            func_0x0c4c8db0(iVar6,param_4,iVar7);
            *(byte *)(iVar6 + iVar7) = bVar1 & 2;
            *(int *)(iVar13 + 0x18c) = iVar6;
          }
          iVar6 = FUN_0c20305c(param_1);
          if (iVar6 != 0) goto LAB_0c20793c;
          iVar6 = *(int *)(param_1[0x10] + 0x118);
          if (iVar6 < 0) {
LAB_0c208264:
            FUN_0c1d13ec(param_1,0);
          }
          else {
            bVar1 = *(byte *)(*(int *)(param_1[0x10] + 0x100) + iVar6);
            if (bVar1 < 0x31) {
              if ((bVar1 < 0x23) || (-1 < (int)((0x3865U >> (uint)(byte)(bVar1 - 0x23)) << 0x1f)))
              goto LAB_0c208264;
            }
            else if (bVar1 != 0x6e) {
              if (bVar1 < 0x6f) {
                if (bVar1 != 0x6b) goto LAB_0c208264;
              }
              else if (1 < (byte)(bVar1 + 0x16)) goto LAB_0c208264;
            }
          }
          goto LAB_0c20826c;
        }
        goto LAB_0c20793c;
      }
      iVar6 = FUN_0c20305c(param_1);
      if (iVar6 != 0) goto LAB_0c20793c;
      if (param_1[4] == 0x7b) goto LAB_0c20819c;
      iVar6 = FUN_0c2045bc(param_1,iVar13,iStack_40);
      if ((iVar6 != 0) || (iVar6 = FUN_0c20ae9c(param_1,1), iVar6 != 0)) goto LAB_0c20793c;
      if (uStack_3c == 0) {
        FUN_0c1b3f50(param_1,0x28);
      }
      else {
        FUN_0c1b3f50(param_1,0x2e);
      }
      bVar1 = *(byte *)(iVar13 + 0x6e);
      if ((bVar1 & 2) == 0) {
        iVar7 = param_1[0xd] - param_4;
        *(int *)(iVar13 + 400) = iVar7;
        iVar6 = (*(code *)**(undefined4 **)(iVar9 + 0x10))
                          (*(undefined4 **)(iVar9 + 0x10) + 4,iVar7 + 1);
        if (iVar6 == 0) {
          iVar6 = *(int *)(iVar9 + 0x10);
          if (*(char *)(iVar6 + 0x88) == '\0') {
            *(undefined1 *)(iVar6 + 0x88) = 1;
            FUN_0c1cfd50(iVar9,0x2cb4f760);
            *(undefined1 *)(iVar6 + 0x88) = 0;
            if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar6 + 0xdc))(iVar9);
            }
          }
          *(undefined4 *)(iVar13 + 0x18c) = 0;
          goto LAB_0c20793c;
        }
        func_0x0c4c8db0(iVar6,param_4,iVar7);
        *(byte *)(iVar6 + iVar7) = bVar1 & 2;
        *(int *)(iVar13 + 0x18c) = iVar6;
      }
LAB_0c20826c:
      iVar11 = *(int *)(iVar13 + 4);
      param_1[0x10] = iVar11;
      iVar6 = *(int *)(iVar11 + 0x138);
      iVar7 = iVar6 + 1;
      uVar18 = *(uint *)(iVar13 + 0x70);
      if (*(int *)(iVar11 + 0x13c) < iVar7) {
        iVar6 = FUN_0c1d05bc(*param_1,iVar11 + 0x134,8,iVar11 + 0x13c,iVar7);
        if (iVar6 == 0) {
          iVar6 = *(int *)(iVar11 + 0x138);
          iVar7 = iVar6 + 1;
          goto LAB_0c208286;
        }
        uVar16 = 0xffffffff;
      }
      else {
LAB_0c208286:
        *(int *)(iVar11 + 0x138) = iVar7;
        puVar12 = (undefined4 *)(*(int *)(iVar11 + 0x134) + iVar6 * 8);
        *puVar12 = 0;
        puVar12[1] = 2;
        uVar16 = *(int *)(iVar11 + 0x138) - 1;
      }
      *(uint *)(iVar13 + 8) = uVar16;
      if (1 < param_2) {
        if (uStack_48 < 2) {
          return 0;
        }
        FUN_0c1b3f50(param_1,3);
        auStack_2c[0] = uVar16;
        FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,4);
        if (uVar18 == 0) {
          FUN_0c1b3f50(param_1,0x4d);
          auStack_2c[0] = uVar18;
          FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,4);
          return 0;
        }
        return 0;
      }
      if (param_2 == 1) {
        FUN_0c1b3f50(param_1,3);
        auStack_2c[0] = uVar16;
        FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,4);
        if (bVar5) {
          iVar6 = param_1[0x10];
          if (*(int *)(iVar6 + 0x28) == 0) {
            iVar7 = FUN_0c1b4b20(iVar6,uVar18);
            if ((iVar7 < 0) && (iVar6 = FUN_0c1d2998(iVar9,iVar6,uVar18), iVar6 < 0)) goto LAB_0c20793c;
            FUN_0c1b3f50(param_1,0x11);
            FUN_0c1b3f50(param_1,0xb7);
            FUN_0c1b5770(param_1,uVar18);
          }
          else {
            iVar6 = FUN_0c1d0ac0(iVar9,iVar6,uVar18);
            if (iVar6 == 0) goto LAB_0c20793c;
            *(undefined4 *)(iVar6 + 8) = 0;
            *(byte *)(iVar6 + 4) = *(byte *)(iVar6 + 4) & 0xfe | *(byte *)(param_1[0x10] + 0x6e) & 1
            ;
            FUN_0c1b3f50(param_1,0x11);
            FUN_0c1b3f50(param_1,0xb7);
            FUN_0c1b5770(param_1,uVar18);
          }
          auStack_2c[0] = auStack_2c[0] & 0xffff0000;
          FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
        }
        if (iStack_54 == -1) {
          FUN_0c1b3f50(param_1,0xbb);
          FUN_0c1b5770(param_1,uVar18);
          auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc))
          ;
          FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
          return 0;
        }
        iVar9 = *(int *)(param_1[0x10] + 0x74) + iStack_54 * 0x10;
        *(uint *)(iVar9 + 0xc) = *(uint *)(iVar9 + 0xc) & 0x8000007f | (uVar16 & 0xffffff) << 7;
        FUN_0c1b3f50(param_1,0xe);
        return 0;
      }
      iVar6 = param_1[0x10];
      if (*(int *)(iVar6 + 0x28) == 0) {
        iVar6 = FUN_0c2046cc(param_1,iVar6,uVar18,6);
        if (-1 < iVar6) {
          if (iVar6 * 4 < 0) {
            iVar9 = *(int *)(param_1[0x10] + 0x80);
          }
          else {
            iVar9 = *(int *)(param_1[0x10] + 0x74);
          }
          iVar9 = iVar9 + iVar6 * 0x10;
          *(uint *)(iVar9 + 0xc) =
               *(uint *)(iVar9 + 0xc) & 0x8000007f | ((int)(uVar16 << 8) >> 8 & 0xffffffU) << 7;
          return 0;
        }
      }
      else {
        iVar11 = *(int *)(iVar6 + 0xf4);
        iVar7 = iVar11 + 1;
        if (uVar18 == 0) {
          uVar18 = 0x7e;
        }
        if (*(int *)(iVar6 + 0xf8) < iVar7) {
          iVar7 = FUN_0c1d05bc(iVar9,iVar6 + 0xfc,0x10,iVar6 + 0xf8,iVar7);
          if (iVar7 != 0) goto LAB_0c20793c;
          iVar11 = *(int *)(iVar6 + 0xf4);
          iVar7 = iVar11 + 1;
        }
        *(int *)(iVar6 + 0xf4) = iVar7;
        iVar7 = *(int *)(iVar6 + 0xfc);
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0xffffffff;
        iVar10 = iVar7 + iVar11 * 0x10;
        *(byte *)(iVar10 + 4) = *(byte *)(iVar10 + 4) & 0xf8;
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar6 + 0xbc);
        if (0xd3 < (int)uVar18) {
          piVar19 = *(int **)(*(int *)(*(int *)(iVar9 + 0x10) + 0x38) + uVar18 * 4);
          *piVar19 = *piVar19 + 1;
        }
        *(uint *)(iVar10 + 0xc) = uVar18;
        *(uint *)(iVar7 + iVar11 * 0x10) = uVar16;
        if (param_6 == '\0') {
          return 0;
        }
        uVar16 = uVar18;
        if (param_6 != '\x01') {
          uVar16 = 0x16;
        }
        iVar6 = FUN_0c202278(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),uVar18,uVar16,0
                            );
        if (iVar6 != 0) {
          return 0;
        }
      }
      goto LAB_0c20793c;
    }
    *(undefined1 *)(iVar13 + 0x6c) = uVar3;
    uStack_48 = param_2 - 7 & 0xff;
    *(undefined4 *)(iVar13 + 0x48) = 1;
    *(undefined4 *)(iVar13 + 0x4c) = 1;
    *(undefined4 *)(iVar13 + 0x50) = 1;
    *(uint *)(iVar13 + 0x54) = (uint)(param_2 == 8);
    *(undefined4 *)(iVar13 + 0x58) = 1;
    *(undefined4 *)(iVar13 + 0x5c) = 1;
    *(undefined1 *)(iVar13 + 0x6d) = uVar2;
    *(undefined4 *)(iVar13 + 0x30) = 1;
    *(uint *)(iVar13 + 0x60) = (uint)(param_2 == 8);
    if (1 < uStack_48) goto LAB_0c207866;
    FUN_0c1b3f50(param_1,0x2b);
    if (param_2 == 7) {
      FUN_0c1d10b0(param_1);
      *(undefined4 *)(iVar13 + 0x38) = 1;
      *(undefined4 *)(iVar13 + 0x3c) = 0;
      uStack_48 = 0;
      iVar6 = param_1[4];
    }
    else {
      *(undefined4 *)(iVar13 + 0x38) = 1;
      *(undefined4 *)(iVar13 + 0x3c) = 0;
      uStack_48 = 1;
      iVar6 = param_1[4];
    }
  }
joined_r0x0c207d64:
  if (iVar6 == 0x28) {
    FUN_0c203e7c(param_1,auStack_2c,0);
    bVar20 = (int)(auStack_2c[0] << 0x1d) < 0;
    uVar18 = auStack_2c[0];
    if (bVar20) {
      uVar18 = 1;
    }
    if (bVar20) {
      *(uint *)(iVar13 + 0x3c) = uVar18;
    }
    iVar6 = FUN_0c20305c(param_1);
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar13 + 0x3c);
      goto joined_r0x0c207d8e;
    }
  }
  else {
    iVar6 = FUN_0c202220(param_1,0x2cb3bf24,0x28);
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar13 + 0x3c);
joined_r0x0c207d8e:
      if (iVar6 != 0) {
        *(undefined4 *)(iVar13 + 0xbc) = 0xffffffff;
        iVar6 = FUN_0c1d1f64(param_1);
        if (iVar6 < 0) {
          return 0xffffffff;
        }
      }
      bVar20 = false;
LAB_0c20789a:
      uVar18 = param_1[4];
      if (uVar18 != 0x29) {
        do {
          if (uVar18 == 0xffffffa5) {
            *(undefined4 *)(iVar13 + 0x38) = 0;
            iVar6 = FUN_0c20305c(param_1);
            if (iVar6 != 0) goto LAB_0c20793c;
            uVar18 = param_1[4];
            if ((uVar18 & 0xffffffdf) == 0x5b) {
              *(undefined4 *)(iVar13 + 0x38) = 0;
              iVar6 = param_1[0x10];
              iVar7 = iVar6 + 0x100;
              if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
                FUN_0c21a21c(iVar7,0xc0);
                auStack_2c[0] = param_1[1];
                FUN_0c21a158(iVar7,auStack_2c,4);
                *(int *)(iVar6 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
              FUN_0c21a21c(iVar7,0xd);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar13 + 0x88));
              bVar17 = true;
              FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              goto LAB_0c207aaa;
            }
            bVar17 = true;
LAB_0c2078b8:
            if (uVar18 != 0xffffff83) {
              FUN_0c202220(param_1,0x2cb3c614);
              goto LAB_0c20793c;
            }
            if ((param_1[10] != 0) ||
               ((uVar18 = param_1[8], uVar18 == 0x2f && (*(char *)(iVar13 + 0x6c) == '\x01'))))
            goto LAB_0c207c82;
            if ((((*(int *)(iVar13 + 0x3c) != 0) &&
                 (iVar6 = FUN_0c2046cc(param_1,iVar13,uVar18,1), iVar6 < 0)) ||
                (iVar6 = FUN_0c1d2a24(iVar9,iVar13,uVar18), iVar6 < 0)) ||
               (iVar7 = FUN_0c20305c(param_1), iVar7 != 0)) goto LAB_0c20793c;
            uVar4 = (undefined2)iVar6;
            if (bVar17) {
              iVar6 = param_1[0x10];
              iVar7 = iVar6 + 0x100;
              if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
                FUN_0c21a21c(iVar7,0xc0);
                auStack_2c[0] = param_1[1];
                FUN_0c21a158(iVar7,auStack_2c,4);
                *(int *)(iVar6 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
              FUN_0c21a21c(iVar7,0xd);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar4);
              FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              if (*(int *)(iVar13 + 0x3c) != 0) {
                FUN_0c1b3f50(param_1,0x11);
                FUN_0c1b3f50(param_1,0xbb);
                FUN_0c1b5770(param_1,uVar18);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar13 + 0xbc));
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              }
              iVar6 = param_1[0x10];
              iVar7 = iVar6 + 0x100;
              if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
                FUN_0c21a21c(iVar7,0xc0);
                auStack_2c[0] = param_1[1];
                FUN_0c21a158(iVar7,auStack_2c,4);
                *(int *)(iVar6 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
              FUN_0c21a21c(iVar7,0x5c);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar4);
              FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              *(undefined4 *)(iVar13 + 0x38) = 0;
FUN_0c207ae8:
              if (param_1[4] == 0x29) break;
              FUN_0c2051a0(param_1,0x29);
              goto LAB_0c20793c;
            }
            if (param_1[4] == 0x3d) {
              *(undefined4 *)(iVar13 + 0x38) = 0;
              iVar6 = FUN_0c20305c(param_1);
              if (iVar6 != 0) goto LAB_0c20793c;
              uVar8 = FUN_0c1d0bcc(param_1[0x10]);
              FUN_0c1b3f50(param_1,0x5b);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar4);
              FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              FUN_0c1b3f50(param_1,0x11);
              FUN_0c1b3f50(param_1,6);
              FUN_0c1b3f50(param_1,0xab);
              FUN_0c1d12ac(param_1,0x69,uVar8);
              FUN_0c1b3f50(param_1,0xe);
              iVar6 = FUN_0c20ae9c(param_1,1);
              if (iVar6 != 0) goto LAB_0c20793c;
              FUN_0c1b7140(param_1,uVar18);
              FUN_0c1b3f50(param_1,0x11);
              FUN_0c1b3f50(param_1,0x5c);
              auStack_2c[0]._0_2_ = uVar4;
              FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              FUN_0c1b58cc(param_1,uVar8);
              FUN_0c1b3f50(param_1,0xbb);
              FUN_0c1b5770(param_1,uVar18);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar13 + 0xbc));
              FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              bVar20 = true;
            }
            else {
              if (!bVar20) {
                *(int *)(iVar13 + 0x8c) = *(int *)(iVar13 + 0x8c) + 1;
              }
              if (*(int *)(iVar13 + 0x3c) != 0) {
                iVar7 = param_1[0x10];
                iVar6 = iVar7 + 0x100;
                if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar6,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c21a158(iVar6,auStack_2c,4);
                  *(int *)(iVar7 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
                FUN_0c21a21c(iVar6,0x5b);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar4);
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
                iVar7 = param_1[0x10];
                iVar6 = iVar7 + 0x100;
                if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
                  FUN_0c21a21c(iVar6,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c21a158(iVar6,auStack_2c,4);
                  *(int *)(iVar7 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
                FUN_0c21a21c(iVar6,0xbb);
                if (0xd3 < (int)uVar18) {
                  piVar19 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar18 * 4);
                  *piVar19 = *piVar19 + 1;
                }
                auStack_2c[0] = uVar18;
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,4);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar13 + 0xbc));
                FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
              }
            }
          }
          else {
            if ((uVar18 & 0xffffffdf) != 0x5b) {
              bVar17 = false;
              goto LAB_0c2078b8;
            }
            *(undefined4 *)(iVar13 + 0x38) = 0;
            iVar6 = *(int *)(iVar13 + 0x88);
            if (iVar6 < 0x10000) {
              iVar7 = iVar6 + 1;
              if (*(int *)(iVar13 + 0x84) < iVar7) {
                iVar6 = FUN_0c1d05bc(iVar9,iVar13 + 0x80,0x10,iVar13 + 0x84,iVar7);
                if (iVar6 != 0) goto LAB_0c208898;
                iVar6 = *(int *)(iVar13 + 0x88);
                iVar7 = iVar6 + 1;
              }
              *(int *)(iVar13 + 0x88) = iVar7;
              iVar7 = *(int *)(iVar13 + 0x80) + iVar6 * 0x10;
              *(undefined4 *)(*(int *)(iVar13 + 0x80) + iVar6 * 0x10) = 0;
              *(undefined4 *)(iVar7 + 0xc) = 0;
              *(undefined4 *)(iVar7 + 4) = 0;
              *(undefined4 *)(iVar7 + 8) = 0;
              *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) & 0x8000007f | 0x7fffff80;
              sVar14 = (short)*(undefined4 *)(iVar13 + 0x88) + -1;
            }
            else {
              FUN_0c1cfd50(iVar9,0x2cb3b1d0);
LAB_0c208898:
              sVar14 = -1;
            }
            iVar6 = param_1[0x10];
            iVar7 = iVar6 + 0x100;
            if (*(int *)(iVar6 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(iVar7,0xc0);
              auStack_2c[0] = param_1[1];
              FUN_0c21a158(iVar7,auStack_2c,4);
              *(int *)(iVar6 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
            FUN_0c21a21c(iVar7,0x5b);
            auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,sVar14);
            FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
            bVar17 = false;
LAB_0c207aaa:
            if (*(int *)(iVar13 + 0x3c) == 0) {
              uVar8 = 0xffffffb1;
            }
            else {
              uVar8 = 0xffffffd3;
            }
            iVar6 = FUN_0c20bf70(param_1,uVar8,1,1,0xffffffff,1);
            if (iVar6 < 0) goto LAB_0c20793c;
            if (!bVar20 && iVar6 == 0) {
              *(int *)(iVar13 + 0x8c) = *(int *)(iVar13 + 0x8c) + 1;
            }
            bVar20 = bVar20 || iVar6 != 0;
            if (bVar17) goto FUN_0c207ae8;
          }
          if (param_1[4] == 0x29) break;
          if (param_1[4] != 0x2c) goto code_r0x0c20792e;
          iVar6 = FUN_0c20305c(param_1);
          if (iVar6 != 0) goto LAB_0c20793c;
          uVar18 = param_1[4];
          if (uVar18 == 0x29) break;
        } while( true );
      }
      if (param_2 == 4) {
        if (*(int *)(iVar13 + 0x88) == 0) goto LAB_0c2079bc;
      }
      else if ((param_2 != 5) || (*(int *)(iVar13 + 0x88) == 1)) goto LAB_0c2079bc;
      FUN_0c202220(param_1,0x2cb3c630);
    }
  }
LAB_0c20793c:
  param_1[0x10] = *(int *)(iVar13 + 4);
  FUN_0c1b8534(iVar9,iVar13);
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  return 0xffffffff;
code_r0x0c20792e:
  iVar6 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
  if (iVar6 != 0) goto LAB_0c20793c;
  goto LAB_0c20789a;
LAB_0c2082fa:
  iVar6 = FUN_0c2076d4(param_1,0,0,param_1[6],param_1[5],0,0);
joined_r0x0c208310:
  if (iVar6 != 0) goto LAB_0c20793c;
  iVar6 = param_1[4];
  goto joined_r0x0c208002;
}


