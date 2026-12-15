// FUN_0c3e16f8 @ 0xc3e16f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c3e16f8(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int extraout_r1;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  bool bVar24;
  uint *in_stack_00000000;
  undefined4 uVar25;
  undefined4 *puStack_60;
  undefined1 auStack_50 [12];
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  func_0x0c596e18(auStack_50,0,0x28);
  FUN_0c3a0924(param_1);
  puVar1 = (uint *)FUN_0c3a094c();
  uVar2 = FUN_0c3a1014(param_1);
  iVar3 = FUN_0c3a1064(param_1,*in_stack_00000000);
  if ((iVar3 == 0) &&
     (iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[1],0x2cc1b4ac,200), iVar3 == 0)) {
    FUN_0c3e0664(3,0x2cc112d8,0x2cc1b4c0,0xe5);
  }
  puVar4 = puVar1 + 0x21;
  for (puVar13 = (uint *)puVar1[0x22]; puVar13 != puVar4; puVar13 = (uint *)puVar13[1]) {
    if (param_1 == (int *)puVar13[2]) {
      if (puVar4 != puVar13) {
        FUN_0c3a0c34(param_1,puVar13[3]);
        uVar5 = FUN_0c3a0c34(param_1,puVar13[4]);
        puVar13[3] = *in_stack_00000000;
        puVar13[4] = in_stack_00000000[1];
        return uVar5;
      }
      break;
    }
  }
  if ((puVar1[0x20] != 0) || (puVar1[0x23] != 0)) goto LAB_0c3e178e;
  iVar3 = FUN_0c9c1e5c(0x7c);
  if (iVar3 == 0) {
    FUN_0c3e0664(3,0x2cc1b4e4,0x2cc1b4c0,0xf2,0x2cc1b290,0x2cc1b4c0);
    uVar2 = FUN_0c3a0e60(uVar2);
    iVar6 = FUN_0c283c3c(uVar2,0,0x2cd93ecc,0xc3e0689);
    if (iVar6 < 0) {
      uVar25 = 0x2cc1b4c0;
      uVar2 = 0x2cc1b290;
      FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar6);
      goto LAB_0c3e1938;
    }
  }
  else {
    func_0x0c596e18(iVar3,0,0x7c);
    FUN_0c3e0664(3,0x2cc1b4e4,0x2cc1b4c0,0xf2,0x2cc1b290,0x2cc1b4c0);
    uVar2 = FUN_0c3a0e60(uVar2);
    iVar6 = FUN_0c283c3c(uVar2,iVar3,0x2cd93ecc,0xc3e0689);
    if (iVar6 < 0) {
      uVar25 = 0x2cc1b4c0;
      uVar2 = 0x2cc1b290;
      FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar6);
      FUN_0c9c1eac(iVar3,0x7c);
LAB_0c3e1938:
      if ((in_stack_00000000[1] != 0) &&
         (iVar3 = FUN_0c3a0bd0(param_1,in_stack_00000000[1],_FUN_0c3e1e40,200), iVar3 == 0)) {
        FUN_0c3e0664(3,0x2cc112d8,0x2cc1b4c0,0x107,uVar2,uVar25,iVar6);
      }
      FUN_0c3a0c34(param_1,*in_stack_00000000);
      if (param_1 == (int *)0x0) {
        FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
      }
      else {
        if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (**(code **)(*param_1 + 8))(param_1,in_stack_00000000[1]);
          return uVar5;
        }
        FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
      }
      return 0;
    }
  }
  *(uint **)(iVar3 + 0x78) = puVar1;
  puVar22 = (undefined4 *)puVar1[1];
  puVar7 = (undefined4 *)puVar1[2];
  uVar18 = (int)puVar7 - (int)puVar22;
  uVar23 = puVar1[4];
  uVar5 = puVar1[5];
  if (puVar7 == puVar22) {
    if (uVar23 + uVar5 == 0) goto LAB_0c3e18ac;
  }
  else {
    uVar8 = uVar23 + uVar5;
    if (((int)uVar18 >> 2) * 0x400 - 1U == uVar8) {
LAB_0c3e18ac:
      puVar10 = (undefined4 *)puVar1[3];
      if (uVar23 < 0x400) {
        if (uVar18 < (int)puVar10 - *puVar1) {
          if (puVar7 == puVar10) {
            uVar2 = FUN_0c9c1e5c(0x1000);
            puVar7 = (undefined4 *)puVar1[1];
            if (puVar7 == (undefined4 *)*puVar1) {
              puVar22 = (undefined4 *)puVar1[2];
              puVar21 = (undefined4 *)puVar1[3];
              if (puVar22 < puVar21) {
                iVar6 = ((int)puVar21 - (int)puVar22 >> 2) + 1 >> 1;
                bVar24 = puVar22 != puVar7;
                puVar7 = puVar7 + iVar6;
                if (bVar24) {
                  puVar7 = (undefined4 *)func_0x0c595c58(puVar7);
                  puVar22 = (undefined4 *)puVar1[2];
                }
                puVar1[1] = (uint)puVar7;
                puVar1[2] = (uint)(puVar22 + iVar6);
              }
              else {
                uVar18 = ((int)puVar21 - (int)puVar7 >> 2) << 1;
                uVar5 = uVar18;
                if (uVar18 == 0) {
                  uVar5 = 1;
                }
                if (0x3fffffff < uVar18) goto FUN_0c3e0c24;
                uVar18 = FUN_0c9c1e5c(uVar5 * 4);
                puVar22 = (undefined4 *)puVar1[1];
                puVar7 = (undefined4 *)((uVar5 + 3 & 0xfffffffc) + uVar18);
                puVar10 = (undefined4 *)((int)puVar7 + (puVar1[2] - (int)puVar22));
                if (puVar7 != puVar10) {
                  uVar23 = (puVar1[2] - (int)puVar22) - 4;
                  if ((uVar23 < 0x19) || (puVar7 == puVar22 + 1)) {
                    puVar22 = puVar22 + -1;
                    puVar21 = puVar7;
                    do {
                      puVar22 = puVar22 + 1;
                      puVar11 = puVar21 + 1;
                      *puVar21 = *puVar22;
                      puVar21 = puVar11;
                    } while (puVar10 != puVar11);
                  }
                  else {
                    uVar23 = (uVar23 >> 2) + 1;
                    puVar21 = puVar7;
                    puVar11 = puVar22;
                    do {
                      uVar25 = puVar11[1];
                      *puVar21 = *puVar11;
                      puVar21[1] = uVar25;
                      puVar21 = puVar21 + 2;
                      puVar11 = puVar11 + 2;
                    } while (puVar7 + (uVar23 & 0xfffffffe) != puVar21);
                    if ((int)(uVar23 * -0x80000000) < 0) {
                      puVar7[uVar23 & 0xfffffffe] = puVar22[uVar23 & 0xfffffffe];
                    }
                  }
                }
                uVar23 = *puVar1;
                uVar8 = puVar1[3];
                puVar1[1] = (uint)puVar7;
                puVar1[2] = (uint)puVar10;
                *puVar1 = uVar18;
                puVar1[3] = uVar18 + uVar5 * 4;
                if (uVar23 != 0) {
                  FUN_0c9c1eac(uVar23,uVar8 - uVar23);
                  puVar7 = (undefined4 *)puVar1[1];
                }
              }
            }
            puVar7[-1] = uVar2;
            uVar5 = puVar1[1];
            puVar10 = (undefined4 *)puVar1[2];
            puVar1[1] = uVar5 - 4;
            uVar2 = *(undefined4 *)(uVar5 - 4);
            puVar1[1] = uVar5;
            if (puVar10 == (undefined4 *)puVar1[3]) {
              uVar18 = *puVar1;
              if (uVar5 <= uVar18) {
                uVar5 = ((int)((int)puVar10 - uVar18) >> 2) << 1;
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
                else if (0x3fffffff < uVar5) goto FUN_0c3e0c24;
                uVar18 = FUN_0c9c1e5c(uVar5 * 4);
                puVar7 = (undefined4 *)puVar1[1];
                puVar21 = (undefined4 *)((uVar5 & 0xfffffffc) + uVar18);
                puVar10 = (undefined4 *)((puVar1[2] - (int)puVar7) + (int)puVar21);
                for (puVar22 = puVar21; puVar22 != puVar10; puVar22 = puVar22 + 1) {
                  if (puVar22 != (undefined4 *)0x0) {
                    *puVar22 = *puVar7;
                  }
                  puVar7 = puVar7 + 1;
                }
                uVar23 = *puVar1;
                uVar8 = puVar1[3];
                puVar1[1] = (uint)puVar21;
                puVar1[2] = (uint)puVar10;
                *puVar1 = uVar18;
                puVar1[3] = uVar5 * 4 + uVar18;
                if (uVar23 != 0) {
                  FUN_0c9c1eac(uVar23,uVar8 - uVar23);
                  puVar10 = (undefined4 *)puVar1[2];
                }
                goto LAB_0c3e1bc0;
              }
              iVar19 = ((int)(uVar5 - uVar18) >> 2) + 1 >> 1;
              iVar20 = (int)puVar10 - uVar5;
              iVar6 = uVar5 + iVar19 * -4;
              if (iVar20 != 0) {
                iVar6 = func_0x0c595c58(iVar6,uVar5,iVar20);
                uVar5 = puVar1[1];
              }
              puVar10 = (undefined4 *)(iVar6 + iVar20);
              puVar1[1] = uVar5 + iVar19 * -4;
              puVar1[2] = (uint)puVar10;
LAB_0c3e1bc6:
              *puVar10 = uVar2;
              puVar10 = (undefined4 *)puVar1[2];
            }
            else {
LAB_0c3e1bc0:
              if (puVar10 != (undefined4 *)0x0) goto LAB_0c3e1bc6;
            }
          }
          else {
            uVar2 = FUN_0c9c1e5c(0x1000);
            puVar10 = (undefined4 *)puVar1[2];
            if (puVar10 == (undefined4 *)puVar1[3]) {
              uVar18 = *puVar1;
              uVar5 = puVar1[1];
              if (uVar5 <= uVar18) {
                uVar5 = ((int)((int)puVar10 - uVar18) >> 2) << 1;
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
                else if (0x3fffffff < uVar5) goto FUN_0c3e0c24;
                uVar18 = FUN_0c9c1e5c(uVar5 * 4);
                puVar7 = (undefined4 *)puVar1[1];
                puVar21 = (undefined4 *)((uVar5 & 0xfffffffc) + uVar18);
                puVar10 = (undefined4 *)((puVar1[2] - (int)puVar7) + (int)puVar21);
                for (puVar22 = puVar21; puVar22 != puVar10; puVar22 = puVar22 + 1) {
                  if (puVar22 != (undefined4 *)0x0) {
                    *puVar22 = *puVar7;
                  }
                  puVar7 = puVar7 + 1;
                }
                uVar23 = *puVar1;
                uVar8 = puVar1[3];
                puVar1[1] = (uint)puVar21;
                puVar1[2] = (uint)puVar10;
                *puVar1 = uVar18;
                puVar1[3] = uVar5 * 4 + uVar18;
                if (uVar23 != 0) {
                  FUN_0c9c1eac(uVar23,uVar8 - uVar23);
                  puVar10 = (undefined4 *)puVar1[2];
                }
                goto LAB_0c3e1980;
              }
              iVar19 = ((int)(uVar5 - uVar18) >> 2) + 1 >> 1;
              iVar20 = (int)puVar10 - uVar5;
              iVar6 = uVar5 + iVar19 * -4;
              if (iVar20 != 0) {
                iVar6 = func_0x0c595c58(iVar6,uVar5,iVar20);
                uVar5 = puVar1[1];
              }
              puVar10 = (undefined4 *)(iVar6 + iVar20);
              puVar1[1] = uVar5 + iVar19 * -4;
              puVar1[2] = (uint)puVar10;
            }
            else {
LAB_0c3e1980:
              if (puVar10 == (undefined4 *)0x0) goto LAB_0c3e1988;
            }
            *puVar10 = uVar2;
            puVar10 = (undefined4 *)puVar1[2];
          }
LAB_0c3e1988:
          puVar7 = puVar10 + 1;
          puVar22 = (undefined4 *)puVar1[1];
          puVar1[2] = (uint)puVar7;
        }
        else {
          iVar6 = (int)((int)puVar10 - *puVar1) >> 2;
          puVar10 = (undefined4 *)(iVar6 << 1);
          if (puVar10 == (undefined4 *)0x0) {
            iVar6 = 4;
          }
          else {
            if ((undefined4 *)0x3fffffff < puVar10) goto FUN_0c3e0c24;
            iVar6 = iVar6 << 3;
          }
          puVar7 = (undefined4 *)FUN_0c9c1e5c(iVar6);
          puVar21 = (undefined4 *)((int)puVar7 + iVar6);
          puVar22 = (undefined4 *)((int)puVar7 + uVar18);
          uVar2 = FUN_0c9c1e5c(0x1000);
          puStack_60 = puVar7;
          if (puVar22 == puVar21) {
            if (puVar22 <= puVar7) {
              if (0x3fffffff < (uint)(iVar6 >> 1)) {
FUN_0c3e0c24:
                FUN_0ca47fd4();
                uVar18 = (uint)puVar10 & 0xffff;
                FUN_0c3a0924(uVar18,extraout_r1 << 0x1a);
                uVar5 = FUN_0c3a094c();
                piVar16 = *(int **)(uVar5 + 0x88);
                while( true ) {
                  if ((int *)(uVar5 + 0x84) == piVar16) {
                    return uVar5;
                  }
                  if (uVar18 == piVar16[2]) break;
                  piVar16 = (int *)piVar16[1];
                }
                if (piVar16 == (int *)(uVar5 + 0x84)) {
                  return uVar5;
                }
                FUN_0c3e0664(3,0x2cc06454,0x2cc063dc,0x138,0x2cc1b290,0x2cc063dc);
                FUN_0c3a0c34(uVar18,piVar16[3]);
                FUN_0c3a0c34(uVar18,piVar16[4]);
                piVar12 = (int *)piVar16[1];
                *(int **)(*piVar16 + 4) = piVar12;
                *piVar12 = *piVar16;
                *(int *)(uVar5 + 0x8c) = *(int *)(uVar5 + 0x8c) + -1;
                uVar18 = FUN_0c9c1eac(piVar16,0x30);
                if (*(int *)(uVar5 + 0x80) != 0) {
                  return uVar18;
                }
                if (*(int *)(uVar5 + 0x8c) != 0) {
                  return uVar18;
                }
                if (*(int *)(uVar5 + 0x14) == 0) {
                  return uVar18;
                }
                uVar25 = 0x2cc063dc;
                FUN_0c3e0664(3,0x2cc1b2f0,0x2cc063dc,0x13c,0x2cc1b290,0x2cc063dc);
                uVar18 = *(uint *)(uVar5 + 0x10);
                uVar2 = *(undefined4 *)
                         ((*(undefined4 **)(uVar5 + 4))[uVar18 >> 10] + (uVar18 & 0x3ff) * 4);
                *(int *)(uVar5 + 0x14) = *(int *)(uVar5 + 0x14) + -1;
                *(uint *)(uVar5 + 0x10) = uVar18 + 1;
                if (0x7ff < uVar18 + 1) {
                  FUN_0c9c1eac(**(undefined4 **)(uVar5 + 4),0x1000);
                  *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 4;
                  *(int *)(uVar5 + 0x10) = *(int *)(uVar5 + 0x10) + -0x400;
                }
                iVar3 = FUN_0c283d44(uVar2);
                if (iVar3 < 0) {
                  FUN_0c3e0664(3,0x2cc1b338,0x2cc063dc,0x141,0x2cc063dc,uVar25);
                }
                uVar5 = FUN_0c283e08(uVar2,0xc3e0ead);
                if (-1 < (int)uVar5) {
                  return uVar5;
                }
                uVar5 = FUN_0c3e0664(3,0x2cc1143c,0x2cc063dc,0x146,0x2cc1b290,0x2cc063dc);
                return uVar5;
              }
              puStack_60 = (undefined4 *)FUN_0c9c1e5c((iVar6 >> 2) * 8);
              puVar22 = (undefined4 *)((int)puStack_60 + (iVar6 >> 1 & 0xfffffffcU));
              puVar21 = puStack_60 + (iVar6 >> 2) * 2;
              FUN_0c9c1eac(puVar7,iVar6);
              goto LAB_0c3e19fe;
            }
            puVar22 = puVar22 + -(((int)uVar18 >> 2) + 1 >> 1);
LAB_0c3e1a06:
            puVar7 = puVar22 + 1;
            *puVar22 = uVar2;
          }
          else {
LAB_0c3e19fe:
            if (puVar22 != (undefined4 *)0x0) goto LAB_0c3e1a06;
            puVar7 = (undefined4 *)0x4;
          }
          puVar11 = (undefined4 *)puVar1[2];
          if ((undefined4 *)puVar1[1] != puVar11) {
            do {
              puVar10 = puStack_60;
              puVar17 = puVar22;
              if (puVar22 == puStack_60) {
                if (puVar7 < puVar21) {
                  iVar6 = ((int)puVar21 - (int)puVar7 >> 2) + 1 >> 1;
                  puVar17 = puStack_60 + iVar6;
                  if (puVar7 == puStack_60) {
                    puVar7 = puVar7 + iVar6;
                  }
                  else {
                    func_0x0c595c58(puVar17,puStack_60);
                    puVar7 = puVar7 + iVar6;
                  }
                }
                else {
                  iVar6 = (int)puVar21 - (int)puVar22 >> 2;
                  puVar10 = (undefined4 *)(iVar6 * 2);
                  if (puVar10 == (undefined4 *)0x0) {
                    uVar18 = 4;
                    uVar5 = uVar18;
                  }
                  else {
                    if ((undefined4 *)0x3fffffff < puVar10) goto FUN_0c3e0c24;
                    uVar18 = (int)puVar10 + 3U & 0xfffffffc;
                    uVar5 = iVar6 << 3;
                  }
                  puVar10 = (undefined4 *)FUN_0c9c1e5c(uVar5);
                  iVar6 = (int)puVar7 - (int)puVar22;
                  puVar17 = (undefined4 *)(uVar18 + (int)puVar10);
                  puVar7 = (undefined4 *)((int)puVar17 + iVar6);
                  if (puVar17 != puVar7) {
                    uVar18 = iVar6 - 4;
                    if ((uVar18 < 0x19) || (puVar17 == puVar22 + 1)) {
                      puVar9 = puVar22 + -1;
                      puVar15 = puVar17;
                      do {
                        puVar9 = puVar9 + 1;
                        puVar14 = puVar15 + 1;
                        *puVar15 = *puVar9;
                        puVar15 = puVar14;
                      } while (puVar7 != puVar14);
                    }
                    else {
                      uVar18 = (uVar18 >> 2) + 1;
                      puVar9 = puVar22;
                      puVar15 = puVar17;
                      do {
                        uVar2 = puVar9[1];
                        *puVar15 = *puVar9;
                        puVar15[1] = uVar2;
                        puVar15 = puVar15 + 2;
                        puVar9 = puVar9 + 2;
                      } while (puVar17 + (uVar18 & 0xfffffffe) != puVar15);
                      if ((int)(uVar18 * -0x80000000) < 0) {
                        puVar17[uVar18 & 0xfffffffe] = puVar22[uVar18 & 0xfffffffe];
                      }
                    }
                  }
                  if (puStack_60 != (undefined4 *)0x0) {
                    FUN_0c9c1eac(puStack_60,(int)puVar21 - (int)puVar22);
                  }
                  puVar21 = (undefined4 *)((int)puVar10 + uVar5);
                }
              }
              puVar11 = puVar11 + -1;
              puVar22 = puVar17 + -1;
              *puVar22 = *puVar11;
              puStack_60 = puVar10;
            } while (puVar11 != (undefined4 *)puVar1[1]);
          }
          uVar5 = *puVar1;
          uVar18 = puVar1[3];
          puVar1[1] = (uint)puVar22;
          puVar1[2] = (uint)puVar7;
          *puVar1 = (uint)puStack_60;
          puVar1[3] = (uint)puVar21;
          if (uVar5 != 0) {
            FUN_0c9c1eac(uVar5,uVar18 - uVar5);
            puVar22 = (undefined4 *)puVar1[1];
            puVar7 = (undefined4 *)puVar1[2];
          }
        }
      }
      else {
        puVar1[4] = uVar23 - 0x400;
        puVar21 = puVar22 + 1;
        uVar2 = *puVar22;
        puVar1[1] = (uint)puVar21;
        if (puVar7 == puVar10) {
          puVar22 = (undefined4 *)*puVar1;
          if (puVar21 <= puVar22) {
            iVar6 = (int)puVar7 - (int)puVar22 >> 2;
            uVar5 = iVar6 << 1;
            if (uVar5 == 0) {
              iVar6 = 4;
              uVar5 = 0;
            }
            else {
              if (0x3fffffff < uVar5) goto FUN_0c3e0c24;
              iVar6 = iVar6 << 3;
              uVar5 = uVar5 & 0xfffffffc;
            }
            uVar18 = FUN_0c9c1e5c(iVar6);
            puVar22 = (undefined4 *)puVar1[1];
            puVar21 = (undefined4 *)(uVar5 + uVar18);
            puVar7 = (undefined4 *)((int)puVar21 + (puVar1[2] - (int)puVar22));
            for (puVar10 = puVar21; puVar10 != puVar7; puVar10 = puVar10 + 1) {
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = *puVar22;
              }
              puVar22 = puVar22 + 1;
            }
            uVar23 = *puVar1;
            puVar1[1] = (uint)puVar21;
            puVar1[2] = (uint)puVar7;
            *puVar1 = uVar18;
            uVar5 = puVar1[3];
            puVar1[3] = iVar6 + uVar18;
            if (uVar23 != 0) {
              FUN_0c9c1eac(uVar23,uVar5 - uVar23);
              puVar7 = (undefined4 *)puVar1[2];
            }
            goto LAB_0c3e18c6;
          }
          iVar6 = ((int)puVar21 - (int)puVar22 >> 2) + 1 >> 1;
          iVar19 = (int)puVar7 - (int)puVar21;
          puVar22 = puVar21 + -iVar6;
          puVar7 = puVar22;
          if (iVar19 != 0) {
            puVar7 = (undefined4 *)func_0x0c595c58(puVar22,puVar21,iVar19);
            puVar22 = (undefined4 *)(puVar1[1] + iVar6 * -4);
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar19);
          puVar1[1] = (uint)puVar22;
          puVar1[2] = (uint)puVar7;
LAB_0c3e18c8:
          *puVar7 = uVar2;
          puVar7 = (undefined4 *)puVar1[2];
        }
        else {
LAB_0c3e18c6:
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c3e18c8;
        }
        puVar7 = puVar7 + 1;
        puVar22 = (undefined4 *)puVar1[1];
        puVar1[2] = (uint)puVar7;
      }
      uVar5 = puVar1[5];
      if (puVar22 == puVar7) goto LAB_0c3e1874;
      uVar8 = puVar1[4] + uVar5;
      piVar16 = puVar22 + (uVar8 >> 10);
    }
    else {
      piVar16 = puVar22 + (uVar8 >> 10);
    }
    if (*piVar16 + (uVar8 & 0x3ff) * 4 != 0) {
      *(int *)(*piVar16 + (uVar8 & 0x3ff) * 4) = iVar3;
      uVar5 = puVar1[5];
    }
  }
LAB_0c3e1874:
  puVar1[5] = uVar5 + 1;
  puVar1[0x25] = puVar1[0x25] + 1;
LAB_0c3e178e:
  uVar18 = *in_stack_00000000;
  uVar5 = in_stack_00000000[1];
  puVar13 = (uint *)FUN_0c9c1e5c(0x30);
  puVar13[2] = (uint)param_1;
  puVar13[3] = uVar18;
  puVar13[4] = uVar5;
  puVar13[5] = uStack_44;
  puVar13[6] = uStack_40;
  puVar13[7] = uStack_3c;
  puVar13[8] = uStack_38;
  puVar13[9] = uStack_34;
  puVar13[10] = uStack_30;
  puVar13[0xb] = uStack_2c;
  puVar13[1] = (uint)puVar4;
  uVar5 = puVar1[0x21];
  *puVar13 = uVar5;
  *(uint **)(uVar5 + 4) = puVar13;
  puVar1[0x21] = (uint)puVar13;
  puVar1[0x23] = puVar1[0x23] + 1;
  return uStack_30;
}


