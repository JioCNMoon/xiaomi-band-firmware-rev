// FUN_0c4010ec @ 0xc4010ec  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4010ec(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  byte bVar21;
  byte bVar22;
  uint unaff_r10;
  byte bVar23;
  undefined4 uVar24;
  uint *puVar25;
  uint *puVar26;
  byte *pbVar27;
  byte *pbVar28;
  undefined8 uVar29;
  byte abStack_1d0 [124];
  int iStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  int iStack_13c;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  int iStack_110;
  byte abStack_10c [16];
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  undefined1 *puStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined8 *puStack_d4;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined4 uStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  int iStack_98;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  puVar25 = &uStack_60;
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar1 << 1));
    uVar3 = (int)&uStack_60 + 1;
    if (uVar1 != 0) goto LAB_0c4011ec;
  }
  else {
    uVar11 = uVar1 + 0x10 & 0xfffffff0;
    uVar3 = FUN_0c9c1e5c(uVar11);
    uStack_60 = uVar11 | 1;
    uStack_5c = uVar1;
    uStack_58 = uVar3;
LAB_0c4011ec:
    uVar3 = func_0x0c595e30(uVar3,param_2,uVar1);
  }
  uVar10 = 0;
  iVar9 = *(int *)(param_1 + 4);
  *(undefined1 *)(uVar3 + uVar1) = 0;
  uVar16 = uStack_58;
  uVar11 = uStack_5c;
  uVar20 = iVar9 + 0x4c;
  iStack_54 = *(int *)(param_1 + 0xac);
  uVar1 = uStack_60 & 1;
  uVar17 = uStack_60 & 1;
  if ((uStack_60 & 1) == 0) {
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    uStack_48 = uStack_58;
    goto LAB_0c401134;
  }
  if (uStack_5c < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uStack_5c << 1));
    uVar3 = (int)&uStack_50 + 1;
  }
  else {
    if (0xffffffef < uStack_5c) {
      uVar29 = FUN_0ca47fd4();
      uVar2 = (undefined4)((ulonglong)uVar29 >> 0x20);
      uVar16 = (uint)uVar29;
      uVar1 = uVar16;
      if (uVar16 == 0) goto LAB_0c4012a0;
      uStack_84 = uVar11;
      puVar26 = &uStack_d8;
      puVar25 = &uStack_d8;
      uVar24 = *(undefined4 *)(uVar16 + 0xac);
      uStack_80 = param_1;
      uStack_7c = uVar17;
      puStack_78 = (undefined1 *)&uStack_60;
      uStack_74 = param_3;
      uStack_70 = uVar20;
      uVar1 = func_0x0c5975d8(uVar2);
      unaff_r10 = uStack_60;
      if (uVar1 < 0xb) {
        uStack_cc = CONCAT31(uStack_cc._1_3_,(char)(uVar1 << 1));
        iVar9 = (int)&uStack_cc + 1;
        if (uVar1 != 0) goto LAB_0c401362;
      }
      else {
        puStack_d4 = (undefined8 *)(uVar1 + 0x10 & 0xfffffff0);
        iVar9 = FUN_0c9c1e5c(puStack_d4);
        uStack_cc = (uint)puStack_d4 | 1;
        uStack_c8 = uVar1;
        iStack_c4 = iVar9;
LAB_0c401362:
        iVar9 = func_0x0c595e30(iVar9,uVar2,uVar1);
      }
      *(undefined1 *)(iVar9 + uVar1) = 0;
      iVar9 = iStack_c4;
      uVar1 = uStack_c8;
      uVar11 = *(uint *)(uVar16 + 4);
      puVar14 = (undefined8 *)(uStack_cc & 1);
      uVar20 = uVar11 + 0x4c;
      puStack_d4 = puVar14;
      uStack_a4 = uVar24;
      if ((uStack_cc & 1) == 0) {
        uStack_a0 = uStack_cc;
        uStack_9c = uStack_c8;
        iStack_98 = iStack_c4;
      }
      else {
        if (uStack_c8 < 0xb) {
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uStack_c8 << 1));
          iVar6 = (int)&uStack_a0 + 1;
        }
        else {
          if (0xffffffef < uStack_c8) {
            uVar2 = 0xc4013b5;
            uVar29 = FUN_0ca47fd4();
            uVar18 = (uint)((ulonglong)uVar29 >> 0x20);
            iVar6 = (int)uVar29;
            uVar13 = uVar11;
            uVar17 = uVar20;
            if (iVar6 == 0) {
LAB_0c401426:
              uVar18 = uVar10;
              *puVar14 = uVar29;
              *(uint *)(puVar14 + 1) = uVar13;
              pbVar27 = (byte *)puVar26;
LAB_0c40142a:
              bVar23 = pbVar27[0x14];
              uVar11 = bVar23 & 1;
              if ((bVar23 & 1) == 0) {
                *(undefined4 *)(pbVar27 + 0x54) = *(undefined4 *)(pbVar27 + 0x1c);
                *(undefined4 *)(pbVar27 + 0x50) = *(undefined4 *)(pbVar27 + 0x18);
                *(undefined4 *)(pbVar27 + 0x4c) = *(undefined4 *)(pbVar27 + 0x14);
                goto LAB_0c401442;
              }
              uVar1 = *(uint *)(pbVar27 + 0x18);
              unaff_r10 = *(uint *)(pbVar27 + 0x1c);
              if (uVar1 < 0xb) {
                pbVar27[0x4c] = (char)(uVar1 << 1);
                puVar7 = pbVar27 + 0x4d;
              }
              else {
                pbVar28 = pbVar27;
                if (0xffffffef < uVar1) goto LAB_0c4015fa;
                uVar3 = uVar1 + 0x10 & 0xfffffff0;
                puVar7 = (undefined1 *)FUN_0c9c1e5c(uVar3);
                *(uint *)(pbVar27 + 0x4c) = uVar3 | 1;
                *(uint *)(pbVar27 + 0x50) = uVar1;
                *(undefined1 **)(pbVar27 + 0x54) = puVar7;
              }
              func_0x0c595c58(puVar7,unaff_r10,uVar1 + 1);
LAB_0c401442:
              *(undefined4 *)(pbVar27 + 0x30) = 0;
              puVar4 = (undefined4 *)FUN_0c9c1e5c(0x20);
              if (puVar4 == (undefined4 *)0x0) {
                bVar21 = pbVar27[0x4c] & 1;
                bVar19 = pbVar27[0x40] & 1;
              }
              else {
                bVar19 = 0;
                bVar21 = 0;
                *puVar4 = 0x2cdab1c0;
                puVar4[1] = *(undefined4 *)(pbVar27 + 0x3c);
                uVar2 = *(undefined4 *)(pbVar27 + 0x40);
                uVar24 = *(undefined4 *)(pbVar27 + 0x44);
                uVar12 = *(undefined4 *)(pbVar27 + 0x48);
                *(undefined4 *)(pbVar27 + 0x40) = 0;
                *(undefined4 *)(pbVar27 + 0x44) = 0;
                *(undefined4 *)(pbVar27 + 0x48) = 0;
                puVar4[2] = uVar2;
                puVar4[3] = uVar24;
                puVar4[4] = uVar12;
                uVar2 = *(undefined4 *)(pbVar27 + 0x50);
                uVar24 = *(undefined4 *)(pbVar27 + 0x54);
                puVar4[5] = *(undefined4 *)(pbVar27 + 0x4c);
                puVar4[6] = uVar2;
                puVar4[7] = uVar24;
                *(undefined4 *)(pbVar27 + 0x4c) = 0;
                *(undefined4 *)(pbVar27 + 0x50) = 0;
                *(undefined4 *)(pbVar27 + 0x54) = 0;
              }
              *(undefined4 **)(pbVar27 + 0x30) = puVar4;
              FUN_0c401b64(*(undefined4 *)(pbVar27 + 4),pbVar27 + 0x20);
              piVar5 = *(int **)(pbVar27 + 0x30);
              if ((byte *)piVar5 == pbVar27 + 0x20) {
                (**(code **)(*(int *)(pbVar27 + 0x20) + 0x10))();
              }
              else if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 0x14))();
              }
              if (bVar21 != 0) {
                FUN_0c9c1eac(*(undefined4 *)(pbVar27 + 0x54),*(uint *)(pbVar27 + 0x4c) & 0xfffffffe)
                ;
              }
              if (bVar19 != 0) {
                FUN_0c9c1eac(*(undefined4 *)(pbVar27 + 0x48),*(uint *)(pbVar27 + 0x40) & 0xfffffffe)
                ;
              }
              if ((bVar23 & 1) != 0) {
                FUN_0c9c1eac(*(undefined4 *)(pbVar27 + 0x1c),*(uint *)(pbVar27 + 0x14) & 0xfffffffe)
                ;
              }
              if (uVar16 == 0) {
                return 0;
              }
              FUN_0c9c1eac(*(undefined4 *)(pbVar27 + 0x10),*(uint *)(pbVar27 + 8) & 0xfffffffe);
              return 0;
            }
            iStack_e0 = iVar9;
            uStack_e4 = unaff_r10;
            uStack_fc = uVar1;
            pbVar28 = abStack_1d0 + 0x78;
            pbVar27 = abStack_1d0 + 0x78;
            puVar26 = (uint *)(abStack_1d0 + 0x78);
            uStack_f8 = uVar16;
            uStack_f4 = uVar3;
            puStack_f0 = (undefined1 *)&uStack_d8;
            uStack_ec = uVar10;
            uStack_e8 = uVar20;
            uStack_dc = uVar2;
            uVar1 = func_0x0c5975d8(uVar18);
            if (uVar1 < 0xb) {
              uStack_150 = CONCAT31(uStack_150._1_3_,(char)(uVar1 << 1));
              uVar3 = (int)&uStack_150 + 1;
              if (uVar1 != 0) goto LAB_0c4015b2;
            }
            else {
              uVar20 = uVar1 + 0x10 & 0xfffffff0;
              uVar3 = FUN_0c9c1e5c(uVar20);
              uStack_150 = uVar20 | 1;
              uStack_14c = uVar1;
              uStack_148 = uVar3;
LAB_0c4015b2:
              uVar3 = func_0x0c595e30(uVar3,uVar18,uVar1);
            }
            *(undefined1 *)(uVar3 + uVar1) = 0;
            uVar1 = func_0x0c5975d8(uVar11);
            if (uVar1 < 0xb) {
              uStack_144 = CONCAT31(uStack_144._1_3_,(char)(uVar1 << 1));
              iVar8 = (int)&uStack_144 + 1;
              if (uVar1 != 0) goto LAB_0c40158a;
            }
            else {
              uVar18 = uVar1 + 0x10 & 0xfffffff0;
              iVar8 = FUN_0c9c1e5c(uVar18);
              uStack_144 = uVar18 | 1;
              uStack_140 = uVar1;
              iStack_13c = iVar8;
LAB_0c40158a:
              iVar8 = func_0x0c595e30(iVar8,uVar11,uVar1);
            }
            uVar17 = uStack_148;
            uVar3 = uStack_14c;
            uVar29 = CONCAT44(uStack_14c,uStack_150);
            uVar13 = 0;
            uVar16 = uStack_150 & 1;
            iStack_154 = *(int *)(iVar6 + 4) + 0x4c;
            uStack_11c = *(undefined4 *)(iVar6 + 0xac);
            *(undefined1 *)(iVar8 + uVar1) = 0;
            if ((uStack_150 & 1) == 0) {
              puVar14 = (undefined8 *)&uStack_118;
              uVar13 = uStack_148;
              uVar10 = uVar18;
              uVar17 = uVar20;
              goto LAB_0c401426;
            }
            if (uStack_14c < 0xb) {
              uStack_118 = CONCAT31(uStack_118._1_3_,(char)(uStack_14c << 1));
              iVar6 = (int)&uStack_118 + 1;
LAB_0c401566:
              uVar13 = uVar3 + 1;
              func_0x0c595c58(iVar6,uVar17,uVar13);
              goto LAB_0c40142a;
            }
            uVar1 = uStack_14c;
            if (uStack_14c < 0xfffffff0) {
              uVar1 = uStack_14c + 0x10 & 0xfffffff0;
              iVar6 = FUN_0c9c1e5c(uVar1);
              uStack_118 = uVar1 | 1;
              uStack_114 = uVar3;
              iStack_110 = iVar6;
              goto LAB_0c401566;
            }
LAB_0c4015fa:
            uVar24 = 0xc4015ff;
            uVar29 = FUN_0ca47fd4();
            uVar2 = (undefined4)((ulonglong)uVar29 >> 0x20);
            uVar10 = (uint)uVar29;
            uVar3 = uVar10;
            puVar7 = pbVar28;
            if (uVar10 != 0) {
              *(undefined4 *)(pbVar28 + -4) = uVar24;
              *(int *)(pbVar28 + -8) = iVar9;
              *(uint *)(pbVar28 + -0xc) = unaff_r10;
              *(uint *)(pbVar28 + -0x10) = uVar17;
              *(uint *)(pbVar28 + -0x14) = uVar18;
              *(byte **)(pbVar28 + -0x18) = pbVar28;
              *(uint *)(pbVar28 + -0x1c) = uVar11;
              *(uint *)(pbVar28 + -0x20) = uVar16;
              *(uint *)(pbVar28 + -0x24) = uVar1;
              puVar7 = pbVar28 + -0x80;
              uVar1 = func_0x0c5975d8(uVar2);
              if (uVar1 < 0xb) {
                pbVar28[-0x78] = (char)(uVar1 << 1);
                puVar15 = pbVar28 + -0x77;
                if (uVar1 != 0) goto LAB_0c4017fe;
              }
              else {
                uVar3 = uVar1 + 0x10 & 0xfffffff0;
                puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar3);
                *(uint *)(pbVar28 + -0x78) = uVar3 | 1;
                *(uint *)(pbVar28 + -0x74) = uVar1;
                *(undefined1 **)(pbVar28 + -0x70) = puVar15;
LAB_0c4017fe:
                puVar15 = (undefined1 *)func_0x0c595e30(puVar15,uVar2,uVar1);
              }
              puVar15[uVar1] = 0;
              uVar3 = uVar13;
              uVar16 = uVar10;
              uVar11 = uVar13;
            }
            uVar1 = func_0x0c5975d8(uVar3);
            if (uVar1 < 0xb) {
              puVar7[0x14] = (char)(uVar1 << 1);
              puVar15 = puVar7 + 0x15;
              if (uVar1 != 0) goto LAB_0c4017d6;
            }
            else {
              uVar3 = uVar1 + 0x10 & 0xfffffff0;
              puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar3);
              *(uint *)(puVar7 + 0x14) = uVar3 | 1;
              *(uint *)(puVar7 + 0x18) = uVar1;
              *(undefined1 **)(puVar7 + 0x1c) = puVar15;
LAB_0c4017d6:
              puVar15 = (undefined1 *)func_0x0c595e30(puVar15,uVar11,uVar1);
            }
            uVar2 = *(undefined4 *)(uVar16 + 0xac);
            bVar23 = puVar7[8];
            *(int *)(puVar7 + 4) = *(int *)(uVar16 + 4) + 0x4c;
            *(undefined4 *)(puVar7 + 0x3c) = uVar2;
            puVar15[uVar1] = 0;
            if ((bVar23 & 1) == 0) {
              *(undefined4 *)(puVar7 + 0x40) = *(undefined4 *)(puVar7 + 8);
              *(undefined4 *)(puVar7 + 0x44) = *(undefined4 *)(puVar7 + 0xc);
              *(undefined4 *)(puVar7 + 0x48) = *(undefined4 *)(puVar7 + 0x10);
            }
            else {
              uVar1 = *(uint *)(puVar7 + 0xc);
              uVar2 = *(undefined4 *)(puVar7 + 0x10);
              if (uVar1 < 0xb) {
                puVar7[0x40] = (char)(uVar1 << 1);
                puVar15 = puVar7 + 0x41;
              }
              else {
                if (0xffffffef < uVar1) goto LAB_0c401846;
                uVar3 = uVar1 + 0x10 & 0xfffffff0;
                puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar3);
                *(uint *)(puVar7 + 0x40) = uVar3 | 1;
                *(uint *)(puVar7 + 0x44) = uVar1;
                *(undefined1 **)(puVar7 + 0x48) = puVar15;
              }
              func_0x0c595c58(puVar15,uVar2,uVar1 + 1);
            }
            bVar19 = puVar7[0x14];
            if ((bVar19 & 1) == 0) {
              *(undefined4 *)(puVar7 + 0x54) = *(undefined4 *)(puVar7 + 0x1c);
              *(undefined4 *)(puVar7 + 0x50) = *(undefined4 *)(puVar7 + 0x18);
              *(undefined4 *)(puVar7 + 0x4c) = *(undefined4 *)(puVar7 + 0x14);
            }
            else {
              uVar1 = *(uint *)(puVar7 + 0x18);
              uVar2 = *(undefined4 *)(puVar7 + 0x1c);
              if (uVar1 < 0xb) {
                puVar7[0x4c] = (char)(uVar1 << 1);
                puVar15 = puVar7 + 0x4d;
              }
              else {
                if (0xffffffef < uVar1) {
LAB_0c401846:
                  uVar2 = FUN_0ca47fd4();
                  *(undefined1 **)(puVar7 + -0x84) = puVar7;
                  return uVar2;
                }
                uVar3 = uVar1 + 0x10 & 0xfffffff0;
                puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar3);
                *(uint *)(puVar7 + 0x4c) = uVar3 | 1;
                *(uint *)(puVar7 + 0x50) = uVar1;
                *(undefined1 **)(puVar7 + 0x54) = puVar15;
              }
              func_0x0c595c58(puVar15,uVar2,uVar1 + 1);
            }
            *(undefined4 *)(puVar7 + 0x30) = 0;
            puVar4 = (undefined4 *)FUN_0c9c1e5c(0x20);
            if (puVar4 == (undefined4 *)0x0) {
              bVar22 = puVar7[0x4c] & 1;
              bVar21 = puVar7[0x40] & 1;
            }
            else {
              bVar21 = 0;
              bVar22 = 0;
              *puVar4 = 0x2cdab0a0;
              puVar4[1] = *(undefined4 *)(puVar7 + 0x3c);
              uVar2 = *(undefined4 *)(puVar7 + 0x40);
              uVar24 = *(undefined4 *)(puVar7 + 0x44);
              uVar12 = *(undefined4 *)(puVar7 + 0x48);
              *(undefined4 *)(puVar7 + 0x40) = 0;
              *(undefined4 *)(puVar7 + 0x44) = 0;
              *(undefined4 *)(puVar7 + 0x48) = 0;
              puVar4[2] = uVar2;
              puVar4[3] = uVar24;
              puVar4[4] = uVar12;
              uVar2 = *(undefined4 *)(puVar7 + 0x50);
              uVar24 = *(undefined4 *)(puVar7 + 0x54);
              puVar4[5] = *(undefined4 *)(puVar7 + 0x4c);
              puVar4[6] = uVar2;
              puVar4[7] = uVar24;
              *(undefined4 *)(puVar7 + 0x4c) = 0;
              *(undefined4 *)(puVar7 + 0x50) = 0;
              *(undefined4 *)(puVar7 + 0x54) = 0;
            }
            *(undefined4 **)(puVar7 + 0x30) = puVar4;
            FUN_0c401b64(*(undefined4 *)(puVar7 + 4),puVar7 + 0x20);
            piVar5 = *(int **)(puVar7 + 0x30);
            if (piVar5 == (int *)(puVar7 + 0x20)) {
              (**(code **)(*(int *)(puVar7 + 0x20) + 0x10))();
            }
            else if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0x14))();
            }
            if (bVar22 != 0) {
              FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x54),*(uint *)(puVar7 + 0x4c) & 0xfffffffe);
            }
            if (bVar21 != 0) {
              FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x48),*(uint *)(puVar7 + 0x40) & 0xfffffffe);
            }
            if ((bVar19 & 1) != 0) {
              FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x1c),*(uint *)(puVar7 + 0x14) & 0xfffffffe);
            }
            if ((bVar23 & 1) == 0) {
              return 0;
            }
            FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x10),*(uint *)(puVar7 + 8) & 0xfffffffe);
            return 0;
          }
          uStack_d8 = uStack_c8 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c9c1e5c(uStack_d8);
          uStack_a0 = uStack_d8 | 1;
          uStack_9c = uVar1;
          iStack_98 = iVar6;
        }
        func_0x0c595c58(iVar6,iVar9,uVar1 + 1);
      }
      uVar1 = 0x20;
      uStack_b0 = 0;
      param_1 = uVar16;
      uVar17 = uVar3;
      param_3 = uVar10;
LAB_0c4012a0:
      *(uint *)((int)puVar25 + 0x44) = param_3;
      *(uint *)((int)puVar25 + 0x48) = uVar17;
      *(uint *)((int)puVar25 + 0x4c) = unaff_r10;
      puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar1);
      if (puVar4 == (undefined4 *)0x0) {
        bVar23 = *(byte *)((int)puVar25 + 0x38) & 1;
      }
      else {
        bVar23 = 0;
        *puVar4 = 0x2cdab3b8;
        puVar4[1] = *(undefined4 *)((int)puVar25 + 0x34);
        uVar2 = *(undefined4 *)((int)puVar25 + 0x38);
        uVar24 = *(undefined4 *)((int)puVar25 + 0x3c);
        uVar12 = *(undefined4 *)((int)puVar25 + 0x40);
        *(undefined4 *)((int)puVar25 + 0x38) = 0;
        puVar4[2] = uVar2;
        puVar4[3] = uVar24;
        puVar4[4] = uVar12;
        *(undefined4 *)((int)puVar25 + 0x3c) = 0;
        *(undefined4 *)((int)puVar25 + 0x40) = 0;
        puVar4[5] = param_3;
        puVar4[6] = uVar17;
        puVar4[7] = unaff_r10;
      }
      *(undefined4 **)((int)puVar25 + 0x28) = puVar4;
      FUN_0c401b64(uVar20,(int *)((int)puVar25 + 0x18));
      piVar5 = *(int **)((int)puVar25 + 0x28);
      if (piVar5 == (int *)((int)puVar25 + 0x18)) {
        (**(code **)(*(int *)((int)puVar25 + 0x18) + 0x10))();
      }
      else if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x14))();
      }
      if (bVar23 != 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)puVar25 + 0x40),
                     *(uint *)((int)puVar25 + 0x38) & 0xfffffffe);
      }
      uVar2 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
      if (*(int *)((int)puVar25 + 4) != 0) {
        *(undefined4 *)((int)puVar25 + 0x74) = *(undefined4 *)((int)puVar25 + 0x74);
        *(undefined4 *)((int)puVar25 + 0x70) = *(undefined4 *)((int)puVar25 + 0x60);
        uVar2 = FUN_0c9c1e9c(*(undefined4 *)((int)puVar25 + 0x14),
                             *(uint *)((int)puVar25 + 0xc) & 0xfffffffe);
        return uVar2;
      }
      return uVar2;
    }
    uVar17 = uStack_5c + 0x10 & 0xfffffff0;
    uVar3 = FUN_0c9c1e5c(uVar17);
    uStack_50 = uVar17 | 1;
    uStack_4c = uVar11;
    uStack_48 = uVar3;
  }
  func_0x0c595c58(uVar3,uVar16,uVar11 + 1);
LAB_0c401134:
  piStack_30 = (int *)0x0;
  uStack_44 = param_3;
  piStack_30 = (int *)FUN_0c9c1e5c(0x18);
  uVar16 = uStack_48;
  uVar11 = uStack_4c;
  uVar3 = uStack_50;
  if (piStack_30 == (int *)0x0) {
    uVar17 = uStack_50 & 1;
  }
  else {
    uVar17 = 0;
    *piStack_30 = 0x2cdab370;
    piStack_30[1] = iStack_54;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    piStack_30[2] = uVar3;
    piStack_30[3] = uVar11;
    piStack_30[4] = uVar16;
    piStack_30[5] = param_3;
  }
  FUN_0c401b64(uVar20,aiStack_40);
  if (piStack_30 == aiStack_40) {
    (**(code **)(aiStack_40[0] + 0x10))();
  }
  else if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 0x14))();
  }
  if (uVar17 != 0) {
    FUN_0c9c1eac(uStack_48,uStack_50 & 0xfffffffe);
  }
  uVar2 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  if (uVar1 != 0) {
    FUN_0c9c1eac(uStack_58,uStack_60 & 0xfffffffe);
    return uVar2;
  }
  return uVar2;
}


