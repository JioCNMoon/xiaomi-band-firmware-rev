// FUN_0c5c23f4 @ 0xc5c23f4  (thumb)

void FUN_0c5c23f4(int param_1,uint param_2,byte *param_3,float *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  byte bVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  undefined1 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 uStack_b0;
  uint uStack_80;
  undefined8 uStack_78;
  float *pfStack_6c;
  undefined4 *puStack_68;
  byte *pbStack_64;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  pbStack_64 = param_3;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar16 = 0x2cc3a210;
    goto code_r0x0ca4ef40;
  }
  puVar25 = *(undefined4 **)(param_1 + 0x60);
  puVar22 = *(undefined4 **)(param_1 + 0x58);
  uVar26 = *(uint *)(param_1 + 0x5c);
  if (*(char *)(param_1 + 0x2c) == '\n') {
    if (uVar26 < (uint)((int)puVar25 + (int)puVar22)) {
LAB_0c5c2640:
      if (uVar26 - (int)puVar25 != -1) {
LAB_0c5c2646:
        do {
          puVar25 = (undefined4 *)
                    (*(int *)(param_1 + 0x54) +
                    ((int)puVar25 - (int)puVar22 * ((uint)puVar25 / (uint)puVar22)) * 0x20);
          uStack_50 = *puVar25;
          uStack_4c = puVar25[1];
          uStack_48 = puVar25[2];
          uStack_44 = puVar25[3];
          uStack_40 = puVar25[4];
          fStack_3c = (float)puVar25[5];
          fStack_38 = (float)puVar25[6];
          iStack_34 = puVar25[7];
          *param_4 = *param_4 + (float)*(ushort *)((int)puVar25 + 0xe);
          iVar15 = *(int *)(param_1 + 0x28);
          uVar26 = *(int *)(iVar15 + 0x16c) + 1;
          *(uint *)(iVar15 + 0x16c) = uVar26;
          puVar25 = (undefined4 *)
                    (*(int *)(iVar15 + 0x164) +
                    (uVar26 - *(uint *)(iVar15 + 0x168) * (uVar26 / *(uint *)(iVar15 + 0x168))) *
                    0x20);
          if (puVar25 != (undefined4 *)0x0) {
            *puVar25 = uStack_50;
            puVar25[1] = uStack_4c;
            puVar25[2] = uStack_48;
            puVar25[3] = uStack_44;
            puVar25[4] = uStack_40;
            puVar25[5] = fStack_3c;
            puVar25[6] = fStack_38;
            puVar25[7] = iStack_34;
          }
          puVar22 = *(undefined4 **)(param_1 + 0x58);
          uVar26 = *(uint *)(param_1 + 0x5c);
          iVar15 = *(int *)(param_1 + 0x60);
          if (uVar26 < (uint)(iVar15 + (int)puVar22)) {
            if (uVar26 - iVar15 == -1) break;
            puVar25 = (undefined4 *)(iVar15 + 1);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
            if (uVar26 < (uint)((int)puVar22 + (int)puVar25)) goto LAB_0c5c2640;
LAB_0c5c2724:
            puVar25 = (undefined4 *)((uVar26 + 1) - (int)puVar22);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
            puVar20 = puVar22;
          }
          else if (uVar26 == 0xffffffff) {
            if (iVar15 == 0) break;
            puVar25 = (undefined4 *)(iVar15 + 1);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
            puVar20 = puVar25;
          }
          else {
            uVar27 = uVar26 + 1;
            puVar25 = (undefined4 *)(uVar27 - (int)puVar22);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
            uVar8 = uVar27;
            if (puVar22 != (undefined4 *)0x0) {
              puVar25 = (undefined4 *)((int)puVar25 + 1);
              *(undefined4 **)(param_1 + 0x60) = puVar25;
              uVar8 = (int)puVar22 + (int)puVar25;
            }
            if (uVar26 < uVar8) goto LAB_0c5c2640;
            puVar25 = (undefined4 *)(uVar27 - (int)puVar22);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
            puVar20 = puVar22;
          }
          if (puVar20 == (undefined4 *)0x0) break;
        } while( true );
      }
    }
    else {
      if (uVar26 != 0xffffffff) goto LAB_0c5c2724;
      if (puVar25 != (undefined4 *)0x0) goto LAB_0c5c2646;
    }
    fVar31 = *param_4;
  }
  else {
    puVar20 = &uStack_50;
    puStack_68 = puVar22;
    func_0x0c596e18(puVar20,0,0x20);
    pbVar5 = pbStack_64;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    if (uVar26 < (uint)((int)puVar25 + (int)puStack_68)) {
      puVar22 = (undefined4 *)((uVar26 + 1) - (int)puVar25);
    }
    else {
      if (uVar26 != 0xffffffff) {
        puVar25 = (undefined4 *)((uVar26 + 1) - (int)puStack_68);
        puVar22 = puStack_68;
      }
      else {
        puVar22 = (undefined4 *)-(int)puVar25;
      }
      if (uVar26 != 0xffffffff) {
        *(undefined4 **)(param_1 + 0x60) = puVar25;
      }
    }
    uVar8 = (uint)puVar22 & 0xff;
    uVar3 = (undefined2)param_2;
    if (uVar8 == 0) {
      uVar27 = 0;
      uVar14 = 0;
      uVar18 = 0;
LAB_0c5c2822:
      if (param_2 <= uVar14) goto LAB_0c5c25a4;
      bVar21 = *pbStack_64;
    }
    else {
      if (param_2 != 0) {
        uVar27 = 0;
        fVar32 = 0.0;
        uVar9 = 0;
        uVar18 = 0;
        uVar14 = 0;
        uVar23 = 0;
        puVar22 = puStack_68;
        fVar31 = fVar32;
        pfStack_6c = param_4;
        puStack_68 = puVar20;
        do {
          while( true ) {
            uVar16 = uStack_40;
            if (((uint)((int)puVar25 + (int)puVar22) <= uVar26) && (uVar26 != 0xffffffff)) {
              puVar25 = (undefined4 *)((uVar26 + 1) - (int)puVar22);
              *(undefined4 **)(param_1 + 0x60) = puVar25;
            }
            puVar20 = *(undefined4 **)(param_1 + 0x54);
            if (uVar26 - (int)puVar25 != -1) {
              puVar20 = puVar20 + ((int)puVar25 - (int)puVar22 * ((uint)puVar25 / (uint)puVar22)) *
                                  8;
            }
            fVar30 = (float)puVar20[6];
            fVar32 = fVar32 + (float)puVar20[5];
            uVar1 = *(ushort *)(puVar20 + 3);
            fStack_3c = fVar32;
            fStack_38 = fVar31 + fVar30;
            uVar10 = *(ushort *)(puVar20 + 4) + uVar27;
            uVar27 = uVar10 & 0xffff;
            uVar4 = (undefined2)(uVar1 + uVar9);
            uVar11 = *(ushort *)((int)puVar20 + 0xe) + uVar14;
            uVar14 = uVar11 & 0xffff;
            uVar2 = (undefined2)uVar10;
            uStack_40 = CONCAT22(uStack_40._2_2_,uVar2);
            uStack_4c = uVar18 + puVar20[1];
            uStack_44 = CONCAT22((short)uVar11,uVar4);
            uStack_50 = *puVar20;
            if (*(byte *)(puVar20 + 2) < 6) {
              iVar15 = (uint)*(byte *)(puVar20 + 2) * 2;
              *(short *)((int)&uStack_5c + iVar15) = *(short *)((int)&uStack_5c + iVar15) + 1;
            }
            uVar9 = uVar1 + uVar9 & 0xffff;
            uVar18 = uStack_4c;
            fVar31 = fVar31 + fVar30;
            if (param_2 <= uVar14) {
              uVar14 = uStack_58 & 0xffff;
              uVar29 = (uStack_5c & 0xffff) < uStack_5c >> 0x10;
              uVar18 = (uint)*(ushort *)((int)&uStack_5c + (uint)(byte)uVar29 * 2);
              uStack_44 = CONCAT22(uVar3,uVar4);
              uVar26 = uVar14;
              if (uVar14 <= uVar18) {
                uVar26 = uVar18;
              }
              uVar9 = uStack_58 >> 0x10;
              if (uVar18 < uVar14) {
                uVar29 = 2;
              }
              uVar14 = uVar9;
              if (uVar9 <= uVar26) {
                uVar14 = uVar26;
              }
              if (uVar26 < uVar9) {
                uVar29 = 3;
              }
              if (uVar14 < (uStack_54 & 0xffff)) {
                uVar29 = 4;
                uVar14 = uStack_54 & 0xffff;
              }
              if (uVar14 < uStack_54 >> 0x10) {
                uVar29 = 5;
              }
              uStack_48 = CONCAT31(uStack_48._1_3_,uVar29);
              if (uStack_4c != 0) {
                uVar26 = (uVar27 * 0x3c) / uStack_4c;
                if (0xfe < uVar26) {
                  uVar26 = 0xff;
                }
                uStack_40._3_1_ = SUB41(uVar16,3);
                uStack_40._0_3_ = CONCAT12((char)uVar26,uVar2);
                uStack_48 = CONCAT22((short)((uStack_4c * 100) / param_2),(undefined2)uStack_48);
              }
              iVar15 = *(int *)(param_1 + 0x28);
              uVar26 = *(int *)(iVar15 + 0x16c) + 1;
              *(uint *)(iVar15 + 0x16c) = uVar26;
              puVar25 = (undefined4 *)
                        (*(int *)(iVar15 + 0x164) +
                        (uVar26 - *(uint *)(iVar15 + 0x168) * (uVar26 / *(uint *)(iVar15 + 0x168)))
                        * 0x20);
              if (puVar25 != (undefined4 *)0x0) {
                uVar16 = puStack_68[1];
                uVar19 = puStack_68[2];
                uVar24 = puStack_68[3];
                *puVar25 = *puStack_68;
                puVar25[1] = uVar16;
                puVar25[2] = uVar19;
                puVar25[3] = uVar24;
                uVar16 = puStack_68[5];
                uVar19 = puStack_68[6];
                uVar24 = puStack_68[7];
                puVar25[4] = puStack_68[4];
                puVar25[5] = uVar16;
                puVar25[6] = uVar19;
                puVar25[7] = uVar24;
              }
              *pbStack_64 = *pbStack_64 + 1;
              func_0x0c596e18(puStack_68,0,0x20);
              puVar22 = *(undefined4 **)(param_1 + 0x58);
              uVar26 = *(uint *)(param_1 + 0x5c);
              uVar27 = 0;
              fVar32 = 0.0;
              uStack_58 = 0;
              uStack_54 = 0;
              puVar25 = *(undefined4 **)(param_1 + 0x60);
              uStack_5c = 0;
              uVar9 = uVar27;
              uVar14 = uVar27;
              uVar18 = uVar27;
              fVar31 = fVar32;
            }
            puVar20 = puStack_68;
            param_4 = pfStack_6c;
            if ((uint)((int)puVar25 + (int)puVar22) <= uVar26) break;
            if (uVar26 - (int)puVar25 != -1) goto LAB_0c5c2770;
LAB_0c5c2774:
            uVar23 = uVar23 + 1;
            if (uVar8 == uVar23) goto LAB_0c5c2822;
          }
          if (uVar26 == 0xffffffff) {
            if (puVar25 == (undefined4 *)0x0) goto LAB_0c5c2774;
LAB_0c5c2770:
            puVar25 = (undefined4 *)((int)puVar25 + 1);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
            goto LAB_0c5c2774;
          }
          puVar25 = (undefined4 *)((uVar26 + 1) - (int)puVar22);
          *(undefined4 **)(param_1 + 0x60) = puVar25;
          if (puVar22 != (undefined4 *)0x0) goto LAB_0c5c2770;
          uVar23 = uVar23 + 1;
        } while (uVar8 != uVar23);
        goto LAB_0c5c2822;
      }
      uVar27 = 0;
      puVar22 = puStack_68;
      do {
        while( true ) {
          if (((uint)((int)puVar22 + (int)puVar25) <= uVar26) && (uVar26 != 0xffffffff)) {
            puVar25 = (undefined4 *)((uVar26 + 1) - (int)puVar22);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
          }
          puVar13 = *(undefined4 **)(param_1 + 0x54);
          if (uVar26 - (int)puVar25 != -1) {
            puVar13 = puVar13 + ((int)puVar25 - (int)puVar22 * ((uint)puVar25 / (uint)puVar22)) * 8;
          }
          fVar31 = (float)puVar13[5];
          fVar32 = (float)puVar13[6];
          uVar2 = *(undefined2 *)(puVar13 + 3);
          uStack_4c = puVar13[1];
          uStack_44 = CONCAT22(uStack_44._2_2_,uVar2);
          uStack_40 = CONCAT22(uStack_40._2_2_,*(undefined2 *)(puVar13 + 4));
          uStack_50 = *puVar13;
          fStack_3c = fVar31 + 0.0;
          fStack_38 = fVar32 + 0.0;
          uStack_5c = uStack_54;
          uStack_58 = uStack_54;
          if (*(byte *)(puVar13 + 2) < 6) {
            iVar15 = (uint)*(byte *)(puVar13 + 2) * 2;
            *(short *)((int)&uStack_5c + iVar15) = *(short *)((int)&uStack_5c + iVar15) + 1;
          }
          uVar18 = uStack_58 & 0xffff;
          uVar29 = (uStack_5c & 0xffff) < uStack_5c >> 0x10;
          uVar14 = (uint)*(ushort *)((int)&uStack_5c + (uint)(byte)uVar29 * 2);
          uVar26 = uVar18;
          if (uVar18 <= uVar14) {
            uVar26 = uVar14;
          }
          uVar9 = uStack_58 >> 0x10;
          if (uVar18 > uVar14) {
            uVar29 = 2;
          }
          uVar14 = uVar26;
          if (uVar26 < uVar9) {
            uVar14 = uVar9;
          }
          if (uVar26 < uVar9) {
            uVar29 = 3;
          }
          if (uVar14 < (uStack_54 & 0xffff)) {
            uVar29 = 4;
            uVar14 = uStack_54 & 0xffff;
          }
          if (uVar14 < uStack_54 >> 0x10) {
            uVar29 = 5;
          }
          iVar15 = *(int *)(param_1 + 0x28);
          uStack_48 = CONCAT31(uStack_48._1_3_,uVar29);
          uVar26 = *(int *)(iVar15 + 0x16c) + 1;
          *(uint *)(iVar15 + 0x16c) = uVar26;
          puVar25 = (undefined4 *)
                    (*(int *)(iVar15 + 0x164) +
                    (uVar26 - *(uint *)(iVar15 + 0x168) * (uVar26 / *(uint *)(iVar15 + 0x168))) *
                    0x20);
          uStack_44 = CONCAT22(uVar3,uVar2);
          if (puVar25 != (undefined4 *)0x0) {
            *puVar25 = uStack_50;
            puVar25[1] = uStack_4c;
            puVar25[2] = uStack_48;
            puVar25[3] = uStack_44;
            puVar25[4] = uStack_40;
            puVar25[5] = fVar31 + 0.0;
            puVar25[6] = fVar32 + 0.0;
            puVar25[7] = iStack_34;
          }
          *pbVar5 = *pbVar5 + 1;
          func_0x0c596e18(puVar20,0,0x20);
          puVar22 = *(undefined4 **)(param_1 + 0x58);
          uVar26 = *(uint *)(param_1 + 0x5c);
          puVar25 = *(undefined4 **)(param_1 + 0x60);
          uStack_5c = param_2;
          uStack_58 = param_2;
          uStack_54 = param_2;
          if (uVar26 < (uint)((int)puVar22 + (int)puVar25)) break;
          puVar13 = puVar25;
          if (uVar26 != 0xffffffff) {
            puVar25 = (undefined4 *)((uVar26 + 1) - (int)puVar22);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
            puVar13 = puVar22;
          }
          if (puVar13 != (undefined4 *)0x0) {
LAB_0c5c247a:
            puVar25 = (undefined4 *)((int)puVar25 + 1);
            *(undefined4 **)(param_1 + 0x60) = puVar25;
          }
          uVar27 = uVar27 + 1;
          if (uVar8 == uVar27) goto LAB_0c5c259e;
        }
        if (uVar26 - (int)puVar25 != -1) goto LAB_0c5c247a;
        uVar27 = uVar27 + 1;
      } while (uVar8 != uVar27);
LAB_0c5c259e:
      uVar27 = 0;
      uVar18 = 0;
LAB_0c5c25a4:
      uVar23 = uStack_5c & 0xffff;
      uVar8 = uStack_5c >> 0x10;
      uVar9 = uStack_58 & 0xffff;
      uVar14 = uVar23;
      uVar26 = uVar23;
      if (uVar23 < uVar8) {
        uVar14 = 1;
        uVar26 = uVar8;
      }
      uVar29 = (undefined1)uVar14;
      if (uVar8 <= uVar23) {
        uVar29 = 0;
      }
      uVar8 = uVar9;
      if (uVar9 <= uVar26) {
        uVar8 = uVar26;
      }
      uVar14 = uStack_58 >> 0x10;
      if (uVar26 < uVar9) {
        uVar29 = 2;
      }
      uVar26 = uVar14;
      if (uVar14 <= uVar8) {
        uVar26 = uVar8;
      }
      if (uVar8 < uVar14) {
        uVar29 = 3;
      }
      if (uVar26 < (uStack_54 & 0xffff)) {
        uVar29 = 4;
        uVar26 = uStack_54 & 0xffff;
      }
      uStack_44 = CONCAT22(uVar3,(undefined2)uStack_44);
      if (uVar26 < uStack_54 >> 0x10) {
        uVar29 = 5;
      }
      uStack_48 = CONCAT31(uStack_48._1_3_,uVar29);
      if ((uVar18 != 0) && (param_2 != 0)) {
        uVar26 = (uVar27 * 0x3c) / uVar18;
        if (0xfe < uVar26) {
          uVar26 = 0xff;
        }
        uStack_40._0_3_ = CONCAT12((char)uVar26,(undefined2)uStack_40);
        uStack_48 = CONCAT22((short)((uVar18 * 100) / param_2),(undefined2)uStack_48);
      }
      iVar15 = *(int *)(param_1 + 0x28);
      uVar26 = *(int *)(iVar15 + 0x16c) + 1;
      *(uint *)(iVar15 + 0x16c) = uVar26;
      puVar25 = (undefined4 *)
                (*(int *)(iVar15 + 0x164) +
                (uVar26 - *(uint *)(iVar15 + 0x168) * (uVar26 / *(uint *)(iVar15 + 0x168))) * 0x20);
      if (puVar25 != (undefined4 *)0x0) {
        uVar16 = puVar20[1];
        uVar19 = puVar20[2];
        uVar24 = puVar20[3];
        *puVar25 = *puVar20;
        puVar25[1] = uVar16;
        puVar25[2] = uVar19;
        puVar25[3] = uVar24;
        uVar16 = puVar20[5];
        uVar19 = puVar20[6];
        uVar24 = puVar20[7];
        puVar25[4] = puVar20[4];
        puVar25[5] = uVar16;
        puVar25[6] = uVar19;
        puVar25[7] = uVar24;
      }
      bVar21 = *pbStack_64 + 1;
      *pbStack_64 = bVar21;
    }
    fVar31 = (float)bVar21 * (float)(longlong)(int)param_2;
    *param_4 = fVar31;
  }
  uStack_78 = FUN_0ca9d35c(fVar31);
  uStack_80 = (uint)*pbStack_64;
  FUN_0ca4ef40(6,0,0x2cc3a248,0x2cc397c8);
  iVar15 = *(int *)(param_1 + 0x28);
  if (iVar15 != 0) {
    iVar17 = *(int *)(iVar15 + 0x170);
    iVar6 = *(int *)(iVar15 + 0x168);
    uVar27 = *(uint *)(iVar15 + 0x16c);
    uVar8 = iVar17 + iVar6;
    uVar26 = uVar27;
    iVar12 = iVar17;
    if ((uVar8 <= uVar27) && (uVar27 != 0xffffffff)) {
      iVar12 = (uVar27 + 1) - iVar6;
      *(int *)(iVar15 + 0x170) = iVar12;
      iVar15 = *(int *)(param_1 + 0x28);
      iVar6 = *(int *)(iVar15 + 0x168);
      iVar17 = *(int *)(iVar15 + 0x170);
      uVar8 = iVar17 + iVar6;
      uVar26 = *(uint *)(iVar15 + 0x16c);
    }
    fVar31 = 0.0;
    do {
      if ((uVar8 <= uVar26) && (uVar26 != 0xffffffff)) {
        iVar17 = (uVar26 + 1) - iVar6;
        *(int *)(iVar15 + 0x170) = iVar17;
        iVar15 = *(int *)(param_1 + 0x28);
      }
      if ((uVar26 - iVar17 == -1) || (*(int *)(iVar15 + 0x104) < 1)) goto LAB_0c5c1d86;
      uVar26 = *(uint *)(iVar15 + 0x168);
      uVar14 = *(uint *)(iVar15 + 0x16c);
      uVar8 = *(uint *)(iVar15 + 0x170);
      if (uVar14 < uVar8 + uVar26) {
        iVar6 = *(int *)(iVar15 + 0x164);
        if (uVar14 - uVar8 != -1) {
          iVar6 = iVar6 + (uVar8 - uVar26 * (uVar8 / uVar26)) * 0x20;
        }
LAB_0c5c1c40:
        *(uint *)(iVar15 + 0x120) = *(int *)(iVar15 + 0x120) + (uint)*(ushort *)(iVar6 + 0xe);
        *(short *)(*(int *)(param_1 + 0x28) + 0x12a) =
             *(short *)(*(int *)(param_1 + 0x28) + 0x12a) + *(short *)(iVar6 + 0x10);
        *(short *)(*(int *)(param_1 + 0x28) + 0x132) =
             (short)*(undefined4 *)(iVar6 + 4) + *(short *)(*(int *)(param_1 + 0x28) + 0x132);
        iVar15 = *(int *)(param_1 + 0x28);
        uVar1 = *(ushort *)(iVar6 + 10);
        if (uVar1 < *(ushort *)(iVar15 + 0x126)) {
          *(ushort *)(iVar15 + 0x126) = uVar1;
          iVar15 = *(int *)(param_1 + 0x28);
        }
        if (*(ushort *)(iVar15 + 0x128) < uVar1) {
          *(ushort *)(iVar15 + 0x128) = uVar1;
          iVar15 = *(int *)(param_1 + 0x28);
        }
        if (*(byte *)(iVar15 + 0x134) < *(byte *)(iVar6 + 0x12)) {
          *(byte *)(iVar15 + 0x134) = *(byte *)(iVar6 + 0x12);
          iVar15 = *(int *)(param_1 + 0x28);
        }
        uVar1 = *(ushort *)(iVar6 + 0xc);
        if ((uint)uVar1 < (uint)*(ushort *)(iVar15 + 0x130)) {
          *(ushort *)(iVar15 + 0x130) = uVar1;
          iVar15 = *(int *)(param_1 + 0x28);
        }
        *(uint *)(iVar15 + 0x114) = *(int *)(iVar15 + 0x114) + (uint)uVar1;
        *(short *)(*(int *)(param_1 + 0x28) + 300) = *(short *)(*(int *)(param_1 + 0x28) + 300) + 1;
        iVar17 = *(int *)(param_1 + 0x28);
        bVar21 = *(byte *)(iVar6 + 8);
        *(byte *)(iVar17 + 0x180) = bVar21;
        iVar15 = (uint)bVar21 + iVar17;
        *(char *)(iVar15 + 0x181) = *(char *)(iVar15 + 0x181) + '\x01';
        *(uint *)(iVar17 + 0x17c) = *(int *)(iVar17 + 0x17c) + (uint)*(ushort *)(iVar6 + 10);
        *(short *)(iVar17 + 0x18a) = *(short *)(iVar17 + 0x18a) + *(short *)(iVar6 + 0xc);
        *(short *)(iVar17 + 0x17a) = *(short *)(iVar17 + 0x17a) + *(short *)(iVar6 + 0xe);
        *(short *)(iVar17 + 0x178) = *(short *)(iVar17 + 0x178) + 1;
      }
      else {
        if (uVar14 == 0xffffffff) {
          iVar6 = *(int *)(iVar15 + 0x164);
          if (uVar8 != 0) goto LAB_0c5c1d44;
          goto LAB_0c5c1c40;
        }
        uVar8 = (uVar14 + 1) - uVar26;
        *(uint *)(iVar15 + 0x170) = uVar8;
        iVar6 = *(int *)(iVar15 + 0x164);
        iVar15 = *(int *)(param_1 + 0x28);
        if (uVar14 + (uVar26 - (uVar14 + 1)) != -1) {
LAB_0c5c1d44:
          iVar6 = iVar6 + (uVar8 - uVar26 * (uVar8 / uVar26)) * 0x20;
        }
        if (iVar15 != 0) goto LAB_0c5c1c40;
        FUN_0ca4ef40(3,0,0x2cc39948,0x2cc397c8);
      }
      FUN_0c5c199c(param_1,iVar6);
      iVar15 = *(int *)(param_1 + 0x28);
      iVar6 = *(int *)(iVar15 + 0x168);
      uVar26 = *(uint *)(iVar15 + 0x16c);
      iVar17 = *(int *)(iVar15 + 0x170);
      uVar8 = iVar17 + iVar6;
      if (uVar26 < uVar8) {
        if (uVar26 - iVar17 != -1) goto LAB_0c5c1be6;
      }
      else {
        if (uVar26 == 0xffffffff) {
          if (iVar17 == 0) goto code_r0x0c5c1d7a;
LAB_0c5c1be6:
          *(int *)(iVar15 + 0x170) = iVar17 + 1;
        }
        else {
          iVar17 = (uVar26 + 1) - iVar6;
          *(int *)(iVar15 + 0x170) = iVar17;
          if (iVar6 != 0) goto LAB_0c5c1be6;
        }
        iVar15 = *(int *)(param_1 + 0x28);
        iVar6 = *(int *)(iVar15 + 0x168);
        uVar26 = *(uint *)(iVar15 + 0x16c);
        iVar17 = *(int *)(iVar15 + 0x170);
        uVar8 = iVar17 + iVar6;
      }
      fVar31 = (float)((int)fVar31 + 1);
    } while( true );
  }
  uVar16 = 0x2cc3a0f4;
  goto code_r0x0ca4ef40;
code_r0x0c5c1d7a:
  fVar31 = (float)((int)fVar31 + 1);
LAB_0c5c1d86:
  if ((((fVar31 != 0.0) && (iVar6 = *(int *)(iVar15 + 0x174), iVar6 != 0)) &&
      (*(char *)(iVar6 + 0x14c) != '\0')) && (*(char *)(iVar6 + 0x144) != '\0')) {
    iVar15 = FUN_0ca2a488(iVar6 + 0x44);
    if (iVar15 != 0) {
      fStack_38 = (float)(iVar6 + 0x44);
      FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8);
    }
    *(undefined1 *)(iVar6 + 0x144) = 0;
    *(undefined4 *)(iVar6 + 0x148) = 0;
    *(undefined1 *)(iVar6 + 0x14c) = 0;
    iVar15 = *(int *)(param_1 + 0x28);
  }
  iVar6 = *(int *)(iVar15 + 0x170);
  iVar17 = *(int *)(iVar15 + 0x168);
  uVar26 = *(uint *)(iVar15 + 0x16c);
  if (uVar26 < (uint)(iVar6 + iVar17)) {
    iVar7 = *(int *)(param_1 + 100);
    uVar8 = (uint)(uVar26 - iVar6 == -1);
    if (iVar7 != 0) goto LAB_0c5c1dda;
    iStack_34 = (uVar26 + 1) - iVar6;
  }
  else {
    if (uVar26 == 0xffffffff) {
      iVar7 = *(int *)(param_1 + 100);
      uVar8 = (uint)(iVar6 == 0);
      if (iVar7 == 0) {
        iStack_34 = -iVar6;
        goto LAB_0c5c1e0a;
      }
LAB_0c5c1dda:
      if (*(code **)(iVar7 + 0x14) != (code *)0x0) {
        uVar8 = (**(code **)(iVar7 + 0x14))(param_1);
      }
    }
    else {
      *(uint *)(iVar15 + 0x170) = (uVar26 + 1) - iVar17;
      iVar7 = *(int *)(param_1 + 100);
      uVar8 = (uint)(iVar17 == 0);
      if (iVar7 != 0) goto LAB_0c5c1dda;
    }
    iVar15 = *(int *)(param_1 + 0x28);
    iVar17 = *(int *)(iVar15 + 0x170);
    iStack_34 = *(int *)(iVar15 + 0x168);
    uVar26 = *(uint *)(iVar15 + 0x16c);
    iVar6 = uVar26 + 1;
    if (uVar26 < (uint)(iVar17 + iStack_34)) {
      iStack_34 = iVar6 - iVar17;
    }
    else {
      if (uVar26 != 0xffffffff) {
        iVar6 = iVar6 - iStack_34;
      }
      if (uVar26 != 0xffffffff) {
        *(int *)(iVar15 + 0x170) = iVar6;
        iVar15 = *(int *)(param_1 + 0x28);
      }
      else {
        iStack_34 = -iVar17;
      }
    }
  }
LAB_0c5c1e0a:
  uStack_30 = *(undefined4 *)(iVar15 + 0x104);
  fStack_38 = fVar31;
  FUN_0ca4ef40(6,0,0x2cc3a12c,0x2cc397c8);
  if (uVar8 == 0) {
    return;
  }
  if (((uVar27 - iVar12 == -1) && (fVar31 == 0.0)) &&
     (*(short *)(*(int *)(param_1 + 0x28) + 300) == 0)) {
    func_0x0c596e18(*(int *)(param_1 + 0x28) + 0x118,0,0x40);
    iVar15 = *(int *)(param_1 + 0x28);
    uVar16 = *(undefined4 *)(iVar15 + 0xfc);
  }
  else {
    FUN_0c5c0a80(param_1);
    iVar15 = *(int *)(param_1 + 0x28);
    if (iVar15 == 0) {
      uVar16 = 0x2cc39a64;
      goto code_r0x0ca4ef40;
    }
    uVar16 = *(undefined4 *)(iVar15 + 0xfc);
  }
  FUN_0c287554(uVar16,iVar15 + 0x118,uRam2cdbc298);
  if (*(char *)(param_1 + 0x2d) != '\x02') {
    return;
  }
  iVar15 = *(int *)(param_1 + 0x28);
  if (iVar15 == 0) {
    uVar16 = 0x2cc39978;
code_r0x0ca4ef40:
    iVar15 = FUN_0ca4efc4();
    if (iVar15 != 0) {
      FUN_0c9fbb04(3,0,uVar16,&stack0xffffffdc);
    }
    return;
  }
  iVar6 = *(int *)(iVar15 + 0x168);
  uVar26 = *(uint *)(iVar15 + 0x16c);
  iVar12 = *(int *)(iVar15 + 0x170);
  if (uVar26 < (uint)(iVar12 + iVar6)) {
    if (uVar26 - iVar12 != -1) {
      iVar12 = (uVar26 + 1) - iVar12;
      goto LAB_0c5c096c;
    }
  }
  else if (uVar26 == 0xffffffff) {
    if (iVar12 != 0) {
      iVar12 = -iVar12;
      goto LAB_0c5c096c;
    }
  }
  else {
    *(uint *)(iVar15 + 0x170) = (uVar26 + 1) - iVar6;
    if (iVar6 != 0) {
      iVar17 = *(int *)(param_1 + 0x28);
      iVar6 = *(int *)(iVar17 + 0x170);
      iVar12 = *(int *)(iVar17 + 0x168);
      uVar26 = *(uint *)(iVar17 + 0x16c);
      iVar15 = uVar26 + 1;
      if (uVar26 < (uint)(iVar6 + iVar12)) {
        iVar12 = iVar15 - iVar6;
      }
      else {
        if (uVar26 != 0xffffffff) {
          iVar15 = iVar15 - iVar12;
        }
        else {
          iVar12 = -iVar6;
        }
        if (uVar26 != 0xffffffff) {
          *(int *)(iVar17 + 0x170) = iVar15;
        }
      }
LAB_0c5c096c:
      FUN_0ca4ef40(4,0,0x2cc399c8,0x2cc397c8,iVar12);
LAB_0c5c097a:
      iVar15 = *(int *)(param_1 + 0x28);
      uVar8 = *(uint *)(iVar15 + 0x170);
      uVar26 = *(uint *)(iVar15 + 0x168);
      uVar27 = *(uint *)(iVar15 + 0x16c);
      if (uVar27 < uVar8 + uVar26) {
        if (uVar27 - uVar8 == -1) goto LAB_0c5c068e;
LAB_0c5c0a1e:
        iVar15 = *(int *)(iVar15 + 0x164);
LAB_0c5c0a22:
        iVar15 = iVar15 + (uVar8 - uVar26 * (uVar8 / uVar26)) * 0x20;
      }
      else {
        if (uVar27 == 0xffffffff) {
          if (uVar8 != 0) goto LAB_0c5c0a1e;
          goto LAB_0c5c068e;
        }
        *(uint *)(iVar15 + 0x170) = (uVar27 + 1) - uVar26;
        if (uVar26 == 0) goto LAB_0c5c068e;
        iVar15 = *(int *)(param_1 + 0x28);
        uVar8 = *(uint *)(iVar15 + 0x170);
        uVar26 = *(uint *)(iVar15 + 0x168);
        uVar27 = *(uint *)(iVar15 + 0x16c);
        if (uVar27 < uVar8 + uVar26) {
          uVar27 = uVar27 - uVar8;
        }
        else if (uVar27 == 0xffffffff) {
          uVar27 = ~uVar8;
        }
        else {
          uVar8 = (uVar27 + 1) - uVar26;
          uVar27 = uVar27 + (uVar26 - (uVar27 + 1));
          *(uint *)(iVar15 + 0x170) = uVar8;
        }
        iVar15 = *(int *)(iVar15 + 0x164);
        if (uVar27 != 0xffffffff) goto LAB_0c5c0a22;
      }
      FUN_0c5c0534(param_1,iVar15);
      iVar15 = *(int *)(param_1 + 0x28);
      iVar12 = *(int *)(iVar15 + 0x170);
      iVar6 = *(int *)(iVar15 + 0x168);
      uVar8 = *(uint *)(iVar15 + 0x16c);
      uVar26 = iVar12 + iVar6;
      if ((uVar26 <= uVar8) && (uVar8 != 0xffffffff)) {
        uVar26 = uVar8 + 1;
        iVar12 = uVar26 - iVar6;
        *(int *)(iVar15 + 0x170) = iVar12;
      }
      if (uVar8 - iVar12 != -1) {
        if ((uVar26 <= uVar8) && (uVar8 != 0xffffffff)) {
          iVar12 = (uVar8 + 1) - iVar6;
        }
        *(int *)(iVar15 + 0x170) = iVar12 + 1;
      }
      goto LAB_0c5c097a;
    }
  }
LAB_0c5c068e:
  func_0x0c596e18(&iStack_b8,0,0xa0);
  uStack_c8 = 0;
  iStack_c4 = 0;
  iStack_c0 = 0;
  uStack_bc = 0;
  FUN_0ca61a5c(1,&uStack_c8);
  uStack_b0 = 1;
  iVar15 = iStack_c4 +
           ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
            (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
  uVar26 = iStack_c0 / 1000;
  iStack_b8 = uStack_c8 * 1000000 + uVar26;
  iStack_b4 = iStack_c4 +
              (((iVar15 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar15) -
              (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
              (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
              ((int)uVar26 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar26);
  FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8),&iStack_b8,uRam2cdbc290);
  FUN_0ca4ef40(6,0,0x2cc399a4,0x2cc397c8);
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf4));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xfc));
  FUN_0c54f0fc(param_1,0x2cdbc2dc,0);
  FUN_0c54f3e8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf0));
  FUN_0cad3e22(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x100));
  iVar15 = *(int *)(param_1 + 0x28);
  iVar12 = *(int *)(iVar15 + 0x174);
  if (iVar12 != 0) {
    if (*(char *)(iVar12 + 0x144) != '\0') {
      iVar15 = FUN_0ca2a488(iVar12 + 0x44);
      if (iVar15 != 0) {
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,iVar12 + 0x44);
      }
      *(undefined1 *)(iVar12 + 0x144) = 0;
      *(undefined4 *)(iVar12 + 0x148) = 0;
    }
    iVar15 = *(int *)(iVar12 + 4);
    if (iVar15 != 0) {
      *(int *)(iVar12 + 8) = iVar15;
      FUN_0c9c1eac(iVar15,*(int *)(iVar12 + 0xc) - iVar15);
    }
    FUN_0c9c1eac(iVar12,0x150);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x174) = 0;
    iVar15 = *(int *)(param_1 + 0x28);
    if (iVar15 == 0) {
      iVar15 = *(int *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x28) = 0;
      goto joined_r0x0c5c0938;
    }
  }
  uVar8 = *(uint *)(iVar15 + 0x16c);
  *(undefined4 *)(iVar15 + 0x160) = 0x2cdbee64;
  iVar12 = *(int *)(iVar15 + 0x168);
  uVar26 = *(uint *)(iVar15 + 0x170);
  if (uVar8 == 0xffffffff) {
    while (uVar26 != 0) {
      uVar26 = uVar26 + 1;
      *(uint *)(iVar15 + 0x170) = uVar26;
    }
  }
  else {
    uVar27 = (uVar8 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar8 < uVar26) {
        bVar28 = uVar26 == uVar8 + 1;
        uVar26 = uVar26 + 1;
        if (bVar28) goto LAB_0c5c081c;
        *(uint *)(iVar15 + 0x170) = uVar26;
      }
      *(uint *)(iVar15 + 0x170) = uVar27;
    }
    else {
      while ((uVar14 = uVar27, iVar12 + uVar26 <= uVar8 || (uVar14 = uVar26, uVar8 - uVar26 != -1)))
      {
        uVar26 = uVar14 + 1;
        *(uint *)(iVar15 + 0x170) = uVar26;
      }
    }
  }
LAB_0c5c081c:
  FUN_0c9c1e9c(*(undefined4 *)(iVar15 + 0x164));
  uVar8 = *(uint *)(iVar15 + 0x38);
  *(undefined4 *)(iVar15 + 0x2c) = 0x2cdbee34;
  iVar12 = *(int *)(iVar15 + 0x34);
  uVar26 = *(uint *)(iVar15 + 0x3c);
  if (uVar8 == 0xffffffff) {
    while (uVar26 != 0) {
      uVar26 = uVar26 + 1;
      *(uint *)(iVar15 + 0x3c) = uVar26;
    }
  }
  else {
    uVar27 = (uVar8 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar8 < uVar26) {
        bVar28 = uVar26 == uVar8 + 1;
        uVar26 = uVar26 + 1;
        if (bVar28) goto LAB_0c5c0874;
        *(uint *)(iVar15 + 0x3c) = uVar26;
      }
      *(uint *)(iVar15 + 0x3c) = uVar27;
    }
    else {
      while ((uVar14 = uVar27, uVar26 + iVar12 <= uVar8 || (uVar14 = uVar26, uVar8 - uVar26 != -1)))
      {
        uVar26 = uVar14 + 1;
        *(uint *)(iVar15 + 0x3c) = uVar26;
      }
    }
  }
LAB_0c5c0874:
  FUN_0c9c1e9c(*(undefined4 *)(iVar15 + 0x30));
  uVar8 = *(uint *)(iVar15 + 0x24);
  *(undefined4 *)(iVar15 + 0x18) = 0x2cd77f74;
  iVar12 = *(int *)(iVar15 + 0x20);
  uVar26 = *(uint *)(iVar15 + 0x28);
  if (uVar8 == 0xffffffff) {
    while (uVar26 != 0) {
      uVar26 = uVar26 + 1;
      *(uint *)(iVar15 + 0x28) = uVar26;
    }
  }
  else {
    uVar27 = (uVar8 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar8 < uVar26) {
        bVar28 = uVar8 + 1 == uVar26;
        uVar26 = uVar26 + 1;
        if (bVar28) goto LAB_0c5c08ca;
        *(uint *)(iVar15 + 0x28) = uVar26;
      }
      *(uint *)(iVar15 + 0x28) = uVar27;
    }
    else {
      while ((uVar14 = uVar27, iVar12 + uVar26 <= uVar8 || (uVar14 = uVar26, uVar8 - uVar26 != -1)))
      {
        uVar26 = uVar14 + 1;
        *(uint *)(iVar15 + 0x28) = uVar26;
      }
    }
  }
LAB_0c5c08ca:
  FUN_0c9c1e9c(*(undefined4 *)(iVar15 + 0x1c));
  uVar8 = *(uint *)(iVar15 + 0x10);
  *(undefined4 *)(iVar15 + 4) = 0x2cd77f44;
  iVar12 = *(int *)(iVar15 + 0xc);
  uVar26 = *(uint *)(iVar15 + 0x14);
  if (uVar8 == 0xffffffff) {
    while (uVar26 != 0) {
      uVar26 = uVar26 + 1;
      *(uint *)(iVar15 + 0x14) = uVar26;
    }
  }
  else {
    uVar27 = (uVar8 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar8 < uVar26) {
        bVar28 = uVar8 + 1 == uVar26;
        uVar26 = uVar26 + 1;
        if (bVar28) goto LAB_0c5c0920;
        *(uint *)(iVar15 + 0x14) = uVar26;
      }
      *(uint *)(iVar15 + 0x14) = uVar27;
    }
    else {
      while ((uVar14 = uVar27, iVar12 + uVar26 <= uVar8 || (uVar14 = uVar26, uVar8 - uVar26 != -1)))
      {
        uVar26 = uVar14 + 1;
        *(uint *)(iVar15 + 0x14) = uVar26;
      }
    }
  }
LAB_0c5c0920:
  FUN_0c9c1e9c(*(undefined4 *)(iVar15 + 8));
  FUN_0c9c1eac(iVar15,0x1f0);
  iVar15 = *(int *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x28) = 0;
joined_r0x0c5c0938:
  if ((iVar15 != 0) && (*(code **)(iVar15 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5c07bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar15 + 4))(param_1);
    return;
  }
  return;
}


