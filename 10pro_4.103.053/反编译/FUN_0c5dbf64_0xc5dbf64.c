// FUN_0c5dbf64 @ 0xc5dbf64  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5dbf64(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  undefined4 *unaff_r9;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  uint *puStack_100;
  uint uStack_fc;
  uint uStack_f8;
  uint *puStack_f4;
  undefined4 *puStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  uint *puStack_e0;
  int iStack_d8;
  int iStack_d4;
  ushort uStack_d0;
  undefined1 uStack_ce;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_2 != 0x2cd93e0c) {
    if (iRam2cdbc564 != param_2) {
      if (param_2 == 0x2cd80e50) {
        uVar6 = (uint)*(byte *)(param_4 + 2);
        FUN_0ca4ef40(6,0,0x2cc3d53c,0x2cc30ab4,*(undefined1 *)(param_1 + 0x1c),uVar6);
        bVar1 = *(byte *)(param_4 + 2);
        uStack_c8 = (uint)bVar1;
        *(byte *)(param_1 + 0x1c) = bVar1;
        if ((*(uint *)(*(int *)(param_1 + 4) + 0x34) & 7) == 0) {
          return;
        }
        if (uStack_c8 != 0) {
          return;
        }
        uStack_ce = 2;
        uStack_c4 = uStack_c8;
        uStack_c0 = uStack_c8;
        uStack_bc = uStack_c8;
        FUN_0ca61a5c(1,&uStack_c8);
        uStack_d0 = (ushort)bVar1;
        iVar26 = uStack_c4 +
                 ((((uStack_c4 << 5 | uStack_c8 >> 0x1b) - uStack_c4) -
                  (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
        uVar5 = (int)uStack_c0 / 1000;
        iStack_d8 = uStack_c8 * 1000000 + uVar5;
        iStack_d4 = uStack_c4 +
                    (((iVar26 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar26) -
                    (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                    (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                    ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar5);
        FUN_0ca4ef40(6,0,0x2cc3d580,0x2cc30ab4,0,uVar6);
        FUN_0c5d76d8(param_1 + 4,&iStack_d8);
        FUN_0ca4ef40(6,0,0x2cc3d550,0x2cc30ab4);
        return;
      }
      if (param_2 != 0x2ce0a790) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc3d55c,0x2cc30ab4,*(undefined1 *)(param_4 + 2));
      if (*(byte *)(param_4 + 2) != 2) {
        if (1 < *(byte *)(param_4 + 2) - 3) {
          return;
        }
        if ((*(uint *)(*(int *)(param_1 + 4) + 0x34) & 7) == 0) {
          return;
        }
        uStack_c4 = 0;
        uStack_c0 = 0;
        uStack_c8 = 0;
        uStack_ce = 0x21;
        uStack_bc = 0;
        FUN_0ca61a5c(1,&uStack_c8);
        uStack_d0 = 0;
        iVar26 = uStack_c4 +
                 ((((uStack_c4 << 5 | uStack_c8 >> 0x1b) - uStack_c4) -
                  (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
        uVar6 = (int)uStack_c0 / 1000;
        iStack_d8 = uStack_c8 * 1000000 + uVar6;
        iStack_d4 = uStack_c4 +
                    (((iVar26 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar26) -
                    (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                    (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                    ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar6);
        FUN_0ca4ef40(6,0,0x2cc3d580,0x2cc30ab4,0);
        FUN_0c5d76d8(param_1 + 4,&iStack_d8);
        FUN_0ca4ef40(6,0,0x2cc3d570,0x2cc30ab4);
        return;
      }
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x34) & 7) == 0) {
        return;
      }
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_c8 = 0;
      uStack_ce = 4;
      uStack_bc = 0;
      FUN_0ca61a5c(1,&uStack_c8);
      uStack_d0 = 0;
      iVar26 = uStack_c4 +
               ((((uStack_c4 << 5 | uStack_c8 >> 0x1b) - uStack_c4) -
                (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
               (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
      uVar6 = (int)uStack_c0 / 1000;
      iStack_d8 = uStack_c8 * 1000000 + uVar6;
      iStack_d4 = uStack_c4 +
                  (((iVar26 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar26) -
                  (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
                  (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar6);
      FUN_0ca4ef40(6,0,0x2cc3d580,0x2cc30ab4,0);
      FUN_0c5d76d8(param_1 + 4,&iStack_d8);
      return;
    }
    if (2 < param_3) {
      return;
    }
    iVar26 = *(int *)(param_3 * 4 + 0x2cdbf288);
    if (iVar26 != 0) {
      if (iVar26 == 1) {
        if (*(int *)(param_1 + 0x3c) == 0) goto LAB_0c5dbfbe;
        uVar5 = *(uint *)(param_1 + 0x40);
        uVar14 = *(uint *)(param_1 + 0x44);
        iVar26 = *(int *)(param_1 + 0x48);
        uVar6 = uVar14 + 1;
        if (uVar14 < iVar26 + uVar5) {
          bVar31 = uVar6 - iVar26 == uVar5;
LAB_0c5dd2ae:
          uVar14 = (uint)bVar31 | (uint)*(byte *)(param_1 + 0x15c) << 1;
          if (uVar14 == 2) {
            *(bool *)(param_1 + 0x15c) = bVar31;
            FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x170),1,
                         *(undefined4 *)(param_1 + 0x158));
            uVar6 = *(uint *)(param_1 + 0x40);
            iVar26 = *(int *)(param_1 + 0x44);
            iVar10 = *(int *)(param_1 + 0x3c);
            goto LAB_0c5dd2e0;
          }
          bVar4 = bVar31;
          if (uVar14 == 3) {
LAB_0c5dd376:
            bVar31 = bVar4;
            *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
          }
          else if (uVar14 == 1) goto LAB_0c5dd350;
          *(bool *)(param_1 + 0x15c) = bVar31;
          *(uint *)(param_1 + 0x44) = uVar6;
          puVar19 = (undefined4 *)
                    (*(int *)(param_1 + 0x3c) + (uVar6 - uVar5 * (uVar6 / uVar5)) * 0x28);
LAB_0c5dd2f6:
          uVar9 = param_4[1];
          uVar13 = param_4[2];
          uVar20 = param_4[3];
          *puVar19 = *param_4;
          puVar19[1] = uVar9;
          puVar19[2] = uVar13;
          puVar19[3] = uVar20;
          uVar9 = param_4[5];
          uVar13 = param_4[6];
          uVar20 = param_4[7];
          puVar19[4] = param_4[4];
          puVar19[5] = uVar9;
          puVar19[6] = uVar13;
          puVar19[7] = uVar20;
          uVar9 = param_4[9];
          puVar19[8] = param_4[8];
          puVar19[9] = uVar9;
        }
        else {
          if (uVar14 == 0xffffffff) {
            bVar31 = uVar5 + iVar26 == 0;
            goto LAB_0c5dd2ae;
          }
          *(uint *)(param_1 + 0x48) = uVar6 - uVar5;
          bVar31 = true;
          bVar4 = true;
          if (((uint)*(byte *)(param_1 + 0x15c) << 1 | 1) == 3) goto LAB_0c5dd376;
LAB_0c5dd350:
          *(bool *)(param_1 + 0x15c) = bVar31;
          *(undefined4 *)(param_1 + 0x158) = 1;
          FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x170),1);
          uVar6 = *(uint *)(param_1 + 0x40);
          iVar26 = *(int *)(param_1 + 0x44);
          iVar10 = *(int *)(param_1 + 0x3c);
LAB_0c5dd2e0:
          uVar5 = iVar26 + 1;
          *(uint *)(param_1 + 0x44) = uVar5;
          puVar19 = (undefined4 *)(iVar10 + (uVar5 - uVar6 * (uVar5 / uVar6)) * 0x28);
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c5dd2f6;
        }
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
        goto LAB_0c5dbfbe;
      }
      if ((iVar26 != 2) || (*(int *)(param_1 + 0x50) == 0)) goto LAB_0c5dbfbe;
      iVar26 = *(int *)(param_1 + 0x5c);
      uVar6 = *(uint *)(param_1 + 0x54);
      uVar14 = *(uint *)(param_1 + 0x58);
      uVar5 = uVar14 + 1;
      if (uVar14 < iVar26 + uVar6) {
        bVar31 = uVar5 - iVar26 == uVar6;
LAB_0c5dd224:
        uVar14 = (uint)bVar31 | (uint)*(byte *)(param_1 + 0x164) << 1;
        if (uVar14 == 2) {
          *(bool *)(param_1 + 0x164) = bVar31;
          FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x170),2,
                       *(undefined4 *)(param_1 + 0x160));
          uVar6 = *(uint *)(param_1 + 0x54);
          iVar26 = *(int *)(param_1 + 0x58);
          iVar10 = *(int *)(param_1 + 0x50);
          goto LAB_0c5dd256;
        }
        bVar4 = bVar31;
        if (uVar14 == 3) {
LAB_0c5dd3fc:
          bVar31 = bVar4;
          *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
        }
        else if (uVar14 == 1) goto LAB_0c5dd3d4;
        *(uint *)(param_1 + 0x58) = uVar5;
        *(bool *)(param_1 + 0x164) = bVar31;
        puVar19 = (undefined4 *)
                  (*(int *)(param_1 + 0x50) + (uVar5 - uVar6 * (uVar5 / uVar6)) * 0x28);
LAB_0c5dd26c:
        uVar9 = param_4[1];
        uVar13 = param_4[2];
        uVar20 = param_4[3];
        *puVar19 = *param_4;
        puVar19[1] = uVar9;
        puVar19[2] = uVar13;
        puVar19[3] = uVar20;
        uVar9 = param_4[5];
        uVar13 = param_4[6];
        uVar20 = param_4[7];
        puVar19[4] = param_4[4];
        puVar19[5] = uVar9;
        puVar19[6] = uVar13;
        puVar19[7] = uVar20;
        uVar9 = param_4[9];
        puVar19[8] = param_4[8];
        puVar19[9] = uVar9;
      }
      else {
        if (uVar14 == 0xffffffff) {
          bVar31 = uVar6 + iVar26 == 0;
          goto LAB_0c5dd224;
        }
        bVar31 = true;
        *(uint *)(param_1 + 0x5c) = uVar5 - uVar6;
        bVar4 = true;
        if (((uint)*(byte *)(param_1 + 0x164) << 1 | 1) == 3) goto LAB_0c5dd3fc;
LAB_0c5dd3d4:
        *(undefined4 *)(param_1 + 0x160) = 1;
        *(bool *)(param_1 + 0x164) = bVar31;
        FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x170),2);
        uVar6 = *(uint *)(param_1 + 0x54);
        iVar26 = *(int *)(param_1 + 0x58);
        iVar10 = *(int *)(param_1 + 0x50);
LAB_0c5dd256:
        uVar5 = iVar26 + 1;
        *(uint *)(param_1 + 0x58) = uVar5;
        puVar19 = (undefined4 *)(iVar10 + (uVar5 - uVar6 * (uVar5 / uVar6)) * 0x28);
        if (puVar19 != (undefined4 *)0x0) goto LAB_0c5dd26c;
      }
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
      goto LAB_0c5dbfbe;
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0c5dbfbe;
    iVar26 = *(int *)(param_1 + 0x34);
    uVar14 = *(uint *)(param_1 + 0x2c);
    uVar6 = *(uint *)(param_1 + 0x30);
    uVar5 = uVar6 + 1;
    if (uVar6 < iVar26 + uVar14) {
      bVar31 = uVar5 - iVar26 == uVar14;
LAB_0c5dd0c2:
      uVar6 = (uint)bVar31 | (uint)*(byte *)(param_1 + 0x154) << 1;
      if (uVar6 == 2) {
        *(bool *)(param_1 + 0x154) = bVar31;
        FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x170),0,
                     *(undefined4 *)(param_1 + 0x150));
        uVar6 = *(uint *)(param_1 + 0x2c);
        iVar26 = *(int *)(param_1 + 0x30);
        iVar10 = *(int *)(param_1 + 0x28);
        goto LAB_0c5dd0f4;
      }
      if (uVar6 == 3) {
LAB_0c5dd1e8:
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
      }
      else if (uVar6 == 1) goto LAB_0c5dd1c0;
      *(bool *)(param_1 + 0x154) = bVar31;
      *(uint *)(param_1 + 0x30) = uVar5;
      puVar19 = (undefined4 *)
                (*(int *)(param_1 + 0x28) + (uVar5 - uVar14 * (uVar5 / uVar14)) * 0x28);
LAB_0c5dd10a:
      uVar9 = param_4[1];
      uVar13 = param_4[2];
      uVar20 = param_4[3];
      *puVar19 = *param_4;
      puVar19[1] = uVar9;
      puVar19[2] = uVar13;
      puVar19[3] = uVar20;
      uVar9 = param_4[5];
      uVar13 = param_4[6];
      uVar20 = param_4[7];
      puVar19[4] = param_4[4];
      puVar19[5] = uVar9;
      puVar19[6] = uVar13;
      puVar19[7] = uVar20;
      uVar9 = param_4[9];
      puVar19[8] = param_4[8];
      puVar19[9] = uVar9;
    }
    else {
      if (uVar6 == 0xffffffff) {
        bVar31 = uVar14 + iVar26 == 0;
        goto LAB_0c5dd0c2;
      }
      *(uint *)(param_1 + 0x34) = uVar5 - uVar14;
      bVar31 = true;
      if (((uint)*(byte *)(param_1 + 0x154) << 1 | 1) == 3) goto LAB_0c5dd1e8;
LAB_0c5dd1c0:
      *(bool *)(param_1 + 0x154) = bVar31;
      *(undefined4 *)(param_1 + 0x150) = 1;
      FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x170),0);
      uVar6 = *(uint *)(param_1 + 0x2c);
      iVar26 = *(int *)(param_1 + 0x30);
      iVar10 = *(int *)(param_1 + 0x28);
LAB_0c5dd0f4:
      uVar5 = iVar26 + 1;
      *(uint *)(param_1 + 0x30) = uVar5;
      puVar19 = (undefined4 *)(iVar10 + (uVar5 - uVar6 * (uVar5 / uVar6)) * 0x28);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c5dd10a;
    }
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
LAB_0c5dbfbe:
    if (param_3 != 1) {
      return;
    }
    iVar26 = param_1 + 0x20;
    func_0x0c596e18(&uStack_c8,0,0x98);
LAB_0c5dbfd8:
    puStack_100 = *(uint **)(param_1 + 0x28);
LAB_0c5dbfde:
    if (puStack_100 != (uint *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x30);
      iVar10 = *(int *)(param_1 + 0x34);
      if (((uint)(iVar10 + *(int *)(param_1 + 0x2c)) <= uVar6) && (uVar6 != 0xffffffff)) {
        iVar10 = (uVar6 + 1) - *(int *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x34) = iVar10;
      }
      if (uVar6 - iVar10 == -1) {
        return;
      }
    }
    puStack_e0 = *(uint **)(param_1 + 0x3c);
    if (puStack_e0 != (uint *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x44);
      iVar10 = *(int *)(param_1 + 0x48);
      if (((uint)(iVar10 + *(int *)(param_1 + 0x40)) <= uVar6) && (uVar6 != 0xffffffff)) {
        iVar10 = (uVar6 + 1) - *(int *)(param_1 + 0x40);
        *(int *)(param_1 + 0x48) = iVar10;
      }
      if (uVar6 - iVar10 == -1) {
        return;
      }
    }
    puStack_f4 = *(uint **)(param_1 + 0x50);
    if (puStack_f4 != (uint *)0x0) {
      uVar6 = *(uint *)(param_1 + 0x58);
      iVar10 = *(int *)(param_1 + 0x5c);
      if (((uint)(iVar10 + *(int *)(param_1 + 0x54)) <= uVar6) && (uVar6 != 0xffffffff)) {
        iVar10 = (uVar6 + 1) - *(int *)(param_1 + 0x54);
        *(int *)(param_1 + 0x5c) = iVar10;
      }
      if (uVar6 - iVar10 == -1) {
        return;
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      uVar6 = *(uint *)(param_1 + 0x6c);
      iVar10 = *(int *)(param_1 + 0x70);
      if (((uint)(iVar10 + *(int *)(param_1 + 0x68)) <= uVar6) && (uVar6 != 0xffffffff)) {
        iVar10 = (uVar6 + 1) - *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x70) = iVar10;
      }
      if (uVar6 - iVar10 == -1) {
        return;
      }
    }
    uStack_ec = *(uint *)(param_1 + 0x34);
    uStack_fc = *(uint *)(param_1 + 0x2c);
    uStack_f8 = *(uint *)(param_1 + 0x30);
    if ((uStack_ec + uStack_fc <= uStack_f8) && (uStack_f8 != 0xffffffff)) {
      uStack_ec = (uStack_f8 + 1) - uStack_fc;
      *(uint *)(param_1 + 0x34) = uStack_ec;
    }
    puVar19 = (undefined4 *)0x1;
    puVar2 = puStack_100;
    if (uStack_f8 - uStack_ec != -1) {
      puVar2 = puStack_100 + (uStack_ec - uStack_fc * (uStack_ec / uStack_fc)) * 10;
    }
    if (puStack_e0 != (uint *)0x0) {
      uVar27 = *(uint *)(param_1 + 0x40);
      uVar30 = *(uint *)(param_1 + 0x44);
      uVar5 = uVar30 + 1;
      uVar14 = uVar5 - uVar27;
      uVar6 = *(uint *)(param_1 + 0x48);
      puVar15 = (undefined4 *)(uVar27 - 1);
      uVar25 = 0;
      if (uVar30 == 0xffffffff) {
        do {
          if (uVar6 == 0) {
LAB_0c5dc18c:
            if ((int)uVar25 < 2) {
              return;
            }
            *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uVar25 - 1);
            return;
          }
          if ((uVar25 == 0) && (*(char *)(param_1 + 0xd8) != '\0')) {
            uVar25 = *(byte *)(param_1 + 0xd9) ^ 1;
          }
          iVar10 = uVar6 - uVar27 * (uVar6 / uVar27);
          uVar16 = *puVar2;
          uVar23 = puVar2[1];
          puVar21 = puStack_e0 + iVar10 * 10;
          if (uVar23 < puVar21[1] || puVar21[1] - uVar23 < (uint)(uVar16 <= puStack_e0[iVar10 * 10])
             ) goto LAB_0c5dc6ea;
          uVar6 = puVar21[1];
          uVar5 = puVar21[2];
          uVar29 = puVar21[3];
          *(uint *)(param_1 + 0xb0) = *puVar21;
          *(uint *)(param_1 + 0xb4) = uVar6;
          *(uint *)(param_1 + 0xb8) = uVar5;
          *(uint *)(param_1 + 0xbc) = uVar29;
          uVar6 = puVar21[5];
          uVar5 = puVar21[6];
          uVar29 = puVar21[7];
          *(uint *)(param_1 + 0xc0) = puVar21[4];
          *(uint *)(param_1 + 0xc4) = uVar6;
          *(uint *)(param_1 + 200) = uVar5;
          *(uint *)(param_1 + 0xcc) = uVar29;
          uVar6 = puVar21[9];
          *(uint *)(param_1 + 0xd0) = puVar21[8];
          *(uint *)(param_1 + 0xd4) = uVar6;
          uVar25 = uVar25 + 1;
          uVar6 = *(int *)(param_1 + 0x48) + 1;
          *(undefined2 *)(param_1 + 0xd8) = 1;
          *(uint *)(param_1 + 0x48) = uVar6;
        } while( true );
      }
      while( true ) {
        uVar29 = uVar27 + uVar6;
        if (uVar30 < uVar29) {
          unaff_r9 = (undefined4 *)(uVar30 - uVar6);
        }
        else {
          *(uint *)(param_1 + 0x48) = uVar14;
          uVar29 = uVar5;
          uVar6 = uVar14;
          unaff_r9 = puVar15;
        }
        if (unaff_r9 == (undefined4 *)0xffffffff) goto LAB_0c5dc18c;
        if ((uVar25 == 0) && (*(char *)(param_1 + 0xd8) != '\0')) {
          uVar25 = *(byte *)(param_1 + 0xd9) ^ 1;
        }
        if ((uVar30 < uVar29) ||
           (*(uint *)(param_1 + 0x48) = uVar14, uVar6 = uVar14, puVar21 = puStack_e0,
           unaff_r9 = puVar15, uVar29 = uVar5, puVar15 != (undefined4 *)0xffffffff)) {
          puVar21 = puStack_e0 + (uVar6 - uVar27 * (uVar6 / uVar27)) * 10;
        }
        uVar16 = *puVar2;
        uVar23 = puVar2[1];
        if (uVar23 < puVar21[1] || puVar21[1] - uVar23 < (uint)(uVar16 <= *puVar21)) break;
        uVar6 = puVar21[1];
        uVar16 = puVar21[2];
        uVar23 = puVar21[3];
        *(uint *)(param_1 + 0xb0) = *puVar21;
        *(uint *)(param_1 + 0xb4) = uVar6;
        *(uint *)(param_1 + 0xb8) = uVar16;
        *(uint *)(param_1 + 0xbc) = uVar23;
        uVar6 = puVar21[5];
        uVar16 = puVar21[6];
        uVar23 = puVar21[7];
        *(uint *)(param_1 + 0xc0) = puVar21[4];
        *(uint *)(param_1 + 0xc4) = uVar6;
        *(uint *)(param_1 + 200) = uVar16;
        *(uint *)(param_1 + 0xcc) = uVar23;
        uVar6 = puVar21[9];
        *(uint *)(param_1 + 0xd0) = puVar21[8];
        *(uint *)(param_1 + 0xd4) = uVar6;
        *(undefined2 *)(param_1 + 0xd8) = 1;
        if (uVar30 < uVar29) {
          uVar6 = *(uint *)(param_1 + 0x48);
        }
        else {
          *(uint *)(param_1 + 0x48) = uVar14;
          uVar6 = uVar14;
          unaff_r9 = puVar15;
        }
        if (unaff_r9 != (undefined4 *)0xffffffff) {
          uVar6 = uVar6 + 1;
          *(uint *)(param_1 + 0x48) = uVar6;
        }
        uVar25 = uVar25 + 1;
      }
      if (1 < (int)uVar25) {
        *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uVar25 - 1);
        if (uVar30 < uVar29) {
          uVar16 = *puVar2;
          uVar23 = puVar2[1];
LAB_0c5dc45a:
          uVar6 = *(uint *)(param_1 + 0x48);
          puStack_f0 = (undefined4 *)(uVar30 - *(uint *)(param_1 + 0x48));
          goto LAB_0c5dc464;
        }
        if (uVar30 != 0xffffffff) goto LAB_0c5dc78c;
        uVar6 = *(uint *)(param_1 + 0x48);
        uVar16 = *puVar2;
        uVar23 = puVar2[1];
        goto LAB_0c5dc700;
      }
      if (uVar30 < uVar29) goto LAB_0c5dc45a;
LAB_0c5dc78c:
      *(uint *)(param_1 + 0x48) = uVar14;
      uVar16 = *puVar2;
      uVar23 = puVar2[1];
      uVar6 = uVar14;
      puStack_f0 = puVar15;
      goto LAB_0c5dc464;
    }
    if (puStack_f4 == (uint *)0x0) {
      iVar10 = FUN_0c5dbc98(iVar26,puVar2);
      if (iVar10 != 0) goto LAB_0c5dc646;
    }
    else {
      puVar28 = *(undefined4 **)(param_1 + 0x54);
      uVar5 = *(uint *)(param_1 + 0x58);
      uVar6 = uVar5 + 1;
      puVar17 = (undefined4 *)(uVar6 - (int)puVar28);
      puVar15 = *(undefined4 **)(param_1 + 0x5c);
      puStack_e0 = (uint *)((int)puVar28 - 1);
      if (uVar5 == 0xffffffff) {
        uVar14 = 0;
        while( true ) {
          if (puVar15 == (undefined4 *)0x0) goto joined_r0x0c5dca68;
          if ((uVar14 == 0) && (*(char *)(param_1 + 0x110) != '\0')) {
            uVar14 = *(byte *)(param_1 + 0x111) ^ 1;
          }
          iVar10 = (int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28);
          puVar18 = (undefined4 *)*puVar2;
          uVar27 = puVar2[1];
          puVar21 = puStack_f4 + iVar10 * 10;
          if (uVar27 < puVar21[1] ||
              puVar21[1] - uVar27 < (uint)(puVar18 <= (undefined4 *)puStack_f4[iVar10 * 10])) break;
          uVar6 = puVar21[1];
          uVar25 = puVar21[2];
          uVar27 = puVar21[3];
          *(uint *)(param_1 + 0xe8) = *puVar21;
          *(uint *)(param_1 + 0xec) = uVar6;
          *(uint *)(param_1 + 0xf0) = uVar25;
          *(uint *)(param_1 + 0xf4) = uVar27;
          uVar6 = puVar21[5];
          uVar25 = puVar21[6];
          uVar27 = puVar21[7];
          *(uint *)(param_1 + 0xf8) = puVar21[4];
          *(uint *)(param_1 + 0xfc) = uVar6;
          *(uint *)(param_1 + 0x100) = uVar25;
          *(uint *)(param_1 + 0x104) = uVar27;
          uVar6 = puVar21[9];
          *(uint *)(param_1 + 0x108) = puVar21[8];
          *(uint *)(param_1 + 0x10c) = uVar6;
          uVar14 = uVar14 + 1;
          puVar15 = (undefined4 *)(*(int *)(param_1 + 0x5c) + 1);
          *(undefined2 *)(param_1 + 0x110) = 1;
          *(undefined4 **)(param_1 + 0x5c) = puVar15;
        }
        unaff_r9 = (undefined4 *)0xffffffff;
        if (1 < (int)uVar14) {
          *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (uVar14 - 1);
          puVar18 = (undefined4 *)*puVar2;
          uVar27 = puVar2[1];
        }
LAB_0c5dcc70:
        puStack_e0 = (uint *)~(uint)puVar15;
      }
      else {
        uVar14 = 0;
        while( true ) {
          uVar25 = (int)puVar28 + (int)puVar15;
          puVar18 = puVar17;
          if (uVar5 < uVar25) {
            unaff_r9 = (undefined4 *)(uVar5 - (int)puVar15);
            puVar18 = puVar15;
          }
          if (uVar25 <= uVar5) {
            *(undefined4 **)(param_1 + 0x5c) = puVar18;
            unaff_r9 = puStack_e0;
            uVar25 = uVar6;
          }
          if (unaff_r9 == (undefined4 *)0xffffffff) goto joined_r0x0c5dca68;
          if ((uVar14 == 0) && (*(char *)(param_1 + 0x110) != '\0')) {
            uVar14 = *(byte *)(param_1 + 0x111) ^ 1;
          }
          if ((uVar5 < uVar25) ||
             (*(undefined4 **)(param_1 + 0x5c) = puVar17, puVar18 = puVar17, puVar21 = puStack_f4,
             unaff_r9 = puStack_e0, uVar25 = uVar6, puStack_e0 != (undefined4 *)0xffffffff)) {
            puVar21 = puStack_f4 +
                      ((int)puVar18 - (int)puVar28 * ((uint)puVar18 / (uint)puVar28)) * 10;
          }
          puVar18 = (undefined4 *)*puVar2;
          uVar27 = puVar2[1];
          if (uVar27 < puVar21[1] || puVar21[1] - uVar27 < (uint)(puVar18 <= (undefined4 *)*puVar21)
             ) break;
          uVar27 = puVar21[1];
          uVar30 = puVar21[2];
          uVar29 = puVar21[3];
          *(uint *)(param_1 + 0xe8) = *puVar21;
          *(uint *)(param_1 + 0xec) = uVar27;
          *(uint *)(param_1 + 0xf0) = uVar30;
          *(uint *)(param_1 + 0xf4) = uVar29;
          uVar27 = puVar21[5];
          uVar30 = puVar21[6];
          uVar29 = puVar21[7];
          *(uint *)(param_1 + 0xf8) = puVar21[4];
          *(uint *)(param_1 + 0xfc) = uVar27;
          *(uint *)(param_1 + 0x100) = uVar30;
          *(uint *)(param_1 + 0x104) = uVar29;
          uVar27 = puVar21[9];
          *(uint *)(param_1 + 0x108) = puVar21[8];
          *(uint *)(param_1 + 0x10c) = uVar27;
          *(undefined2 *)(param_1 + 0x110) = 1;
          if (uVar5 < uVar25) {
            puVar15 = *(undefined4 **)(param_1 + 0x5c);
            puVar18 = unaff_r9;
          }
          else {
            *(undefined4 **)(param_1 + 0x5c) = puVar17;
            puVar15 = puVar17;
            puVar18 = puStack_e0;
          }
          if (puVar18 != (undefined4 *)0xffffffff) {
            puVar15 = (undefined4 *)((int)puVar15 + 1);
            *(undefined4 **)(param_1 + 0x5c) = puVar15;
          }
          uVar14 = uVar14 + 1;
        }
        if ((int)uVar14 < 2) {
          if (uVar5 < uVar25) goto LAB_0c5dcaaa;
LAB_0c5dcd22:
          *(undefined4 **)(param_1 + 0x5c) = puVar17;
          puVar18 = (undefined4 *)*puVar2;
          uVar27 = puVar2[1];
          puVar15 = puVar17;
        }
        else {
          *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (uVar14 - 1);
          if (uVar25 <= uVar5) {
            if (uVar5 != 0xffffffff) goto LAB_0c5dcd22;
            puVar15 = *(undefined4 **)(param_1 + 0x5c);
            puVar18 = (undefined4 *)*puVar2;
            uVar27 = puVar2[1];
            goto LAB_0c5dcc70;
          }
          puVar18 = (undefined4 *)*puVar2;
          uVar27 = puVar2[1];
LAB_0c5dcaaa:
          puStack_e0 = (uint *)(uVar5 - (int)*(undefined4 **)(param_1 + 0x5c));
          puVar15 = *(undefined4 **)(param_1 + 0x5c);
        }
      }
      if (puStack_e0 != (undefined4 *)0xffffffff) {
        puStack_f4 = puStack_f4 +
                     ((int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28)) * 10;
      }
      puVar24 = (undefined4 *)*puStack_f4;
      uVar6 = puStack_f4[1];
      if (uVar6 <= uVar27 && (uint)(puVar18 <= puVar24) <= uVar6 - uVar27) {
        puVar7 = (undefined4 *)((int)puVar18 - (int)puVar24);
        uVar6 = (uVar27 - uVar6) - (uint)(puVar18 < puVar24);
LAB_0c5dcc8a:
        if (*(char *)(param_1 + 0x110) == '\0') {
          if (-uVar6 < (uint)(puVar7 < (undefined4 *)0x13881)) goto LAB_0c5dcaf0;
        }
        else {
          puVar24 = *(undefined4 **)(param_1 + 0xe8);
          uVar25 = *(uint *)(param_1 + 0xec);
          unaff_r9 = (undefined4 *)((uVar25 - uVar27) - (uint)(puVar18 > puVar24));
          if (uVar27 < uVar25 || uVar25 - uVar27 < (uint)(puVar18 <= puVar24)) {
            unaff_r9 = (undefined4 *)((uVar27 - uVar25) - (uint)(puVar24 > puVar18));
            if (uVar27 <= uVar25 && (uint)(puVar24 <= puVar18) <= uVar27 - uVar25) {
              puVar12 = (undefined4 *)((int)puVar24 - (int)puVar18);
              uVar25 = (uVar25 - uVar27) - (uint)(puVar24 < puVar18);
              goto LAB_0c5dccae;
            }
LAB_0c5dccc6:
            if ((uVar14 == 0) &&
               (puVar18 = (undefined4 *)(uint)*(byte *)(param_1 + 0x111),
               puVar18 != (undefined4 *)0x0)) {
              puVar18 = (undefined4 *)(*(int *)(param_1 + 0x11c) + 1);
              *(undefined4 **)(param_1 + 0x11c) = puVar18;
            }
            goto LAB_0c5dccd8;
          }
          puVar12 = (undefined4 *)((int)puVar18 - (int)puVar24);
          uVar25 = (uVar27 - uVar25) - (uint)(puVar18 < puVar24);
LAB_0c5dccae:
          if (uVar6 < uVar25 || uVar25 - uVar6 < (uint)(puVar7 <= puVar12)) {
            if (-uVar6 < (uint)(puVar7 < (undefined4 *)0x13881)) goto LAB_0c5dcb38;
          }
          else {
            puVar18 = (undefined4 *)(-(uint)(puVar12 >= (undefined4 *)0x13881) - uVar25);
            if (-uVar25 < (uint)(puVar12 < (undefined4 *)0x13881)) goto LAB_0c5dccc6;
          }
        }
        goto LAB_0c5dc664;
      }
      if (uVar27 <= uVar6 && (uint)(puVar24 <= puVar18) <= uVar27 - uVar6) {
        puVar7 = (undefined4 *)((int)puVar24 - (int)puVar18);
        uVar6 = (uVar6 - uVar27) - (uint)(puVar24 < puVar18);
        goto LAB_0c5dcc8a;
      }
      if (*(char *)(param_1 + 0x110) == '\0') {
LAB_0c5dcaf0:
        uVar6 = puStack_f4[1];
        uVar14 = puStack_f4[2];
        uVar25 = puStack_f4[3];
        *(uint *)(param_1 + 0xe8) = *puStack_f4;
        *(uint *)(param_1 + 0xec) = uVar6;
        *(uint *)(param_1 + 0xf0) = uVar14;
        *(uint *)(param_1 + 0xf4) = uVar25;
        uVar6 = puStack_f4[5];
        puVar7 = (undefined4 *)puStack_f4[6];
        uVar14 = puStack_f4[7];
        *(uint *)(param_1 + 0xf8) = puStack_f4[4];
        *(uint *)(param_1 + 0xfc) = uVar6;
        *(undefined4 **)(param_1 + 0x100) = puVar7;
        *(uint *)(param_1 + 0x104) = uVar14;
        uVar6 = puStack_f4[9];
        *(uint *)(param_1 + 0x108) = puStack_f4[8];
        *(uint *)(param_1 + 0x10c) = uVar6;
        *(undefined2 *)(param_1 + 0x110) = 1;
        if (uVar5 < (uint)((int)puVar28 + (int)puVar15)) {
          puVar18 = (undefined4 *)((int)puStack_e0 + 1U);
          puVar19 = (undefined4 *)((int)puStack_e0 + 1U);
        }
        else {
          puVar18 = puVar19;
          puVar19 = puVar15;
          if (uVar5 != 0xffffffff) {
            *(undefined4 **)(param_1 + 0x5c) = puVar17;
            puVar7 = puVar28;
            puVar15 = puVar17;
            puVar18 = puVar17;
            puVar19 = puVar28;
          }
        }
        if (puVar19 != (undefined4 *)0x0) {
          *(uint *)(param_1 + 0x5c) = (int)puVar15 + 1;
        }
      }
      else {
LAB_0c5dcb38:
        if (uVar14 != 0) {
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
        }
        uVar6 = puStack_f4[1];
        uVar14 = puStack_f4[2];
        uVar25 = puStack_f4[3];
        *(uint *)(param_1 + 0xe8) = *puStack_f4;
        *(uint *)(param_1 + 0xec) = uVar6;
        *(uint *)(param_1 + 0xf0) = uVar14;
        *(uint *)(param_1 + 0xf4) = uVar25;
        uVar6 = puStack_f4[5];
        puVar7 = (undefined4 *)puStack_f4[6];
        uVar14 = puStack_f4[7];
        *(uint *)(param_1 + 0xf8) = puStack_f4[4];
        *(uint *)(param_1 + 0xfc) = uVar6;
        *(undefined4 **)(param_1 + 0x100) = puVar7;
        *(uint *)(param_1 + 0x104) = uVar14;
        uVar6 = puStack_f4[9];
        *(uint *)(param_1 + 0x108) = puStack_f4[8];
        *(uint *)(param_1 + 0x10c) = uVar6;
        *(undefined2 *)(param_1 + 0x110) = 1;
        if (uVar5 < (uint)((int)puVar28 + (int)puVar15)) {
          puVar18 = (undefined4 *)((int)puStack_e0 + 1U);
          puVar19 = (undefined4 *)((int)puStack_e0 + 1U);
        }
        else {
          puVar18 = puVar19;
          puVar19 = puVar15;
          if (uVar5 != 0xffffffff) {
            *(undefined4 **)(param_1 + 0x5c) = puVar17;
            puVar15 = puVar17;
            puVar18 = puVar28;
            puVar19 = puVar28;
          }
        }
        if (puVar19 != (undefined4 *)0x0) {
          puVar18 = (undefined4 *)((int)puVar15 + 1);
          *(undefined4 **)(param_1 + 0x5c) = puVar18;
        }
      }
LAB_0c5dccd8:
      iVar10 = FUN_0c5dbc98(iVar26,puVar2,puVar7,puVar18);
      if (iVar10 != 0) goto LAB_0c5dc646;
      *(undefined1 *)(param_1 + 0x111) = 1;
    }
    goto LAB_0c5dc8d0;
  }
  fVar32 = ABS((float)param_4[2]);
  uVar36 = *(undefined8 *)(param_4 + 2);
  fVar33 = (float)((ulonglong)uVar36 >> 0x20);
  if (((fVar32 != 200.0 && fVar32 < 200.0 == NAN(fVar32)) ||
      (fVar32 = ABS(fVar33), fVar32 != 200.0 && fVar32 < 200.0 == NAN(fVar32))) ||
     (fVar32 = ABS((float)param_4[4]), fVar32 != 200.0 && fVar32 < 200.0 == NAN(fVar32))) {
    uVar34 = FUN_0ca9d35c();
    uVar35 = FUN_0ca9d35c(fVar33);
    uVar36 = FUN_0ca9d35c((int)uVar36);
    uVar37 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
    FUN_0ca4ef40(3,0,0x2cc3d650,0x2cc30ab4,uVar37,uVar36,uVar35,uVar34);
    return;
  }
  if (param_3 != 0) {
    return;
  }
  if (*(int *)(param_1 + 100) == 0) {
    return;
  }
  uVar14 = *(uint *)(param_1 + 0x68);
  uVar5 = *(uint *)(param_1 + 0x6c);
  iVar26 = *(int *)(param_1 + 0x70);
  uVar6 = uVar5 + 1;
  if (uVar5 < iVar26 + uVar14) {
    bVar31 = uVar6 - iVar26 == uVar14;
LAB_0c5dc22c:
    uVar5 = (uint)bVar31 | (uint)*(byte *)(param_1 + 0x16c) << 1;
    if (uVar5 == 2) {
      *(bool *)(param_1 + 0x16c) = bVar31;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x170),3,
                   *(undefined4 *)(param_1 + 0x168));
      uVar6 = *(uint *)(param_1 + 0x68);
      iVar26 = *(int *)(param_1 + 0x6c);
      iVar10 = *(int *)(param_1 + 100);
      goto LAB_0c5dcf9e;
    }
    if (uVar5 == 3) {
LAB_0c5dd172:
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
    }
    else if (uVar5 == 1) goto LAB_0c5dcf78;
    *(bool *)(param_1 + 0x16c) = bVar31;
    *(uint *)(param_1 + 0x6c) = uVar6;
    puVar19 = (undefined4 *)(*(int *)(param_1 + 100) + (uVar6 - uVar14 * (uVar6 / uVar14)) * 0x20);
  }
  else {
    if (uVar5 == 0xffffffff) {
      bVar31 = uVar14 + iVar26 == 0;
      goto LAB_0c5dc22c;
    }
    *(uint *)(param_1 + 0x70) = uVar6 - uVar14;
    bVar31 = true;
    if (((uint)*(byte *)(param_1 + 0x16c) << 1 | 1) == 3) goto LAB_0c5dd172;
LAB_0c5dcf78:
    *(bool *)(param_1 + 0x16c) = bVar31;
    *(undefined4 *)(param_1 + 0x168) = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x170),3);
    uVar6 = *(uint *)(param_1 + 0x68);
    iVar26 = *(int *)(param_1 + 0x6c);
    iVar10 = *(int *)(param_1 + 100);
LAB_0c5dcf9e:
    uVar5 = iVar26 + 1;
    *(uint *)(param_1 + 0x6c) = uVar5;
    puVar19 = (undefined4 *)(iVar10 + (uVar5 - uVar6 * (uVar5 / uVar6)) * 0x20);
    if (puVar19 == (undefined4 *)0x0) goto LAB_0c5dc268;
  }
  uVar9 = param_4[1];
  uVar13 = param_4[2];
  uVar20 = param_4[3];
  *puVar19 = *param_4;
  puVar19[1] = uVar9;
  puVar19[2] = uVar13;
  puVar19[3] = uVar20;
  uVar9 = param_4[5];
  uVar13 = param_4[6];
  uVar20 = param_4[7];
  puVar19[4] = param_4[4];
  puVar19[5] = uVar9;
  puVar19[6] = uVar13;
  puVar19[7] = uVar20;
LAB_0c5dc268:
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
  return;
LAB_0c5dc6ea:
  unaff_r9 = (undefined4 *)0xffffffff;
  if (1 < (int)uVar25) {
    *(uint *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + (uVar25 - 1);
    uVar16 = *puVar2;
    uVar23 = puVar2[1];
  }
LAB_0c5dc700:
  puStack_f0 = (undefined4 *)~uVar6;
LAB_0c5dc464:
  if (puStack_f0 != (undefined4 *)0xffffffff) {
    puStack_e0 = puStack_e0 + (uVar6 - uVar27 * (uVar6 / uVar27)) * 10;
  }
  uVar29 = *puStack_e0;
  uVar5 = puStack_e0[1];
  if (uVar5 <= uVar23 && (uint)(uVar16 <= uVar29) <= uVar5 - uVar23) {
    uVar22 = uVar16 - uVar29;
    unaff_r9 = (undefined4 *)((uVar23 - uVar5) - (uint)(uVar16 < uVar29));
LAB_0c5dc70e:
    if (*(char *)(param_1 + 0xd8) == '\0') {
      if ((uint)-(int)unaff_r9 < (uint)(uVar22 < 0x13881)) goto LAB_0c5dc4a0;
    }
    else {
      uVar29 = *(uint *)(param_1 + 0xb0);
      uVar5 = *(uint *)(param_1 + 0xb4);
      if (uVar23 < uVar5 || uVar5 - uVar23 < (uint)(uVar16 <= uVar29)) {
        if (uVar23 <= uVar5 && (uint)(uVar29 <= uVar16) <= uVar23 - uVar5) {
          uVar11 = uVar29 - uVar16;
          puVar17 = (undefined4 *)((uVar5 - uVar23) - (uint)(uVar29 < uVar16));
          goto LAB_0c5dc72c;
        }
LAB_0c5dc742:
        if ((uVar25 == 0) && (*(char *)(param_1 + 0xd9) != '\0')) {
          *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
        }
        goto joined_r0x0c5dc4e6;
      }
      uVar11 = uVar16 - uVar29;
      puVar17 = (undefined4 *)((uVar23 - uVar5) - (uint)(uVar16 < uVar29));
LAB_0c5dc72c:
      if (unaff_r9 < puVar17 || (uint)((int)puVar17 - (int)unaff_r9) < (uint)(uVar22 <= uVar11)) {
        if ((uint)-(int)unaff_r9 < (uint)(uVar22 < 0x13881)) goto LAB_0c5dc5de;
      }
      else if ((uint)-(int)puVar17 < (uint)(uVar11 < 0x13881)) goto LAB_0c5dc742;
    }
    goto LAB_0c5dc664;
  }
  if (uVar23 <= uVar5 && (uint)(uVar29 <= uVar16) <= uVar23 - uVar5) {
    uVar22 = uVar29 - uVar16;
    unaff_r9 = (undefined4 *)((uVar5 - uVar23) - (uint)(uVar29 < uVar16));
    goto LAB_0c5dc70e;
  }
  if (*(char *)(param_1 + 0xd8) == '\0') {
LAB_0c5dc4a0:
    uVar5 = puStack_e0[1];
    uVar25 = puStack_e0[2];
    uVar29 = puStack_e0[3];
    *(uint *)(param_1 + 0xb0) = *puStack_e0;
    *(uint *)(param_1 + 0xb4) = uVar5;
    *(uint *)(param_1 + 0xb8) = uVar25;
    *(uint *)(param_1 + 0xbc) = uVar29;
    uVar5 = puStack_e0[5];
    uVar25 = puStack_e0[6];
    uVar29 = puStack_e0[7];
    *(uint *)(param_1 + 0xc0) = puStack_e0[4];
    *(uint *)(param_1 + 0xc4) = uVar5;
    *(uint *)(param_1 + 200) = uVar25;
    *(uint *)(param_1 + 0xcc) = uVar29;
    uVar5 = puStack_e0[9];
    *(uint *)(param_1 + 0xd0) = puStack_e0[8];
    *(uint *)(param_1 + 0xd4) = uVar5;
    *(undefined2 *)(param_1 + 0xd8) = 1;
    if (uVar30 < uVar27 + uVar6) {
joined_r0x0c5dca74:
      if (puStack_f0 != (undefined4 *)0xffffffff) {
LAB_0c5dc4da:
        *(uint *)(param_1 + 0x48) = uVar6 + 1;
      }
    }
    else {
      if (uVar30 != 0xffffffff) {
        *(uint *)(param_1 + 0x48) = uVar14;
        uVar6 = uVar14;
        puStack_f0 = puVar15;
        goto joined_r0x0c5dca74;
      }
      if (uVar6 != 0) goto LAB_0c5dc4da;
    }
  }
  else {
LAB_0c5dc5de:
    if (uVar25 != 0) {
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
    }
    uVar5 = puStack_e0[1];
    uVar25 = puStack_e0[2];
    uVar29 = puStack_e0[3];
    *(uint *)(param_1 + 0xb0) = *puStack_e0;
    *(uint *)(param_1 + 0xb4) = uVar5;
    *(uint *)(param_1 + 0xb8) = uVar25;
    *(uint *)(param_1 + 0xbc) = uVar29;
    uVar5 = puStack_e0[5];
    uVar25 = puStack_e0[6];
    uVar29 = puStack_e0[7];
    *(uint *)(param_1 + 0xc0) = puStack_e0[4];
    *(uint *)(param_1 + 0xc4) = uVar5;
    *(uint *)(param_1 + 200) = uVar25;
    *(uint *)(param_1 + 0xcc) = uVar29;
    uVar5 = puStack_e0[9];
    *(uint *)(param_1 + 0xd0) = puStack_e0[8];
    *(uint *)(param_1 + 0xd4) = uVar5;
    *(undefined2 *)(param_1 + 0xd8) = 1;
    if (uVar30 < uVar27 + uVar6) {
joined_r0x0c5dcb90:
      if (puStack_f0 == (undefined4 *)0xffffffff) goto joined_r0x0c5dc4e6;
    }
    else {
      if (uVar30 != 0xffffffff) {
        *(uint *)(param_1 + 0x48) = uVar14;
        uVar6 = uVar14;
        puStack_f0 = puVar15;
        goto joined_r0x0c5dcb90;
      }
      if (uVar6 == 0) goto joined_r0x0c5dc4e6;
    }
    *(uint *)(param_1 + 0x48) = uVar6 + 1;
  }
joined_r0x0c5dc4e6:
  if (puStack_f4 != (uint *)0x0) {
    puVar28 = *(undefined4 **)(param_1 + 0x54);
    uVar5 = *(uint *)(param_1 + 0x58);
    uVar6 = uVar5 + 1;
    puVar17 = (undefined4 *)(uVar6 - (int)puVar28);
    puVar15 = *(undefined4 **)(param_1 + 0x5c);
    puStack_e8 = (undefined4 *)((int)puVar28 - 1);
    uVar14 = 0;
    if (uVar5 == 0xffffffff) {
      do {
        if (puVar15 == (undefined4 *)0x0) {
joined_r0x0c5dca68:
          if ((int)uVar14 < 2) {
            return;
          }
          *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (uVar14 - 1);
          return;
        }
        if ((uVar14 == 0) && (*(char *)(param_1 + 0x110) != '\0')) {
          uVar14 = *(byte *)(param_1 + 0x111) ^ 1;
        }
        iVar10 = (int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28);
        puVar18 = (undefined4 *)*puVar2;
        puVar24 = (undefined4 *)puVar2[1];
        puVar21 = puStack_f4 + iVar10 * 10;
        if (puVar24 < (undefined4 *)puVar21[1] ||
            (uint)((int)puVar21[1] - (int)puVar24) <
            (uint)(puVar18 <= (undefined4 *)puStack_f4[iVar10 * 10])) goto LAB_0c5dcb96;
        uVar6 = puVar21[1];
        uVar25 = puVar21[2];
        uVar27 = puVar21[3];
        *(uint *)(param_1 + 0xe8) = *puVar21;
        *(uint *)(param_1 + 0xec) = uVar6;
        *(uint *)(param_1 + 0xf0) = uVar25;
        *(uint *)(param_1 + 0xf4) = uVar27;
        uVar6 = puVar21[5];
        uVar25 = puVar21[6];
        uVar27 = puVar21[7];
        *(uint *)(param_1 + 0xf8) = puVar21[4];
        *(uint *)(param_1 + 0xfc) = uVar6;
        *(uint *)(param_1 + 0x100) = uVar25;
        *(uint *)(param_1 + 0x104) = uVar27;
        uVar6 = puVar21[9];
        *(uint *)(param_1 + 0x108) = puVar21[8];
        *(uint *)(param_1 + 0x10c) = uVar6;
        uVar14 = uVar14 + 1;
        puVar15 = (undefined4 *)(*(int *)(param_1 + 0x5c) + 1);
        *(undefined2 *)(param_1 + 0x110) = 1;
        *(undefined4 **)(param_1 + 0x5c) = puVar15;
      } while( true );
    }
    while( true ) {
      uVar25 = (int)puVar28 + (int)puVar15;
      if (uVar5 < uVar25) {
        unaff_r9 = (undefined4 *)(uVar5 - (int)puVar15);
      }
      else {
        *(undefined4 **)(param_1 + 0x5c) = puVar17;
        uVar25 = uVar6;
        puVar15 = puVar17;
        unaff_r9 = puStack_e8;
      }
      if (unaff_r9 == (undefined4 *)0xffffffff) goto joined_r0x0c5dca68;
      if ((uVar14 == 0) && (*(char *)(param_1 + 0x110) != '\0')) {
        uVar14 = *(byte *)(param_1 + 0x111) ^ 1;
      }
      if ((uVar5 < uVar25) ||
         (*(undefined4 **)(param_1 + 0x5c) = puVar17, puVar15 = puVar17, puVar21 = puStack_f4,
         unaff_r9 = puStack_e8, uVar25 = uVar6, puStack_e8 != (undefined4 *)0xffffffff)) {
        puVar21 = puStack_f4 + ((int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28)) * 10;
      }
      puVar18 = (undefined4 *)*puVar2;
      puVar24 = (undefined4 *)puVar2[1];
      if (puVar24 < (undefined4 *)puVar21[1] ||
          (uint)((int)puVar21[1] - (int)puVar24) < (uint)(puVar18 <= (undefined4 *)*puVar21)) break;
      uVar27 = puVar21[1];
      uVar30 = puVar21[2];
      uVar29 = puVar21[3];
      *(uint *)(param_1 + 0xe8) = *puVar21;
      *(uint *)(param_1 + 0xec) = uVar27;
      *(uint *)(param_1 + 0xf0) = uVar30;
      *(uint *)(param_1 + 0xf4) = uVar29;
      uVar27 = puVar21[5];
      uVar30 = puVar21[6];
      uVar29 = puVar21[7];
      *(uint *)(param_1 + 0xf8) = puVar21[4];
      *(uint *)(param_1 + 0xfc) = uVar27;
      *(uint *)(param_1 + 0x100) = uVar30;
      *(uint *)(param_1 + 0x104) = uVar29;
      uVar27 = puVar21[9];
      *(uint *)(param_1 + 0x108) = puVar21[8];
      *(uint *)(param_1 + 0x10c) = uVar27;
      *(undefined2 *)(param_1 + 0x110) = 1;
      if (uVar5 < uVar25) {
        puVar15 = *(undefined4 **)(param_1 + 0x5c);
      }
      else {
        *(undefined4 **)(param_1 + 0x5c) = puVar17;
        puVar15 = puVar17;
        unaff_r9 = puStack_e8;
      }
      if (unaff_r9 != (undefined4 *)0xffffffff) {
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        *(undefined4 **)(param_1 + 0x5c) = puVar15;
      }
      uVar14 = uVar14 + 1;
    }
    if ((int)uVar14 < 2) {
      if (uVar5 < uVar25) {
LAB_0c5dc82c:
        puStack_e8 = (undefined4 *)(uVar5 - (int)*(undefined4 **)(param_1 + 0x5c));
        puVar15 = *(undefined4 **)(param_1 + 0x5c);
        goto LAB_0c5dc836;
      }
    }
    else {
      *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (uVar14 - 1);
      if (uVar5 < uVar25) {
        puVar18 = (undefined4 *)*puVar2;
        puVar24 = (undefined4 *)puVar2[1];
        goto LAB_0c5dc82c;
      }
      if (uVar5 == 0xffffffff) {
        puVar15 = *(undefined4 **)(param_1 + 0x5c);
        puVar18 = (undefined4 *)*puVar2;
        puVar24 = (undefined4 *)puVar2[1];
        goto LAB_0c5dcbac;
      }
    }
    *(undefined4 **)(param_1 + 0x5c) = puVar17;
    puVar18 = (undefined4 *)*puVar2;
    puVar24 = (undefined4 *)puVar2[1];
    puVar15 = puVar17;
    goto LAB_0c5dc836;
  }
  iVar10 = FUN_0c5dbc98(iVar26,puVar2);
  if (iVar10 == 0) goto LAB_0c5dc8ca;
LAB_0c5dc646:
  if (iVar10 != 2) {
    return;
  }
  uStack_ec = *(uint *)(param_1 + 0x34);
  uStack_fc = *(uint *)(param_1 + 0x2c);
  uStack_f8 = *(uint *)(param_1 + 0x30);
  puStack_100 = *(uint **)(param_1 + 0x28);
LAB_0c5dc664:
  uVar6 = puVar2[1];
  uVar5 = puVar2[2];
  uVar14 = puVar2[3];
  *(uint *)(param_1 + 0x78) = *puVar2;
  *(uint *)(param_1 + 0x7c) = uVar6;
  *(uint *)(param_1 + 0x80) = uVar5;
  *(uint *)(param_1 + 0x84) = uVar14;
  uVar6 = puVar2[5];
  uVar5 = puVar2[6];
  uVar14 = puVar2[7];
  *(uint *)(param_1 + 0x88) = puVar2[4];
  *(uint *)(param_1 + 0x8c) = uVar6;
  *(uint *)(param_1 + 0x90) = uVar5;
  *(uint *)(param_1 + 0x94) = uVar14;
  uVar6 = puVar2[9];
  *(uint *)(param_1 + 0x98) = puVar2[8];
  *(uint *)(param_1 + 0x9c) = uVar6;
  *(undefined2 *)(param_1 + 0xa0) = 1;
  if (uStack_f8 < uStack_ec + uStack_fc) {
    if (uStack_f8 - uStack_ec == -1) goto LAB_0c5dc6a6;
  }
  else {
    uVar6 = uStack_ec;
    if (uStack_f8 != 0xffffffff) {
      uStack_ec = (uStack_f8 + 1) - uStack_fc;
      *(uint *)(param_1 + 0x34) = uStack_ec;
      uVar6 = uStack_fc;
    }
    if (uVar6 == 0) goto LAB_0c5dc6a6;
  }
  *(uint *)(param_1 + 0x34) = uStack_ec + 1;
LAB_0c5dc6a6:
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  goto LAB_0c5dbfde;
LAB_0c5dcb96:
  unaff_r9 = (undefined4 *)0xffffffff;
  if (1 < (int)uVar14) {
    *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (uVar14 - 1);
    puVar18 = (undefined4 *)*puVar2;
    puVar24 = (undefined4 *)puVar2[1];
  }
LAB_0c5dcbac:
  puStack_e8 = (undefined4 *)~(uint)puVar15;
LAB_0c5dc836:
  if (puStack_e8 != (undefined4 *)0xffffffff) {
    puStack_f4 = puStack_f4 + ((int)puVar15 - (int)puVar28 * ((uint)puVar15 / (uint)puVar28)) * 10;
  }
  puVar12 = (undefined4 *)*puStack_f4;
  puVar7 = (undefined4 *)puStack_f4[1];
  if (puVar24 < puVar7 || (uint)((int)puVar7 - (int)puVar24) < (uint)(puVar18 <= puVar12)) {
    if (puVar24 <= puVar7 && (uint)(puVar12 <= puVar18) <= (uint)((int)puVar24 - (int)puVar7)) {
      uVar6 = (int)puVar12 - (int)puVar18;
      unaff_r9 = (undefined4 *)((int)puVar7 + (-(uint)(puVar12 < puVar18) - (int)puVar24));
      goto LAB_0c5dcbba;
    }
    if (*(char *)(param_1 + 0x110) == '\0') {
LAB_0c5dc872:
      uVar6 = puStack_f4[1];
      uVar14 = puStack_f4[2];
      uVar25 = puStack_f4[3];
      *(uint *)(param_1 + 0xe8) = *puStack_f4;
      *(uint *)(param_1 + 0xec) = uVar6;
      *(uint *)(param_1 + 0xf0) = uVar14;
      *(uint *)(param_1 + 0xf4) = uVar25;
      uVar6 = puStack_f4[5];
      puVar7 = (undefined4 *)puStack_f4[6];
      uVar14 = puStack_f4[7];
      *(uint *)(param_1 + 0xf8) = puStack_f4[4];
      *(uint *)(param_1 + 0xfc) = uVar6;
      *(undefined4 **)(param_1 + 0x100) = puVar7;
      *(uint *)(param_1 + 0x104) = uVar14;
      uVar6 = puStack_f4[9];
      *(uint *)(param_1 + 0x108) = puStack_f4[8];
      *(uint *)(param_1 + 0x10c) = uVar6;
      *(undefined2 *)(param_1 + 0x110) = 1;
      if (uVar5 < (uint)((int)puVar28 + (int)puVar15)) {
        puVar18 = (undefined4 *)((int)puStack_e8 + 1U);
        puVar19 = (undefined4 *)((int)puStack_e8 + 1U);
      }
      else {
        puVar18 = puVar19;
        puVar19 = puVar15;
        if (uVar5 != 0xffffffff) {
          *(undefined4 **)(param_1 + 0x5c) = puVar17;
          puVar7 = puVar28;
          puVar15 = puVar17;
          puVar18 = puVar17;
          puVar19 = puVar28;
        }
      }
      if (puVar19 != (undefined4 *)0x0) {
        *(uint *)(param_1 + 0x5c) = (int)puVar15 + 1;
      }
    }
    else {
LAB_0c5dc9aa:
      if (uVar14 != 0) {
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
      }
      uVar6 = puStack_f4[1];
      uVar14 = puStack_f4[2];
      uVar25 = puStack_f4[3];
      *(uint *)(param_1 + 0xe8) = *puStack_f4;
      *(uint *)(param_1 + 0xec) = uVar6;
      *(uint *)(param_1 + 0xf0) = uVar14;
      *(uint *)(param_1 + 0xf4) = uVar25;
      uVar6 = puStack_f4[5];
      puVar7 = (undefined4 *)puStack_f4[6];
      uVar14 = puStack_f4[7];
      *(uint *)(param_1 + 0xf8) = puStack_f4[4];
      *(uint *)(param_1 + 0xfc) = uVar6;
      *(undefined4 **)(param_1 + 0x100) = puVar7;
      *(uint *)(param_1 + 0x104) = uVar14;
      uVar6 = puStack_f4[9];
      *(uint *)(param_1 + 0x108) = puStack_f4[8];
      *(uint *)(param_1 + 0x10c) = uVar6;
      *(undefined2 *)(param_1 + 0x110) = 1;
      if (uVar5 < (uint)((int)puVar28 + (int)puVar15)) {
        puVar18 = (undefined4 *)((int)puStack_e8 + 1U);
        puVar19 = (undefined4 *)((int)puStack_e8 + 1U);
      }
      else {
        puVar18 = puVar19;
        puVar19 = puVar15;
        if (uVar5 != 0xffffffff) {
          *(undefined4 **)(param_1 + 0x5c) = puVar17;
          puVar15 = puVar17;
          puVar18 = puVar28;
          puVar19 = puVar28;
        }
      }
      if (puVar19 != (undefined4 *)0x0) {
        puVar18 = (undefined4 *)((int)puVar15 + 1);
        *(undefined4 **)(param_1 + 0x5c) = puVar18;
      }
    }
LAB_0c5dc8b6:
    iVar10 = FUN_0c5dbc98(iVar26,puVar2,puVar7,puVar18);
    if (iVar10 == 0) goto code_r0x0c5dc8c4;
    goto LAB_0c5dc646;
  }
  uVar6 = (int)puVar18 - (int)puVar12;
  unaff_r9 = (undefined4 *)((int)puVar24 + (-(uint)(puVar18 < puVar12) - (int)puVar7));
LAB_0c5dcbba:
  if (*(char *)(param_1 + 0x110) == '\0') {
    if ((uint)-(int)unaff_r9 < (uint)(uVar6 < 0x13881)) goto LAB_0c5dc872;
    goto LAB_0c5dc664;
  }
  puVar12 = *(undefined4 **)(param_1 + 0xe8);
  puVar7 = *(undefined4 **)(param_1 + 0xec);
  if (puVar24 < puVar7 || (uint)((int)puVar7 - (int)puVar24) < (uint)(puVar18 <= puVar12)) {
    if (puVar24 <= puVar7 && (uint)(puVar12 <= puVar18) <= (uint)((int)puVar24 - (int)puVar7)) {
      uVar25 = (int)puVar12 - (int)puVar18;
      puVar7 = (undefined4 *)((int)puVar7 + (-(uint)(puVar12 < puVar18) - (int)puVar24));
      goto LAB_0c5dcbd8;
    }
LAB_0c5dcbf0:
    if ((uVar14 == 0) &&
       (puVar18 = (undefined4 *)(uint)*(byte *)(param_1 + 0x111), puVar18 != (undefined4 *)0x0)) {
      puVar18 = (undefined4 *)(*(int *)(param_1 + 0x11c) + 1);
      *(undefined4 **)(param_1 + 0x11c) = puVar18;
    }
    goto LAB_0c5dc8b6;
  }
  uVar25 = (int)puVar18 - (int)puVar12;
  puVar7 = (undefined4 *)((int)puVar24 + (-(uint)(puVar18 < puVar12) - (int)puVar7));
LAB_0c5dcbd8:
  if (unaff_r9 < puVar7 || (uint)((int)puVar7 - (int)unaff_r9) < (uint)(uVar6 <= uVar25)) {
    if ((uint)-(int)unaff_r9 < (uint)(uVar6 < 0x13881)) goto LAB_0c5dc9aa;
  }
  else {
    puVar18 = (undefined4 *)(-(uint)(uVar25 >= 0x13881) - (int)puVar7);
    if ((uint)-(int)puVar7 < (uint)(uVar25 < 0x13881)) goto LAB_0c5dcbf0;
  }
  goto LAB_0c5dc664;
code_r0x0c5dc8c4:
  *(undefined1 *)(param_1 + 0x111) = 1;
LAB_0c5dc8ca:
  *(undefined1 *)(param_1 + 0xd9) = 1;
LAB_0c5dc8d0:
  uVar6 = puVar2[1];
  uVar5 = puVar2[2];
  uVar14 = puVar2[3];
  *(uint *)(param_1 + 0x78) = *puVar2;
  *(uint *)(param_1 + 0x7c) = uVar6;
  *(uint *)(param_1 + 0x80) = uVar5;
  *(uint *)(param_1 + 0x84) = uVar14;
  uVar6 = puVar2[5];
  uVar5 = puVar2[6];
  uVar14 = puVar2[7];
  *(uint *)(param_1 + 0x88) = puVar2[4];
  *(uint *)(param_1 + 0x8c) = uVar6;
  *(uint *)(param_1 + 0x90) = uVar5;
  *(uint *)(param_1 + 0x94) = uVar14;
  uVar6 = puVar2[9];
  *(uint *)(param_1 + 0x98) = puVar2[8];
  *(uint *)(param_1 + 0x9c) = uVar6;
  *(undefined2 *)(param_1 + 0xa0) = 0x101;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  iVar8 = *(int *)(param_1 + 0x2c);
  uVar6 = *(uint *)(param_1 + 0x30);
  iVar10 = *(int *)(param_1 + 0x34);
  if (uVar6 < (uint)(iVar10 + iVar8)) {
    if (uVar6 - iVar10 == -1) goto LAB_0c5dc91e;
  }
  else {
    iVar3 = iVar10;
    if (uVar6 != 0xffffffff) {
      iVar10 = (uVar6 + 1) - iVar8;
      *(int *)(param_1 + 0x34) = iVar10;
      iVar3 = iVar8;
    }
    if (iVar3 == 0) goto LAB_0c5dc91e;
  }
  *(int *)(param_1 + 0x34) = iVar10 + 1;
LAB_0c5dc91e:
  uStack_c8 = *(uint *)(param_1 + 0x78);
  uStack_c4 = *(undefined4 *)(param_1 + 0x7c);
  uStack_c0 = *(undefined4 *)(param_1 + 0x80);
  uStack_bc = *(undefined4 *)(param_1 + 0x84);
  uStack_b8 = *(undefined4 *)(param_1 + 0x88);
  uStack_b4 = *(undefined4 *)(param_1 + 0x8c);
  uStack_b0 = *(undefined4 *)(param_1 + 0x90);
  uStack_ac = *(undefined4 *)(param_1 + 0x94);
  uStack_a8 = *(undefined4 *)(param_1 + 0x98);
  uStack_a4 = *(undefined4 *)(param_1 + 0x9c);
  uStack_a0 = *(undefined4 *)(param_1 + 0xb0);
  uStack_9c = *(undefined4 *)(param_1 + 0xb4);
  uStack_98 = *(undefined4 *)(param_1 + 0xb8);
  uStack_94 = *(undefined4 *)(param_1 + 0xbc);
  uStack_90 = *(undefined4 *)(param_1 + 0xc0);
  uStack_8c = *(undefined4 *)(param_1 + 0xc4);
  uStack_88 = *(undefined4 *)(param_1 + 200);
  uStack_84 = *(undefined4 *)(param_1 + 0xcc);
  uStack_80 = *(undefined4 *)(param_1 + 0xd0);
  uStack_7c = *(undefined4 *)(param_1 + 0xd4);
  uStack_78 = *(undefined4 *)(param_1 + 0xe8);
  uStack_74 = *(undefined4 *)(param_1 + 0xec);
  uStack_70 = *(undefined4 *)(param_1 + 0xf0);
  uStack_6c = *(undefined4 *)(param_1 + 0xf4);
  uStack_68 = *(undefined4 *)(param_1 + 0xf8);
  uStack_64 = *(undefined4 *)(param_1 + 0xfc);
  uStack_60 = *(undefined4 *)(param_1 + 0x100);
  uStack_5c = *(undefined4 *)(param_1 + 0x104);
  uStack_58 = *(undefined4 *)(param_1 + 0x108);
  uStack_54 = *(undefined4 *)(param_1 + 0x10c);
  uStack_50 = *(undefined4 *)(param_1 + 0x120);
  uStack_4c = *(undefined4 *)(param_1 + 0x124);
  uStack_48 = *(undefined4 *)(param_1 + 0x128);
  uStack_44 = *(undefined4 *)(param_1 + 300);
  unaff_r9 = &uStack_40;
  uStack_40 = *(undefined4 *)(param_1 + 0x130);
  uStack_3c = *(undefined4 *)(param_1 + 0x134);
  uStack_38 = *(undefined4 *)(param_1 + 0x138);
  uStack_34 = *(undefined4 *)(param_1 + 0x13c);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    FUN_0ca4ef40(6,0,0x2cc3d5e0,0x2cc30ab4);
  }
  else {
    FUN_0c5dae80(param_1,&uStack_c8);
  }
  goto LAB_0c5dbfd8;
}


