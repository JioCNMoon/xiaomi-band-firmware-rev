// FUN_0c3ead80 @ 0xc3ead80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3eb4ae) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4b6) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4c2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a8) */

undefined4 FUN_0c3ead80(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  int *unaff_r8;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  undefined4 *puVar28;
  uint *puVar29;
  uint *puVar30;
  undefined4 *puVar31;
  uint *puVar32;
  uint uStack_48;
  uint uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_4;
  
  uVar8 = param_1[0x3a];
  if (uVar8 == 0) {
    uRam0c3eb3fe = 0x6032;
    return 1;
  }
  uVar1 = uVar8 - 1;
  if ((uVar1 & uVar8) == 0) {
    uVar6 = uVar1 & 0x20000;
    iVar13 = uVar6 << 2;
  }
  else {
    if (uVar8 < 0x20001) {
      uVar6 = 0x20000 - uVar8 * (0x20000 / uVar8);
      piVar10 = *(int **)(param_1[0x39] + uVar6 * 4);
      goto joined_r0x0c3eaeb6;
    }
    iVar13 = 0x80000;
    uVar6 = 0x20000;
  }
  piVar10 = *(int **)(param_1[0x39] + iVar13);
joined_r0x0c3eaeb6:
  if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
    if ((uVar1 & uVar8) == 0) {
      do {
        if (piVar10[1] == 0x20000) {
          if (piVar10[2] == 0x20000) goto LAB_0c3eadf2;
        }
        else if (uVar6 != (piVar10[1] & uVar1)) {
          uRam0c3eb3fe = 0x6032;
          return 1;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    else {
      uVar1 = piVar10[1];
      if (uVar1 == 0x20000) goto LAB_0c3eade6;
      while( true ) {
        if (uVar8 <= uVar1) {
          uVar1 = uVar1 - uVar8 * (uVar1 / uVar8);
        }
        if (uVar6 != uVar1) break;
        while( true ) {
          piVar10 = (int *)*piVar10;
          if (piVar10 == (int *)0x0) {
            uRam0c3eb3fe = 0x6032;
            return 1;
          }
          uVar1 = piVar10[1];
          if (uVar1 != 0x20000) break;
LAB_0c3eade6:
          if (piVar10[2] == 0x20000) goto LAB_0c3eadf2;
        }
      }
    }
  }
  uRam0c3eb3fe = 0x6032;
  return 1;
joined_r0x0c3eb2fa:
  if (puVar32 == (uint *)0x800000) {
    if (puVar15[2] == 0x800000) {
      iVar20 = *unaff_r8;
      uStack_4 = 5;
      iVar13 = FUN_0c439cd0(iVar20,&uStack_4,uVar25);
      if (iVar13 == 0) {
        FUN_0c45f594(1,0x2cc1b918,0x2cc1b8e4,uVar25);
        return 4;
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
      }
      if (*(int *)(iVar20 + 0xa4) == 0) {
        return 4;
      }
      iVar13 = *(int *)(*(int *)(iVar20 + 0xa4) + 0x48);
      if (iVar13 == 0) {
        return 4;
      }
      iVar13 = *(int *)(iVar13 + 0x20);
      if (iVar13 == 0) {
        return 4;
      }
      uVar1 = func_0x0c5967c8(iVar13);
      uVar6 = func_0x0c597850(iVar13);
      FUN_0c439cb8(iVar20,&uStack_4,&stack0xfffffff4,&stack0xfffffff8);
      uVar25 = (uint)*(byte *)(puVar15 + 6);
      uVar8 = 0;
      uVar7 = puVar15[4];
      if (uVar25 < 9) {
        uVar8 = 0x2cdaa058;
      }
      uVar4 = puVar15[5];
      if (uVar25 < 9) {
        uVar8 = *(uint *)(uVar8 + uVar25 * 4);
      }
      uVar5 = puVar15[3];
      if (8 < uVar25) {
        uVar8 = 0x1c05e571;
      }
      uStack_28 = (uint)(puVar15 + 6);
      if (*(byte *)(puVar15 + 6) < 9) {
        uStack_38 = *(uint *)((uint)*(byte *)(puVar15 + 6) * 4 + 0x2cdaa058);
      }
      else {
        uStack_38 = 0x1c05e571;
      }
      uStack_2c = puVar15[4];
      uStack_30 = puVar15[5];
      uStack_34 = puVar15[3];
      puVar32 = (uint *)unaff_r8[0x42];
      puVar19 = (uint *)unaff_r8[0x43];
      if (puVar32 == puVar19) {
        puVar29 = (uint *)unaff_r8[0x41];
        uVar24 = (int)puVar32 - (int)puVar29;
        iVar13 = (int)uVar24 >> 2;
        uVar25 = iVar13 * -0x45d1745d + 1;
        if (0x5d1745d < uVar25) goto LAB_0c3eb72a;
        if (uVar24 < 0x7fffffbd) {
          if ((uint)(iVar13 * 0x745d1746) < uVar25) {
            iVar13 = uVar24 + 0x2c;
            goto LAB_0c3eb6ee;
          }
          if (iVar13 * 0x745d1746 != 0) {
            iVar13 = iVar13 * 8;
            goto LAB_0c3eb6ee;
          }
          iVar20 = 0;
          puVar19 = (uint *)0x0;
          puVar23 = (uint *)0x0;
          puStack_3c = puVar32;
        }
        else {
          iVar13 = -4;
LAB_0c3eb6ee:
          puStack_40 = (uint *)0x0;
          uStack_44 = uVar8;
          iVar20 = FUN_0c9c1e5c(iVar13);
          puVar19 = (uint *)(iVar13 + iVar20);
          puVar29 = (uint *)unaff_r8[0x41];
          puVar32 = (uint *)unaff_r8[0x42];
          puStack_3c = (uint *)unaff_r8[0x43];
          puVar23 = puStack_40;
          uVar8 = uStack_44;
        }
        puVar12 = (uint *)(iVar20 + uVar24);
        if (puVar12 != (uint *)0x0) {
          *(uint *)(iVar20 + uVar24) = uVar8;
          puVar12[3] = (uint)(puVar15 + 6);
          puVar12[4] = uVar1;
          puVar12[7] = uVar4;
          puVar12[5] = (uint)puVar23;
          puVar12[10] = uVar5;
          puVar12[6] = uVar7;
          puVar12[2] = (uint)unaff_r8;
          puVar12[8] = 1;
          *(undefined2 *)(puVar12 + 9) = 0;
          puVar12[1] = (uint)&UNK_0c3ebae1;
        }
        puVar30 = puVar12 + 0xb;
        puVar15 = puVar12;
        puVar23 = puVar32;
        if (puVar32 != puVar29) {
          do {
            puVar16 = puVar23 + -0xb;
            uVar8 = puVar23[-10];
            uVar1 = puVar23[-9];
            uVar7 = puVar23[-8];
            puVar15[-0xb] = *puVar16;
            puVar15[-10] = uVar8;
            puVar15[-9] = uVar1;
            puVar15[-8] = uVar7;
            uVar8 = puVar23[-6];
            uVar1 = puVar23[-5];
            uVar7 = puVar23[-4];
            puVar15[-7] = puVar23[-7];
            puVar15[-6] = uVar8;
            puVar15[-5] = uVar1;
            puVar15[-4] = uVar7;
            uVar8 = puVar23[-2];
            uVar1 = puVar23[-1];
            puVar15[-3] = puVar23[-3];
            puVar15[-2] = uVar8;
            puVar15[-1] = uVar1;
            puVar15 = puVar15 + -0xb;
            puVar23 = puVar16;
          } while (puVar29 != puVar16);
          puVar15 = puVar12 + (((uint)((int)puVar32 + (-0x2c - (int)puVar29)) >> 2) * 0x3a2e8ba3 &
                              0x3fffffff) * -0xb + -0xb;
        }
        unaff_r8[0x41] = (int)puVar15;
        unaff_r8[0x42] = (int)puVar30;
        unaff_r8[0x43] = (int)puVar19;
        if (puVar29 == (uint *)0x0) {
          if (puVar30 == puVar19) goto LAB_0c3eb4d4;
          puVar32 = puVar12 + 0x16;
        }
        else {
          FUN_0c9c1eac(puVar29,(int)puStack_3c - (int)puVar29);
          puVar30 = (uint *)unaff_r8[0x42];
          puVar19 = (uint *)unaff_r8[0x43];
          if (puVar30 == puVar19) {
LAB_0c3eb4d4:
            uVar1 = (int)puVar19 - unaff_r8[0x41];
            iVar13 = (int)uVar1 >> 2;
            uVar8 = iVar13 * -0x45d1745d + 1;
            if (uVar8 < 0x5d1745e) {
              if (uVar1 < 0x7fffffbd) {
                if ((uint)(iVar13 * 0x745d1746) < uVar8) {
                  iVar13 = uVar1 + 0x2c;
                }
                else {
                  iVar13 = iVar13 * 8;
                }
              }
              else {
                iVar13 = -4;
              }
              iVar20 = FUN_0c9c1e5c(iVar13);
              puVar28 = (undefined4 *)(iVar20 + uVar1);
              iVar2 = unaff_r8[0x43];
              puVar17 = (undefined4 *)unaff_r8[0x41];
              puVar31 = (undefined4 *)unaff_r8[0x42];
              if (puVar28 != (undefined4 *)0x0) {
                *(uint *)(iVar20 + uVar1) = uStack_38;
                puVar28[2] = unaff_r8;
                puVar28[8] = 1;
                *(undefined2 *)(puVar28 + 9) = 0;
                puVar28[3] = uStack_28;
                puVar28[4] = uVar6;
                puVar28[1] = &UNK_0c3ebcb1;
                puVar28[5] = 0;
                puVar28[6] = uStack_2c;
                puVar28[7] = uStack_30;
                puVar28[10] = uStack_34;
              }
              puVar26 = puVar28 + 0xb;
              puVar21 = puVar31;
              puVar22 = puVar28;
              if (puVar31 != puVar17) {
                do {
                  puVar18 = puVar21 + -0xb;
                  uVar27 = puVar21[-10];
                  uVar9 = puVar21[-9];
                  uVar11 = puVar21[-8];
                  puVar22[-0xb] = *puVar18;
                  puVar22[-10] = uVar27;
                  puVar22[-9] = uVar9;
                  puVar22[-8] = uVar11;
                  uVar27 = puVar21[-6];
                  uVar9 = puVar21[-5];
                  uVar11 = puVar21[-4];
                  puVar22[-7] = puVar21[-7];
                  puVar22[-6] = uVar27;
                  puVar22[-5] = uVar9;
                  puVar22[-4] = uVar11;
                  uVar27 = puVar21[-2];
                  uVar9 = puVar21[-1];
                  puVar22[-3] = puVar21[-3];
                  puVar22[-2] = uVar27;
                  puVar22[-1] = uVar9;
                  puVar21 = puVar18;
                  puVar22 = puVar22 + -0xb;
                } while (puVar17 != puVar18);
                puVar28 = puVar28 + (((uint)((int)puVar31 + (-0x2c - (int)puVar17)) >> 2) *
                                     0x3a2e8ba3 & 0x3fffffff) * -0xb + -0xb;
              }
              unaff_r8[0x41] = (int)puVar28;
              unaff_r8[0x42] = (int)puVar26;
              unaff_r8[0x43] = iVar13 + iVar20;
              if (puVar17 != (undefined4 *)0x0) {
                FUN_0c9c1eac(puVar17,iVar2 - (int)puVar17);
              }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
              return 0;
            }
LAB_0c3eb72a:
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar32 = (uint *)0x2c;
          if (puVar30 == (uint *)0x0) goto LAB_0c3eb472;
          puVar32 = puVar30 + 0xb;
        }
      }
      else {
        puVar30 = puVar32 + 0xb;
        if (puVar32 != (uint *)0x0) {
          *puVar32 = uVar8;
          puVar32[2] = (uint)unaff_r8;
          puVar32[7] = uVar4;
          puVar32[3] = (uint)(puVar15 + 6);
          puVar32[4] = uVar1;
          puVar32[10] = uVar5;
          puVar32[8] = 1;
          *(undefined2 *)(puVar32 + 9) = 0;
          puVar32[5] = 0;
          puVar32[6] = uVar7;
          puVar32[1] = (uint)&UNK_0c3ebae1;
          puVar19 = (uint *)unaff_r8[0x43];
        }
        unaff_r8[0x42] = (int)puVar30;
        if (puVar30 == puVar19) goto LAB_0c3eb4d4;
        puVar32 = puVar32 + 0x16;
      }
      *puVar30 = uStack_38;
      puVar30[3] = uStack_28;
      puVar30[1] = (uint)&UNK_0c3ebcb1;
      puVar30[4] = uVar6;
      puVar30[8] = 1;
      puVar30[5] = 0;
      puVar30[2] = (uint)unaff_r8;
      puVar30[6] = uStack_2c;
      puVar30[7] = uStack_30;
      puVar30[10] = uStack_34;
      *(undefined2 *)(puVar30 + 9) = 0;
LAB_0c3eb472:
      unaff_r8[0x42] = (int)puVar32;
      return 0;
    }
  }
  else {
    if (puVar19 <= puVar32) {
      puVar32 = (uint *)((int)puVar32 - (int)puVar19 * ((uint)puVar32 / (uint)puVar19));
    }
    if (puVar29 != puVar32) {
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
      return 1;
    }
  }
  puVar15 = (uint *)*puVar15;
  if (puVar15 == (uint *)0x0) {
    return 1;
  }
  puVar32 = *(uint **)((int)puVar15 + 4);
  goto joined_r0x0c3eb2fa;
LAB_0c3eadf2:
  uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x31);
  uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)(uStack_2c >> 0x10)),(short)uStack_2c);
  uStack_30 = FUN_0c4ad338(uStack_34);
  uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x32);
  uStack_30 = CONCAT13((char)uStack_2c,(undefined3)uStack_30);
  uVar8 = FUN_0c4ac3a0(param_2);
  if (uStack_30 == uVar8) {
    return 0;
  }
  puVar17 = (undefined4 *)param_1[0x42];
  puVar31 = (undefined4 *)param_1[0x43];
  piVar14 = piVar10 + 6;
  if (*(byte *)(piVar10 + 6) < 9) {
    uVar27 = *(undefined4 *)((uint)*(byte *)(piVar10 + 6) * 4 + 0x2cdaa058);
  }
  else {
    uVar27 = 0x1c05e571;
  }
  puStack_3c = (uint *)piVar10[3];
  iVar13 = piVar10[4];
  puStack_40 = (uint *)piVar10[5];
  if (puVar17 != puVar31) {
    if (puVar17 != (undefined4 *)0x0) {
      puVar17[5] = uVar8;
      puVar17[3] = piVar14;
      puVar17[4] = uStack_30;
      puVar17[10] = puStack_3c;
      puVar17[7] = puStack_40;
      *puVar17 = uVar27;
      puVar17[2] = param_1;
      puVar17[6] = iVar13;
      puVar17[1] = &UNK_0c3ebb91;
      puVar17[8] = 1;
      *(undefined2 *)(puVar17 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar17 + 0xb);
    return 0;
  }
  puVar28 = (undefined4 *)param_1[0x41];
  uVar6 = (int)puVar17 - (int)puVar28;
  iVar20 = (int)uVar6 >> 2;
  uVar1 = iVar20 * -0x45d1745d + 1;
  uStack_2c = uVar8;
  if (0x5d1745d < uVar1) {
    uVar1 = uStack_30;
    FUN_0ca47fd4();
    puVar3 = &UNK_0c3eb160;
    if (extraout_r1 == 0) {
      *(char *)(*(ushort *)(piVar10 + 0xd) + 0x11) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    do {
      uVar8 = uVar8 - uVar1 * (int)puVar3;
      do {
        if (extraout_r1 != uVar8) {
          return 1;
        }
        while( true ) {
          piVar14 = (int *)*piVar14;
          if (piVar14 == (int *)0x0) {
            return 1;
          }
          uVar8 = piVar14[1];
          if (uVar8 != 0x40000) break;
          if (piVar14[2] == 0x40000) {
            uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x1c);
            uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)(uStack_2c >> 0x10)),
                                 (short)uStack_2c);
            uStack_30 = FUN_0c4ad338(uStack_34);
            uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x1d);
            uStack_30 = CONCAT13((char)uStack_2c,(undefined3)uStack_30);
            uVar8 = FUN_0c4ac3a0(puVar17);
            if (uStack_30 == uVar8) {
              return 0;
            }
            puVar19 = (uint *)param_1[0x42];
            puVar32 = (uint *)param_1[0x43];
            puVar15 = (uint *)(piVar14 + 6);
            if (*(byte *)(piVar14 + 6) < 9) {
              uVar1 = *(uint *)((uint)*(byte *)(piVar14 + 6) * 4 + 0x2cdaa058);
            }
            else {
              uVar1 = 0x1c05e571;
            }
            puStack_3c = (uint *)piVar14[3];
            uVar6 = piVar14[4];
            puStack_40 = (uint *)piVar14[5];
            if (puVar19 == puVar32) {
              puVar29 = (uint *)param_1[0x41];
              uVar25 = (int)puVar19 - (int)puVar29;
              iVar13 = (int)uVar25 >> 2;
              uVar7 = iVar13 * -0x45d1745d + 1;
              uStack_2c = uVar8;
              if (0x5d1745d < uVar7) {
                FUN_0ca47fd4();
                if (param_1 == (int *)0x0) {
                  *(char *)(*(ushort *)(piVar14 + 0xd) + 0x11) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
                uRam0c3eb3fe = SUB42(&uStack_48,0);
                puVar32 = (uint *)piVar14[7];
                goto joined_r0x0c3eb2fa;
              }
              if (uVar25 < 0x7fffffbd) {
                if ((uint)(iVar13 * 0x745d1746) < uVar7) {
                  iVar13 = uVar25 + 0x2c;
                  goto LAB_0c3eb1b8;
                }
                if (iVar13 * 0x745d1746 != 0) {
                  iVar13 = iVar13 * 8;
                  goto LAB_0c3eb1b8;
                }
                iVar20 = 0;
                iVar13 = 0;
                uVar7 = uStack_30;
              }
              else {
                iVar13 = -4;
LAB_0c3eb1b8:
                uStack_44 = uStack_30;
                uStack_48 = uVar8;
                iVar20 = FUN_0c9c1e5c(iVar13);
                puVar29 = (uint *)param_1[0x41];
                puVar19 = (uint *)param_1[0x42];
                puVar32 = (uint *)param_1[0x43];
                iVar13 = iVar20 + iVar13;
                uVar7 = uStack_44;
                uVar8 = uStack_48;
              }
              puVar23 = (uint *)(iVar20 + uVar25);
              if (puVar23 != (uint *)0x0) {
                *(uint *)(iVar20 + uVar25) = uVar1;
                puVar23[5] = uVar8;
                puVar23[6] = uVar6;
                puVar23[3] = (uint)puVar15;
                puVar23[4] = uVar7;
                puVar23[7] = (uint)puStack_40;
                puVar23[2] = (uint)param_1;
                puVar23[10] = (uint)puStack_3c;
                puVar23[8] = 1;
                *(undefined2 *)(puVar23 + 9) = 0;
                puVar23[1] = (uint)&UNK_0c3ebb45;
              }
              puVar15 = puVar23;
              puVar12 = puVar19;
              if (puVar19 != puVar29) {
                do {
                  puVar30 = puVar12 + -0xb;
                  uVar8 = puVar12[-10];
                  uVar1 = puVar12[-9];
                  uVar6 = puVar12[-8];
                  puVar15[-0xb] = *puVar30;
                  puVar15[-10] = uVar8;
                  puVar15[-9] = uVar1;
                  puVar15[-8] = uVar6;
                  uVar8 = puVar12[-6];
                  uVar1 = puVar12[-5];
                  uVar6 = puVar12[-4];
                  puVar15[-7] = puVar12[-7];
                  puVar15[-6] = uVar8;
                  puVar15[-5] = uVar1;
                  puVar15[-4] = uVar6;
                  uVar8 = puVar12[-2];
                  uVar1 = puVar12[-1];
                  puVar15[-3] = puVar12[-3];
                  puVar15[-2] = uVar8;
                  puVar15[-1] = uVar1;
                  puVar12 = puVar30;
                  puVar15 = puVar15 + -0xb;
                } while (puVar29 != puVar30);
                puVar15 = puVar23 + (((uint)((int)puVar19 + (-0x2c - (int)puVar29)) >> 2) *
                                     0x3a2e8ba3 & 0x3fffffff) * -0xb + -0xb;
                puStack_40 = puVar19;
                puStack_3c = puVar23;
              }
              param_1[0x41] = (int)puVar15;
              param_1[0x42] = (int)(puVar23 + 0xb);
              param_1[0x43] = iVar13;
              if (puVar29 != (uint *)0x0) {
                FUN_0c9c1eac(puVar29,(int)puVar32 - (int)puVar29);
              }
            }
            else {
              if (puVar19 != (uint *)0x0) {
                puVar19[5] = uVar8;
                puVar19[3] = (uint)puVar15;
                puVar19[4] = uStack_30;
                puVar19[10] = (uint)puStack_3c;
                puVar19[7] = (uint)puStack_40;
                *puVar19 = uVar1;
                puVar19[2] = (uint)param_1;
                puVar19[6] = uVar6;
                puVar19[1] = (uint)&UNK_0c3ebb45;
                puVar19[8] = 1;
                *(undefined2 *)(puVar19 + 9) = 0;
              }
              param_1[0x42] = (int)(puVar19 + 0xb);
            }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
            return 0;
          }
        }
      } while (uVar8 < uVar1);
      puVar3 = (undefined *)(uVar8 / uVar1);
    } while( true );
  }
  if (uVar6 < 0x7fffffbd) {
    if ((uint)(iVar20 * 0x745d1746) < uVar1) {
      iVar20 = uVar6 + 0x2c;
    }
    else {
      if (iVar20 * 0x745d1746 == 0) {
        iVar2 = 0;
        iVar20 = 0;
        uVar1 = uStack_30;
        goto LAB_0c3eaf3a;
      }
      iVar20 = iVar20 * 8;
    }
  }
  else {
    iVar20 = -4;
  }
  uStack_44 = uStack_30;
  uStack_48 = uVar8;
  iVar2 = FUN_0c9c1e5c(iVar20);
  puVar28 = (undefined4 *)param_1[0x41];
  puVar17 = (undefined4 *)param_1[0x42];
  puVar31 = (undefined4 *)param_1[0x43];
  iVar20 = iVar2 + iVar20;
  uVar1 = uStack_44;
  uVar8 = uStack_48;
LAB_0c3eaf3a:
  puVar21 = (undefined4 *)(iVar2 + uVar6);
  if (puVar21 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + uVar6) = uVar27;
    puVar21[5] = uVar8;
    puVar21[6] = iVar13;
    puVar21[3] = piVar14;
    puVar21[4] = uVar1;
    puVar21[7] = puStack_40;
    puVar21[2] = param_1;
    puVar21[10] = puStack_3c;
    puVar21[8] = 1;
    *(undefined2 *)(puVar21 + 9) = 0;
    puVar21[1] = &UNK_0c3ebb91;
  }
  puVar22 = puVar21;
  puVar26 = puVar17;
  if (puVar17 != puVar28) {
    do {
      puVar18 = puVar26 + -0xb;
      uVar27 = puVar26[-10];
      uVar9 = puVar26[-9];
      uVar11 = puVar26[-8];
      puVar22[-0xb] = *puVar18;
      puVar22[-10] = uVar27;
      puVar22[-9] = uVar9;
      puVar22[-8] = uVar11;
      uVar27 = puVar26[-6];
      uVar9 = puVar26[-5];
      uVar11 = puVar26[-4];
      puVar22[-7] = puVar26[-7];
      puVar22[-6] = uVar27;
      puVar22[-5] = uVar9;
      puVar22[-4] = uVar11;
      uVar27 = puVar26[-2];
      uVar9 = puVar26[-1];
      puVar22[-3] = puVar26[-3];
      puVar22[-2] = uVar27;
      puVar22[-1] = uVar9;
      puVar26 = puVar18;
      puVar22 = puVar22 + -0xb;
    } while (puVar28 != puVar18);
    puVar22 = puVar21 + (((uint)((int)puVar17 + (-0x2c - (int)puVar28)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
    puStack_40 = puVar17;
    puStack_3c = puVar21;
  }
  param_1[0x41] = (int)puVar22;
  param_1[0x42] = (int)(puVar21 + 0xb);
  param_1[0x43] = iVar20;
  if (puVar28 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar28,(int)puVar31 - (int)puVar28);
  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
  return 0;
}


