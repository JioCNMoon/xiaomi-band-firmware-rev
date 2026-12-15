// FUN_0c3e0598 @ 0xc3e0598  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c3e0598(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int extraout_r1;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  bool bVar25;
  undefined4 *in_stack_00000000;
  undefined4 uVar26;
  undefined4 *puStack_60;
  undefined1 auStack_50 [12];
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar8 = *(uint **)*in_stack_00000000;
  func_0x0c596e18(auStack_50,0,0x28);
  FUN_0c3a0924(param_1);
  puVar1 = (uint *)FUN_0c3a094c();
  uVar2 = FUN_0c3a1014(param_1);
  iVar3 = FUN_0c3a1064(param_1,*puVar8);
  if ((iVar3 == 0) && (iVar3 = FUN_0c3a0bd0(param_1,puVar8[1],0x2cc1b4ac,200), iVar3 == 0)) {
    FUN_0c3e0664(3,0x2cc112d8,0x2cc1b4c0,0xe5);
  }
  puVar4 = puVar1 + 0x21;
  for (puVar14 = (uint *)puVar1[0x22]; puVar14 != puVar4; puVar14 = (uint *)puVar14[1]) {
    if (param_1 == (int *)puVar14[2]) {
      if (puVar4 != puVar14) {
        FUN_0c3a0c34(param_1,puVar14[3]);
        uVar5 = FUN_0c3a0c34(param_1,puVar14[4]);
        puVar14[3] = *puVar8;
        puVar14[4] = puVar8[1];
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
    iVar6 = FUN_0c283c3c(uVar2,0,0x2cd93ecc,&UNK_0c3e0689);
    if (iVar6 < 0) {
      uVar26 = 0x2cc1b4c0;
      uVar2 = 0x2cc1b290;
      FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar6);
      goto LAB_0c3e1938;
    }
  }
  else {
    func_0x0c596e18(iVar3,0,0x7c);
    FUN_0c3e0664(3,0x2cc1b4e4,0x2cc1b4c0,0xf2,0x2cc1b290,0x2cc1b4c0);
    uVar2 = FUN_0c3a0e60(uVar2);
    iVar6 = FUN_0c283c3c(uVar2,iVar3,0x2cd93ecc,&UNK_0c3e0689);
    if (iVar6 < 0) {
      uVar26 = 0x2cc1b4c0;
      uVar2 = 0x2cc1b290;
      FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar6);
      FUN_0c9c1eac(iVar3,0x7c);
LAB_0c3e1938:
      if ((puVar8[1] != 0) &&
         (iVar3 = FUN_0c3a0bd0(param_1,puVar8[1],_FUN_0c3e1e40,200), iVar3 == 0)) {
        FUN_0c3e0664(3,0x2cc112d8,0x2cc1b4c0,0x107,uVar2,uVar26,iVar6);
      }
      FUN_0c3a0c34(param_1,*puVar8);
      if (param_1 == (int *)0x0) {
        FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
      }
      else {
        if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (**(code **)(*param_1 + 8))(param_1,puVar8[1]);
          return uVar5;
        }
        FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
      }
      return 0;
    }
  }
  *(uint **)(iVar3 + 0x78) = puVar1;
  puVar23 = (undefined4 *)puVar1[1];
  puVar7 = (undefined4 *)puVar1[2];
  uVar19 = (int)puVar7 - (int)puVar23;
  uVar24 = puVar1[4];
  uVar5 = puVar1[5];
  if (puVar7 == puVar23) {
    if (uVar24 + uVar5 == 0) goto LAB_0c3e18ac;
  }
  else {
    uVar9 = uVar24 + uVar5;
    if (((int)uVar19 >> 2) * 0x400 - 1U == uVar9) {
LAB_0c3e18ac:
      puVar11 = (undefined4 *)puVar1[3];
      if (uVar24 < 0x400) {
        if (uVar19 < (int)puVar11 - *puVar1) {
          if (puVar7 == puVar11) {
            uVar2 = FUN_0c9c1e5c(0x1000);
            puVar7 = (undefined4 *)puVar1[1];
            if (puVar7 == (undefined4 *)*puVar1) {
              puVar23 = (undefined4 *)puVar1[2];
              puVar22 = (undefined4 *)puVar1[3];
              if (puVar23 < puVar22) {
                iVar6 = ((int)puVar22 - (int)puVar23 >> 2) + 1 >> 1;
                bVar25 = puVar23 != puVar7;
                puVar7 = puVar7 + iVar6;
                if (bVar25) {
                  puVar7 = (undefined4 *)func_0x0c595c58(puVar7);
                  puVar23 = (undefined4 *)puVar1[2];
                }
                puVar1[1] = (uint)puVar7;
                puVar1[2] = (uint)(puVar23 + iVar6);
              }
              else {
                uVar19 = ((int)puVar22 - (int)puVar7 >> 2) << 1;
                uVar5 = uVar19;
                if (uVar19 == 0) {
                  uVar5 = 1;
                }
                if (0x3fffffff < uVar19) goto FUN_0c3e0c24;
                uVar19 = FUN_0c9c1e5c(uVar5 * 4);
                puVar23 = (undefined4 *)puVar1[1];
                puVar7 = (undefined4 *)((uVar5 + 3 & 0xfffffffc) + uVar19);
                puVar11 = (undefined4 *)((int)puVar7 + (puVar1[2] - (int)puVar23));
                if (puVar7 != puVar11) {
                  uVar24 = (puVar1[2] - (int)puVar23) - 4;
                  if ((uVar24 < 0x19) || (puVar7 == puVar23 + 1)) {
                    puVar23 = puVar23 + -1;
                    puVar22 = puVar7;
                    do {
                      puVar23 = puVar23 + 1;
                      puVar12 = puVar22 + 1;
                      *puVar22 = *puVar23;
                      puVar22 = puVar12;
                    } while (puVar11 != puVar12);
                  }
                  else {
                    uVar24 = (uVar24 >> 2) + 1;
                    puVar22 = puVar7;
                    puVar12 = puVar23;
                    do {
                      uVar26 = puVar12[1];
                      *puVar22 = *puVar12;
                      puVar22[1] = uVar26;
                      puVar22 = puVar22 + 2;
                      puVar12 = puVar12 + 2;
                    } while (puVar7 + (uVar24 & 0xfffffffe) != puVar22);
                    if ((int)(uVar24 * -0x80000000) < 0) {
                      puVar7[uVar24 & 0xfffffffe] = puVar23[uVar24 & 0xfffffffe];
                    }
                  }
                }
                uVar24 = *puVar1;
                uVar9 = puVar1[3];
                puVar1[1] = (uint)puVar7;
                puVar1[2] = (uint)puVar11;
                *puVar1 = uVar19;
                puVar1[3] = uVar19 + uVar5 * 4;
                if (uVar24 != 0) {
                  FUN_0c9c1eac(uVar24,uVar9 - uVar24);
                  puVar7 = (undefined4 *)puVar1[1];
                }
              }
            }
            puVar7[-1] = uVar2;
            uVar5 = puVar1[1];
            puVar11 = (undefined4 *)puVar1[2];
            puVar1[1] = uVar5 - 4;
            uVar2 = *(undefined4 *)(uVar5 - 4);
            puVar1[1] = uVar5;
            if (puVar11 == (undefined4 *)puVar1[3]) {
              uVar19 = *puVar1;
              if (uVar5 <= uVar19) {
                uVar5 = ((int)((int)puVar11 - uVar19) >> 2) << 1;
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
                else if (0x3fffffff < uVar5) goto FUN_0c3e0c24;
                uVar19 = FUN_0c9c1e5c(uVar5 * 4);
                puVar7 = (undefined4 *)puVar1[1];
                puVar22 = (undefined4 *)((uVar5 & 0xfffffffc) + uVar19);
                puVar11 = (undefined4 *)((puVar1[2] - (int)puVar7) + (int)puVar22);
                for (puVar23 = puVar22; puVar23 != puVar11; puVar23 = puVar23 + 1) {
                  if (puVar23 != (undefined4 *)0x0) {
                    *puVar23 = *puVar7;
                  }
                  puVar7 = puVar7 + 1;
                }
                uVar24 = *puVar1;
                uVar9 = puVar1[3];
                puVar1[1] = (uint)puVar22;
                puVar1[2] = (uint)puVar11;
                *puVar1 = uVar19;
                puVar1[3] = uVar5 * 4 + uVar19;
                if (uVar24 != 0) {
                  FUN_0c9c1eac(uVar24,uVar9 - uVar24);
                  puVar11 = (undefined4 *)puVar1[2];
                }
                goto LAB_0c3e1bc0;
              }
              iVar20 = ((int)(uVar5 - uVar19) >> 2) + 1 >> 1;
              iVar21 = (int)puVar11 - uVar5;
              iVar6 = uVar5 + iVar20 * -4;
              if (iVar21 != 0) {
                iVar6 = func_0x0c595c58(iVar6,uVar5,iVar21);
                uVar5 = puVar1[1];
              }
              puVar11 = (undefined4 *)(iVar6 + iVar21);
              puVar1[1] = uVar5 + iVar20 * -4;
              puVar1[2] = (uint)puVar11;
LAB_0c3e1bc6:
              *puVar11 = uVar2;
              puVar11 = (undefined4 *)puVar1[2];
            }
            else {
LAB_0c3e1bc0:
              if (puVar11 != (undefined4 *)0x0) goto LAB_0c3e1bc6;
            }
          }
          else {
            uVar2 = FUN_0c9c1e5c(0x1000);
            puVar11 = (undefined4 *)puVar1[2];
            if (puVar11 == (undefined4 *)puVar1[3]) {
              uVar19 = *puVar1;
              uVar5 = puVar1[1];
              if (uVar5 <= uVar19) {
                uVar5 = ((int)((int)puVar11 - uVar19) >> 2) << 1;
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
                else if (0x3fffffff < uVar5) goto FUN_0c3e0c24;
                uVar19 = FUN_0c9c1e5c(uVar5 * 4);
                puVar7 = (undefined4 *)puVar1[1];
                puVar22 = (undefined4 *)((uVar5 & 0xfffffffc) + uVar19);
                puVar11 = (undefined4 *)((puVar1[2] - (int)puVar7) + (int)puVar22);
                for (puVar23 = puVar22; puVar23 != puVar11; puVar23 = puVar23 + 1) {
                  if (puVar23 != (undefined4 *)0x0) {
                    *puVar23 = *puVar7;
                  }
                  puVar7 = puVar7 + 1;
                }
                uVar24 = *puVar1;
                uVar9 = puVar1[3];
                puVar1[1] = (uint)puVar22;
                puVar1[2] = (uint)puVar11;
                *puVar1 = uVar19;
                puVar1[3] = uVar5 * 4 + uVar19;
                if (uVar24 != 0) {
                  FUN_0c9c1eac(uVar24,uVar9 - uVar24);
                  puVar11 = (undefined4 *)puVar1[2];
                }
                goto LAB_0c3e1980;
              }
              iVar20 = ((int)(uVar5 - uVar19) >> 2) + 1 >> 1;
              iVar21 = (int)puVar11 - uVar5;
              iVar6 = uVar5 + iVar20 * -4;
              if (iVar21 != 0) {
                iVar6 = func_0x0c595c58(iVar6,uVar5,iVar21);
                uVar5 = puVar1[1];
              }
              puVar11 = (undefined4 *)(iVar6 + iVar21);
              puVar1[1] = uVar5 + iVar20 * -4;
              puVar1[2] = (uint)puVar11;
            }
            else {
LAB_0c3e1980:
              if (puVar11 == (undefined4 *)0x0) goto LAB_0c3e1988;
            }
            *puVar11 = uVar2;
            puVar11 = (undefined4 *)puVar1[2];
          }
LAB_0c3e1988:
          puVar7 = puVar11 + 1;
          puVar23 = (undefined4 *)puVar1[1];
          puVar1[2] = (uint)puVar7;
        }
        else {
          iVar6 = (int)((int)puVar11 - *puVar1) >> 2;
          puVar11 = (undefined4 *)(iVar6 << 1);
          if (puVar11 == (undefined4 *)0x0) {
            iVar6 = 4;
          }
          else {
            if ((undefined4 *)0x3fffffff < puVar11) goto FUN_0c3e0c24;
            iVar6 = iVar6 << 3;
          }
          puVar7 = (undefined4 *)FUN_0c9c1e5c(iVar6);
          puVar22 = (undefined4 *)((int)puVar7 + iVar6);
          puVar23 = (undefined4 *)((int)puVar7 + uVar19);
          uVar2 = FUN_0c9c1e5c(0x1000);
          puStack_60 = puVar7;
          if (puVar23 == puVar22) {
            if (puVar23 <= puVar7) {
              if (0x3fffffff < (uint)(iVar6 >> 1)) {
FUN_0c3e0c24:
                FUN_0ca47fd4();
                uVar19 = (uint)puVar11 & 0xffff;
                FUN_0c3a0924(uVar19,extraout_r1 << 0x1a);
                uVar5 = FUN_0c3a094c();
                piVar17 = *(int **)(uVar5 + 0x88);
                while( true ) {
                  if ((int *)(uVar5 + 0x84) == piVar17) {
                    return uVar5;
                  }
                  if (uVar19 == piVar17[2]) break;
                  piVar17 = (int *)piVar17[1];
                }
                if (piVar17 == (int *)(uVar5 + 0x84)) {
                  return uVar5;
                }
                FUN_0c3e0664(3,0x2cc06454,0x2cc063dc,0x138,0x2cc1b290,0x2cc063dc);
                FUN_0c3a0c34(uVar19,piVar17[3]);
                FUN_0c3a0c34(uVar19,piVar17[4]);
                piVar13 = (int *)piVar17[1];
                *(int **)(*piVar17 + 4) = piVar13;
                *piVar13 = *piVar17;
                *(int *)(uVar5 + 0x8c) = *(int *)(uVar5 + 0x8c) + -1;
                uVar19 = FUN_0c9c1eac(piVar17,0x30);
                if (*(int *)(uVar5 + 0x80) != 0) {
                  return uVar19;
                }
                if (*(int *)(uVar5 + 0x8c) != 0) {
                  return uVar19;
                }
                if (*(int *)(uVar5 + 0x14) == 0) {
                  return uVar19;
                }
                uVar26 = 0x2cc063dc;
                FUN_0c3e0664(3,0x2cc1b2f0,0x2cc063dc,0x13c,0x2cc1b290,0x2cc063dc);
                uVar19 = *(uint *)(uVar5 + 0x10);
                uVar2 = *(undefined4 *)
                         ((*(undefined4 **)(uVar5 + 4))[uVar19 >> 10] + (uVar19 & 0x3ff) * 4);
                *(int *)(uVar5 + 0x14) = *(int *)(uVar5 + 0x14) + -1;
                *(uint *)(uVar5 + 0x10) = uVar19 + 1;
                if (0x7ff < uVar19 + 1) {
                  FUN_0c9c1eac(**(undefined4 **)(uVar5 + 4),0x1000);
                  *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 4;
                  *(int *)(uVar5 + 0x10) = *(int *)(uVar5 + 0x10) + -0x400;
                }
                iVar3 = FUN_0c283d44(uVar2);
                if (iVar3 < 0) {
                  FUN_0c3e0664(3,0x2cc1b338,0x2cc063dc,0x141,0x2cc063dc,uVar26);
                }
                uVar5 = FUN_0c283e08(uVar2,&UNK_0c3e0ead);
                if (-1 < (int)uVar5) {
                  return uVar5;
                }
                uVar5 = FUN_0c3e0664(3,0x2cc1143c,0x2cc063dc,0x146,0x2cc1b290,0x2cc063dc);
                return uVar5;
              }
              puStack_60 = (undefined4 *)FUN_0c9c1e5c((iVar6 >> 2) * 8);
              puVar23 = (undefined4 *)((int)puStack_60 + (iVar6 >> 1 & 0xfffffffcU));
              puVar22 = puStack_60 + (iVar6 >> 2) * 2;
              FUN_0c9c1eac(puVar7,iVar6);
              goto LAB_0c3e19fe;
            }
            puVar23 = puVar23 + -(((int)uVar19 >> 2) + 1 >> 1);
LAB_0c3e1a06:
            puVar7 = puVar23 + 1;
            *puVar23 = uVar2;
          }
          else {
LAB_0c3e19fe:
            if (puVar23 != (undefined4 *)0x0) goto LAB_0c3e1a06;
            puVar7 = (undefined4 *)0x4;
          }
          puVar12 = (undefined4 *)puVar1[2];
          if ((undefined4 *)puVar1[1] != puVar12) {
            do {
              puVar11 = puStack_60;
              puVar18 = puVar23;
              if (puVar23 == puStack_60) {
                if (puVar7 < puVar22) {
                  iVar6 = ((int)puVar22 - (int)puVar7 >> 2) + 1 >> 1;
                  puVar18 = puStack_60 + iVar6;
                  if (puVar7 == puStack_60) {
                    puVar7 = puVar7 + iVar6;
                  }
                  else {
                    func_0x0c595c58(puVar18,puStack_60);
                    puVar7 = puVar7 + iVar6;
                  }
                }
                else {
                  iVar6 = (int)puVar22 - (int)puVar23 >> 2;
                  puVar11 = (undefined4 *)(iVar6 * 2);
                  if (puVar11 == (undefined4 *)0x0) {
                    uVar19 = 4;
                    uVar5 = uVar19;
                  }
                  else {
                    if ((undefined4 *)0x3fffffff < puVar11) goto FUN_0c3e0c24;
                    uVar19 = (int)puVar11 + 3U & 0xfffffffc;
                    uVar5 = iVar6 << 3;
                  }
                  puVar11 = (undefined4 *)FUN_0c9c1e5c(uVar5);
                  iVar6 = (int)puVar7 - (int)puVar23;
                  puVar18 = (undefined4 *)(uVar19 + (int)puVar11);
                  puVar7 = (undefined4 *)((int)puVar18 + iVar6);
                  if (puVar18 != puVar7) {
                    uVar19 = iVar6 - 4;
                    if ((uVar19 < 0x19) || (puVar18 == puVar23 + 1)) {
                      puVar10 = puVar23 + -1;
                      puVar16 = puVar18;
                      do {
                        puVar10 = puVar10 + 1;
                        puVar15 = puVar16 + 1;
                        *puVar16 = *puVar10;
                        puVar16 = puVar15;
                      } while (puVar7 != puVar15);
                    }
                    else {
                      uVar19 = (uVar19 >> 2) + 1;
                      puVar10 = puVar23;
                      puVar16 = puVar18;
                      do {
                        uVar2 = puVar10[1];
                        *puVar16 = *puVar10;
                        puVar16[1] = uVar2;
                        puVar16 = puVar16 + 2;
                        puVar10 = puVar10 + 2;
                      } while (puVar18 + (uVar19 & 0xfffffffe) != puVar16);
                      if ((int)(uVar19 * -0x80000000) < 0) {
                        puVar18[uVar19 & 0xfffffffe] = puVar23[uVar19 & 0xfffffffe];
                      }
                    }
                  }
                  if (puStack_60 != (undefined4 *)0x0) {
                    FUN_0c9c1eac(puStack_60,(int)puVar22 - (int)puVar23);
                  }
                  puVar22 = (undefined4 *)((int)puVar11 + uVar5);
                }
              }
              puVar12 = puVar12 + -1;
              puVar23 = puVar18 + -1;
              *puVar23 = *puVar12;
              puStack_60 = puVar11;
            } while (puVar12 != (undefined4 *)puVar1[1]);
          }
          uVar5 = *puVar1;
          uVar19 = puVar1[3];
          puVar1[1] = (uint)puVar23;
          puVar1[2] = (uint)puVar7;
          *puVar1 = (uint)puStack_60;
          puVar1[3] = (uint)puVar22;
          if (uVar5 != 0) {
            FUN_0c9c1eac(uVar5,uVar19 - uVar5);
            puVar23 = (undefined4 *)puVar1[1];
            puVar7 = (undefined4 *)puVar1[2];
          }
        }
      }
      else {
        puVar1[4] = uVar24 - 0x400;
        puVar22 = puVar23 + 1;
        uVar2 = *puVar23;
        puVar1[1] = (uint)puVar22;
        if (puVar7 == puVar11) {
          puVar23 = (undefined4 *)*puVar1;
          if (puVar22 <= puVar23) {
            iVar6 = (int)puVar7 - (int)puVar23 >> 2;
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
            uVar19 = FUN_0c9c1e5c(iVar6);
            puVar23 = (undefined4 *)puVar1[1];
            puVar22 = (undefined4 *)(uVar5 + uVar19);
            puVar7 = (undefined4 *)((int)puVar22 + (puVar1[2] - (int)puVar23));
            for (puVar11 = puVar22; puVar11 != puVar7; puVar11 = puVar11 + 1) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar23;
              }
              puVar23 = puVar23 + 1;
            }
            uVar24 = *puVar1;
            puVar1[1] = (uint)puVar22;
            puVar1[2] = (uint)puVar7;
            *puVar1 = uVar19;
            uVar5 = puVar1[3];
            puVar1[3] = iVar6 + uVar19;
            if (uVar24 != 0) {
              FUN_0c9c1eac(uVar24,uVar5 - uVar24);
              puVar7 = (undefined4 *)puVar1[2];
            }
            goto LAB_0c3e18c6;
          }
          iVar6 = ((int)puVar22 - (int)puVar23 >> 2) + 1 >> 1;
          iVar20 = (int)puVar7 - (int)puVar22;
          puVar23 = puVar22 + -iVar6;
          puVar7 = puVar23;
          if (iVar20 != 0) {
            puVar7 = (undefined4 *)func_0x0c595c58(puVar23,puVar22,iVar20);
            puVar23 = (undefined4 *)(puVar1[1] + iVar6 * -4);
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar20);
          puVar1[1] = (uint)puVar23;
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
        puVar23 = (undefined4 *)puVar1[1];
        puVar1[2] = (uint)puVar7;
      }
      uVar5 = puVar1[5];
      if (puVar23 == puVar7) goto LAB_0c3e1874;
      uVar9 = puVar1[4] + uVar5;
      piVar17 = puVar23 + (uVar9 >> 10);
    }
    else {
      piVar17 = puVar23 + (uVar9 >> 10);
    }
    if (*piVar17 + (uVar9 & 0x3ff) * 4 != 0) {
      *(int *)(*piVar17 + (uVar9 & 0x3ff) * 4) = iVar3;
      uVar5 = puVar1[5];
    }
  }
LAB_0c3e1874:
  puVar1[5] = uVar5 + 1;
  puVar1[0x25] = puVar1[0x25] + 1;
LAB_0c3e178e:
  uVar19 = *puVar8;
  uVar5 = puVar8[1];
  puVar8 = (uint *)FUN_0c9c1e5c(0x30);
  puVar8[2] = (uint)param_1;
  puVar8[3] = uVar19;
  puVar8[4] = uVar5;
  puVar8[5] = uStack_44;
  puVar8[6] = uStack_40;
  puVar8[7] = uStack_3c;
  puVar8[8] = uStack_38;
  puVar8[9] = uStack_34;
  puVar8[10] = uStack_30;
  puVar8[0xb] = uStack_2c;
  puVar8[1] = (uint)puVar4;
  uVar5 = puVar1[0x21];
  *puVar8 = uVar5;
  *(uint **)(uVar5 + 4) = puVar8;
  puVar1[0x21] = (uint)puVar8;
  puVar1[0x23] = puVar1[0x23] + 1;
  return uStack_30;
}


