// FUN_0c3ead8a @ 0xc3ead8a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3eb4ae) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4b6) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4c2) */
/* WARNING: Removing unreachable block (ram,0x0c3eb4a8) */

undefined4 FUN_0c3ead8a(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  int *unaff_r8;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint *puVar22;
  uint uVar23;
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
  
  uVar1 = param_3 - 1;
  if ((uVar1 & param_3) == 0) {
    uVar6 = uVar1 & 0x20000;
    iVar12 = uVar6 << 2;
  }
  else {
    if (param_3 < 0x20001) {
      uVar6 = 0x20000 - param_3 * (0x20000 / param_3);
      piVar9 = *(int **)(param_1[0x39] + uVar6 * 4);
      goto joined_r0x0c3eaeb6;
    }
    iVar12 = 0x80000;
    uVar6 = 0x20000;
  }
  piVar9 = *(int **)(param_1[0x39] + iVar12);
joined_r0x0c3eaeb6:
  if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
    if ((uVar1 & param_3) == 0) {
      do {
        if (piVar9[1] == 0x20000) {
          if (piVar9[2] == 0x20000) goto LAB_0c3eadf2;
        }
        else if (uVar6 != (piVar9[1] & uVar1)) {
          uRam0c3eb3fe = 0x6032;
          return 1;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    else {
      uVar1 = piVar9[1];
      if (uVar1 == 0x20000) goto LAB_0c3eade6;
      while( true ) {
        if (param_3 <= uVar1) {
          uVar1 = uVar1 - param_3 * (uVar1 / param_3);
        }
        if (uVar6 != uVar1) break;
        while( true ) {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) {
            uRam0c3eb3fe = 0x6032;
            return 1;
          }
          uVar1 = piVar9[1];
          if (uVar1 != 0x20000) break;
LAB_0c3eade6:
          if (piVar9[2] == 0x20000) goto LAB_0c3eadf2;
        }
      }
    }
  }
  uRam0c3eb3fe = 0x6032;
  return 1;
joined_r0x0c3eb2fa:
  if (puVar32 == (uint *)0x800000) {
    if (puVar14[2] == 0x800000) {
      iVar19 = *unaff_r8;
      uStack_4 = 5;
      iVar12 = FUN_0c439cd0(iVar19,&uStack_4,uVar25);
      if (iVar12 == 0) {
        FUN_0c45f594(1,0x2cc1b918,0x2cc1b8e4,uVar25);
        return 4;
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
      }
      if (*(int *)(iVar19 + 0xa4) == 0) {
        return 4;
      }
      iVar12 = *(int *)(*(int *)(iVar19 + 0xa4) + 0x48);
      if (iVar12 == 0) {
        return 4;
      }
      iVar12 = *(int *)(iVar12 + 0x20);
      if (iVar12 == 0) {
        return 4;
      }
      uVar6 = func_0x0c5967c8(iVar12);
      uVar24 = func_0x0c597850(iVar12);
      FUN_0c439cb8(iVar19,&uStack_4,&stack0xfffffff4,&stack0xfffffff8);
      uVar25 = (uint)*(byte *)(puVar14 + 6);
      uVar1 = 0;
      uVar7 = puVar14[4];
      if (uVar25 < 9) {
        uVar1 = 0x2cdaa058;
      }
      uVar4 = puVar14[5];
      if (uVar25 < 9) {
        uVar1 = *(uint *)(uVar1 + uVar25 * 4);
      }
      uVar5 = puVar14[3];
      if (8 < uVar25) {
        uVar1 = 0x1c05e571;
      }
      uStack_28 = (uint)(puVar14 + 6);
      if (*(byte *)(puVar14 + 6) < 9) {
        uStack_38 = *(uint *)((uint)*(byte *)(puVar14 + 6) * 4 + 0x2cdaa058);
      }
      else {
        uStack_38 = 0x1c05e571;
      }
      uStack_2c = puVar14[4];
      uStack_30 = puVar14[5];
      uStack_34 = puVar14[3];
      puVar32 = (uint *)unaff_r8[0x42];
      puVar18 = (uint *)unaff_r8[0x43];
      if (puVar32 == puVar18) {
        puVar29 = (uint *)unaff_r8[0x41];
        uVar23 = (int)puVar32 - (int)puVar29;
        iVar12 = (int)uVar23 >> 2;
        uVar25 = iVar12 * -0x45d1745d + 1;
        if (0x5d1745d < uVar25) goto LAB_0c3eb72a;
        if (uVar23 < 0x7fffffbd) {
          if ((uint)(iVar12 * 0x745d1746) < uVar25) {
            iVar12 = uVar23 + 0x2c;
            goto LAB_0c3eb6ee;
          }
          if (iVar12 * 0x745d1746 != 0) {
            iVar12 = iVar12 * 8;
            goto LAB_0c3eb6ee;
          }
          iVar19 = 0;
          puVar18 = (uint *)0x0;
          puVar22 = (uint *)0x0;
          puStack_3c = puVar32;
        }
        else {
          iVar12 = -4;
LAB_0c3eb6ee:
          puStack_40 = (uint *)0x0;
          uStack_44 = uVar1;
          iVar19 = FUN_0c9c1e5c(iVar12);
          puVar18 = (uint *)(iVar12 + iVar19);
          puVar29 = (uint *)unaff_r8[0x41];
          puVar32 = (uint *)unaff_r8[0x42];
          puStack_3c = (uint *)unaff_r8[0x43];
          puVar22 = puStack_40;
          uVar1 = uStack_44;
        }
        puVar11 = (uint *)(iVar19 + uVar23);
        if (puVar11 != (uint *)0x0) {
          *(uint *)(iVar19 + uVar23) = uVar1;
          puVar11[3] = (uint)(puVar14 + 6);
          puVar11[4] = uVar6;
          puVar11[7] = uVar4;
          puVar11[5] = (uint)puVar22;
          puVar11[10] = uVar5;
          puVar11[6] = uVar7;
          puVar11[2] = (uint)unaff_r8;
          puVar11[8] = 1;
          *(undefined2 *)(puVar11 + 9) = 0;
          puVar11[1] = (uint)&UNK_0c3ebae1;
        }
        puVar30 = puVar11 + 0xb;
        puVar14 = puVar11;
        puVar22 = puVar32;
        if (puVar32 != puVar29) {
          do {
            puVar15 = puVar22 + -0xb;
            uVar1 = puVar22[-10];
            uVar6 = puVar22[-9];
            uVar7 = puVar22[-8];
            puVar14[-0xb] = *puVar15;
            puVar14[-10] = uVar1;
            puVar14[-9] = uVar6;
            puVar14[-8] = uVar7;
            uVar1 = puVar22[-6];
            uVar6 = puVar22[-5];
            uVar7 = puVar22[-4];
            puVar14[-7] = puVar22[-7];
            puVar14[-6] = uVar1;
            puVar14[-5] = uVar6;
            puVar14[-4] = uVar7;
            uVar1 = puVar22[-2];
            uVar6 = puVar22[-1];
            puVar14[-3] = puVar22[-3];
            puVar14[-2] = uVar1;
            puVar14[-1] = uVar6;
            puVar14 = puVar14 + -0xb;
            puVar22 = puVar15;
          } while (puVar29 != puVar15);
          puVar14 = puVar11 + (((uint)((int)puVar32 + (-0x2c - (int)puVar29)) >> 2) * 0x3a2e8ba3 &
                              0x3fffffff) * -0xb + -0xb;
        }
        unaff_r8[0x41] = (int)puVar14;
        unaff_r8[0x42] = (int)puVar30;
        unaff_r8[0x43] = (int)puVar18;
        if (puVar29 == (uint *)0x0) {
          if (puVar30 == puVar18) goto LAB_0c3eb4d4;
          puVar32 = puVar11 + 0x16;
        }
        else {
          FUN_0c9c1eac(puVar29,(int)puStack_3c - (int)puVar29);
          puVar30 = (uint *)unaff_r8[0x42];
          puVar18 = (uint *)unaff_r8[0x43];
          if (puVar30 == puVar18) {
LAB_0c3eb4d4:
            uVar6 = (int)puVar18 - unaff_r8[0x41];
            iVar12 = (int)uVar6 >> 2;
            uVar1 = iVar12 * -0x45d1745d + 1;
            if (uVar1 < 0x5d1745e) {
              if (uVar6 < 0x7fffffbd) {
                if ((uint)(iVar12 * 0x745d1746) < uVar1) {
                  iVar12 = uVar6 + 0x2c;
                }
                else {
                  iVar12 = iVar12 * 8;
                }
              }
              else {
                iVar12 = -4;
              }
              iVar19 = FUN_0c9c1e5c(iVar12);
              puVar28 = (undefined4 *)(iVar19 + uVar6);
              iVar2 = unaff_r8[0x43];
              puVar16 = (undefined4 *)unaff_r8[0x41];
              puVar31 = (undefined4 *)unaff_r8[0x42];
              if (puVar28 != (undefined4 *)0x0) {
                *(uint *)(iVar19 + uVar6) = uStack_38;
                puVar28[2] = unaff_r8;
                puVar28[8] = 1;
                *(undefined2 *)(puVar28 + 9) = 0;
                puVar28[3] = uStack_28;
                puVar28[4] = uVar24;
                puVar28[1] = &UNK_0c3ebcb1;
                puVar28[5] = 0;
                puVar28[6] = uStack_2c;
                puVar28[7] = uStack_30;
                puVar28[10] = uStack_34;
              }
              puVar26 = puVar28 + 0xb;
              puVar20 = puVar31;
              puVar21 = puVar28;
              if (puVar31 != puVar16) {
                do {
                  puVar17 = puVar20 + -0xb;
                  uVar27 = puVar20[-10];
                  uVar8 = puVar20[-9];
                  uVar10 = puVar20[-8];
                  puVar21[-0xb] = *puVar17;
                  puVar21[-10] = uVar27;
                  puVar21[-9] = uVar8;
                  puVar21[-8] = uVar10;
                  uVar27 = puVar20[-6];
                  uVar8 = puVar20[-5];
                  uVar10 = puVar20[-4];
                  puVar21[-7] = puVar20[-7];
                  puVar21[-6] = uVar27;
                  puVar21[-5] = uVar8;
                  puVar21[-4] = uVar10;
                  uVar27 = puVar20[-2];
                  uVar8 = puVar20[-1];
                  puVar21[-3] = puVar20[-3];
                  puVar21[-2] = uVar27;
                  puVar21[-1] = uVar8;
                  puVar20 = puVar17;
                  puVar21 = puVar21 + -0xb;
                } while (puVar16 != puVar17);
                puVar28 = puVar28 + (((uint)((int)puVar31 + (-0x2c - (int)puVar16)) >> 2) *
                                     0x3a2e8ba3 & 0x3fffffff) * -0xb + -0xb;
              }
              unaff_r8[0x41] = (int)puVar28;
              unaff_r8[0x42] = (int)puVar26;
              unaff_r8[0x43] = iVar12 + iVar19;
              if (puVar16 != (undefined4 *)0x0) {
                FUN_0c9c1eac(puVar16,iVar2 - (int)puVar16);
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
          *puVar32 = uVar1;
          puVar32[2] = (uint)unaff_r8;
          puVar32[7] = uVar4;
          puVar32[3] = (uint)(puVar14 + 6);
          puVar32[4] = uVar6;
          puVar32[10] = uVar5;
          puVar32[8] = 1;
          *(undefined2 *)(puVar32 + 9) = 0;
          puVar32[5] = 0;
          puVar32[6] = uVar7;
          puVar32[1] = (uint)&UNK_0c3ebae1;
          puVar18 = (uint *)unaff_r8[0x43];
        }
        unaff_r8[0x42] = (int)puVar30;
        if (puVar30 == puVar18) goto LAB_0c3eb4d4;
        puVar32 = puVar32 + 0x16;
      }
      *puVar30 = uStack_38;
      puVar30[3] = uStack_28;
      puVar30[1] = (uint)&UNK_0c3ebcb1;
      puVar30[4] = uVar24;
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
    if (puVar18 <= puVar32) {
      puVar32 = (uint *)((int)puVar32 - (int)puVar18 * ((uint)puVar32 / (uint)puVar18));
    }
    if (puVar29 != puVar32) {
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
      return 1;
    }
  }
  puVar14 = (uint *)*puVar14;
  if (puVar14 == (uint *)0x0) {
    return 1;
  }
  puVar32 = *(uint **)((int)puVar14 + 4);
  goto joined_r0x0c3eb2fa;
LAB_0c3eadf2:
  uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x31);
  uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)(uStack_2c >> 0x10)),(short)uStack_2c);
  uStack_30 = FUN_0c4ad338(uStack_34);
  uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x32);
  uStack_30 = CONCAT13((char)uStack_2c,(undefined3)uStack_30);
  uVar1 = FUN_0c4ac3a0(param_2);
  if (uStack_30 == uVar1) {
    return 0;
  }
  puVar16 = (undefined4 *)param_1[0x42];
  puVar31 = (undefined4 *)param_1[0x43];
  piVar13 = piVar9 + 6;
  if (*(byte *)(piVar9 + 6) < 9) {
    uVar27 = *(undefined4 *)((uint)*(byte *)(piVar9 + 6) * 4 + 0x2cdaa058);
  }
  else {
    uVar27 = 0x1c05e571;
  }
  puStack_3c = (uint *)piVar9[3];
  iVar12 = piVar9[4];
  puStack_40 = (uint *)piVar9[5];
  if (puVar16 != puVar31) {
    if (puVar16 != (undefined4 *)0x0) {
      puVar16[5] = uVar1;
      puVar16[3] = piVar13;
      puVar16[4] = uStack_30;
      puVar16[10] = puStack_3c;
      puVar16[7] = puStack_40;
      *puVar16 = uVar27;
      puVar16[2] = param_1;
      puVar16[6] = iVar12;
      puVar16[1] = &UNK_0c3ebb91;
      puVar16[8] = 1;
      *(undefined2 *)(puVar16 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar16 + 0xb);
    return 0;
  }
  puVar28 = (undefined4 *)param_1[0x41];
  uVar24 = (int)puVar16 - (int)puVar28;
  iVar19 = (int)uVar24 >> 2;
  uVar6 = iVar19 * -0x45d1745d + 1;
  uStack_2c = uVar1;
  if (0x5d1745d < uVar6) {
    uVar6 = uStack_30;
    FUN_0ca47fd4();
    puVar3 = &UNK_0c3eb160;
    if (extraout_r1 == 0) {
      *(char *)(*(ushort *)(piVar9 + 0xd) + 0x11) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    do {
      uVar1 = uVar1 - uVar6 * (int)puVar3;
      do {
        if (extraout_r1 != uVar1) {
          return 1;
        }
        while( true ) {
          piVar13 = (int *)*piVar13;
          if (piVar13 == (int *)0x0) {
            return 1;
          }
          uVar1 = piVar13[1];
          if (uVar1 != 0x40000) break;
          if (piVar13[2] == 0x40000) {
            uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x1c);
            uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)(uStack_2c >> 0x10)),
                                 (short)uStack_2c);
            uStack_30 = FUN_0c4ad338(uStack_34);
            uStack_2c = func_0x0c596100(*(undefined4 *)(*param_1 + 8),0,0x1d);
            uStack_30 = CONCAT13((char)uStack_2c,(undefined3)uStack_30);
            uVar1 = FUN_0c4ac3a0(puVar16);
            if (uStack_30 == uVar1) {
              return 0;
            }
            puVar18 = (uint *)param_1[0x42];
            puVar32 = (uint *)param_1[0x43];
            puVar14 = (uint *)(piVar13 + 6);
            if (*(byte *)(piVar13 + 6) < 9) {
              uVar6 = *(uint *)((uint)*(byte *)(piVar13 + 6) * 4 + 0x2cdaa058);
            }
            else {
              uVar6 = 0x1c05e571;
            }
            puStack_3c = (uint *)piVar13[3];
            uVar24 = piVar13[4];
            puStack_40 = (uint *)piVar13[5];
            if (puVar18 == puVar32) {
              puVar29 = (uint *)param_1[0x41];
              uVar25 = (int)puVar18 - (int)puVar29;
              iVar12 = (int)uVar25 >> 2;
              uVar7 = iVar12 * -0x45d1745d + 1;
              uStack_2c = uVar1;
              if (0x5d1745d < uVar7) {
                FUN_0ca47fd4();
                if (param_1 == (int *)0x0) {
                  *(char *)(*(ushort *)(piVar13 + 0xd) + 0x11) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
                uRam0c3eb3fe = SUB42(&uStack_48,0);
                puVar32 = (uint *)piVar13[7];
                goto joined_r0x0c3eb2fa;
              }
              if (uVar25 < 0x7fffffbd) {
                if ((uint)(iVar12 * 0x745d1746) < uVar7) {
                  iVar12 = uVar25 + 0x2c;
                  goto LAB_0c3eb1b8;
                }
                if (iVar12 * 0x745d1746 != 0) {
                  iVar12 = iVar12 * 8;
                  goto LAB_0c3eb1b8;
                }
                iVar19 = 0;
                iVar12 = 0;
                uVar7 = uStack_30;
              }
              else {
                iVar12 = -4;
LAB_0c3eb1b8:
                uStack_44 = uStack_30;
                uStack_48 = uVar1;
                iVar19 = FUN_0c9c1e5c(iVar12);
                puVar29 = (uint *)param_1[0x41];
                puVar18 = (uint *)param_1[0x42];
                puVar32 = (uint *)param_1[0x43];
                iVar12 = iVar19 + iVar12;
                uVar7 = uStack_44;
                uVar1 = uStack_48;
              }
              puVar22 = (uint *)(iVar19 + uVar25);
              if (puVar22 != (uint *)0x0) {
                *(uint *)(iVar19 + uVar25) = uVar6;
                puVar22[5] = uVar1;
                puVar22[6] = uVar24;
                puVar22[3] = (uint)puVar14;
                puVar22[4] = uVar7;
                puVar22[7] = (uint)puStack_40;
                puVar22[2] = (uint)param_1;
                puVar22[10] = (uint)puStack_3c;
                puVar22[8] = 1;
                *(undefined2 *)(puVar22 + 9) = 0;
                puVar22[1] = (uint)&UNK_0c3ebb45;
              }
              puVar14 = puVar22;
              puVar11 = puVar18;
              if (puVar18 != puVar29) {
                do {
                  puVar30 = puVar11 + -0xb;
                  uVar1 = puVar11[-10];
                  uVar6 = puVar11[-9];
                  uVar24 = puVar11[-8];
                  puVar14[-0xb] = *puVar30;
                  puVar14[-10] = uVar1;
                  puVar14[-9] = uVar6;
                  puVar14[-8] = uVar24;
                  uVar1 = puVar11[-6];
                  uVar6 = puVar11[-5];
                  uVar24 = puVar11[-4];
                  puVar14[-7] = puVar11[-7];
                  puVar14[-6] = uVar1;
                  puVar14[-5] = uVar6;
                  puVar14[-4] = uVar24;
                  uVar1 = puVar11[-2];
                  uVar6 = puVar11[-1];
                  puVar14[-3] = puVar11[-3];
                  puVar14[-2] = uVar1;
                  puVar14[-1] = uVar6;
                  puVar11 = puVar30;
                  puVar14 = puVar14 + -0xb;
                } while (puVar29 != puVar30);
                puVar14 = puVar22 + (((uint)((int)puVar18 + (-0x2c - (int)puVar29)) >> 2) *
                                     0x3a2e8ba3 & 0x3fffffff) * -0xb + -0xb;
                puStack_40 = puVar18;
                puStack_3c = puVar22;
              }
              param_1[0x41] = (int)puVar14;
              param_1[0x42] = (int)(puVar22 + 0xb);
              param_1[0x43] = iVar12;
              if (puVar29 != (uint *)0x0) {
                FUN_0c9c1eac(puVar29,(int)puVar32 - (int)puVar29);
              }
            }
            else {
              if (puVar18 != (uint *)0x0) {
                puVar18[5] = uVar1;
                puVar18[3] = (uint)puVar14;
                puVar18[4] = uStack_30;
                puVar18[10] = (uint)puStack_3c;
                puVar18[7] = (uint)puStack_40;
                *puVar18 = uVar6;
                puVar18[2] = (uint)param_1;
                puVar18[6] = uVar24;
                puVar18[1] = (uint)&UNK_0c3ebb45;
                puVar18[8] = 1;
                *(undefined2 *)(puVar18 + 9) = 0;
              }
              param_1[0x42] = (int)(puVar18 + 0xb);
            }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
            return 0;
          }
        }
      } while (uVar1 < uVar6);
      puVar3 = (undefined *)(uVar1 / uVar6);
    } while( true );
  }
  if (uVar24 < 0x7fffffbd) {
    if ((uint)(iVar19 * 0x745d1746) < uVar6) {
      iVar19 = uVar24 + 0x2c;
    }
    else {
      if (iVar19 * 0x745d1746 == 0) {
        iVar2 = 0;
        iVar19 = 0;
        uVar6 = uStack_30;
        goto LAB_0c3eaf3a;
      }
      iVar19 = iVar19 * 8;
    }
  }
  else {
    iVar19 = -4;
  }
  uStack_44 = uStack_30;
  uStack_48 = uVar1;
  iVar2 = FUN_0c9c1e5c(iVar19);
  puVar28 = (undefined4 *)param_1[0x41];
  puVar16 = (undefined4 *)param_1[0x42];
  puVar31 = (undefined4 *)param_1[0x43];
  iVar19 = iVar2 + iVar19;
  uVar6 = uStack_44;
  uVar1 = uStack_48;
LAB_0c3eaf3a:
  puVar20 = (undefined4 *)(iVar2 + uVar24);
  if (puVar20 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + uVar24) = uVar27;
    puVar20[5] = uVar1;
    puVar20[6] = iVar12;
    puVar20[3] = piVar13;
    puVar20[4] = uVar6;
    puVar20[7] = puStack_40;
    puVar20[2] = param_1;
    puVar20[10] = puStack_3c;
    puVar20[8] = 1;
    *(undefined2 *)(puVar20 + 9) = 0;
    puVar20[1] = &UNK_0c3ebb91;
  }
  puVar21 = puVar20;
  puVar26 = puVar16;
  if (puVar16 != puVar28) {
    do {
      puVar17 = puVar26 + -0xb;
      uVar27 = puVar26[-10];
      uVar8 = puVar26[-9];
      uVar10 = puVar26[-8];
      puVar21[-0xb] = *puVar17;
      puVar21[-10] = uVar27;
      puVar21[-9] = uVar8;
      puVar21[-8] = uVar10;
      uVar27 = puVar26[-6];
      uVar8 = puVar26[-5];
      uVar10 = puVar26[-4];
      puVar21[-7] = puVar26[-7];
      puVar21[-6] = uVar27;
      puVar21[-5] = uVar8;
      puVar21[-4] = uVar10;
      uVar27 = puVar26[-2];
      uVar8 = puVar26[-1];
      puVar21[-3] = puVar26[-3];
      puVar21[-2] = uVar27;
      puVar21[-1] = uVar8;
      puVar26 = puVar17;
      puVar21 = puVar21 + -0xb;
    } while (puVar28 != puVar17);
    puVar21 = puVar20 + (((uint)((int)puVar16 + (-0x2c - (int)puVar28)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
    puStack_40 = puVar16;
    puStack_3c = puVar20;
  }
  param_1[0x41] = (int)puVar21;
  param_1[0x42] = (int)(puVar20 + 0xb);
  param_1[0x43] = iVar19;
  if (puVar28 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar28,(int)puVar31 - (int)puVar28);
  }
                    /* WARNING: Read-only address (ram,0x0c3eb3fe) is written */
  return 0;
}


