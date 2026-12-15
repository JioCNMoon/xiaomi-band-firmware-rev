// FUN_0c5d9888 @ 0xc5d9888  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5d9888(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  uint *puStack_d0;
  uint uStack_c8;
  uint *puStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint *puStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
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
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0x2cd93e0c) {
    if (iRam2cdbc564 != param_2) {
      if (param_2 == 0x2cd80e50) {
        uVar5 = (uint)(byte)param_4[2];
        FUN_0ca4ef40(6,0,0x2cc3d53c,0x2cc30ab4,*(undefined1 *)(param_1 + 0x20),uVar5);
        bVar1 = (byte)param_4[2];
        uStack_a8 = (uint)bVar1;
        *(byte *)(param_1 + 0x20) = bVar1;
        if ((*(uint *)(*(int *)(param_1 + 4) + 0x34) & 7) == 0) {
          return;
        }
        if (uStack_a8 != 0) {
          return;
        }
        uStack_a0 = (uint)CONCAT12(2,(ushort)bVar1);
        uStack_a4 = uStack_a8;
        uStack_9c = uStack_a8;
        uStack_98 = uStack_a8;
        uStack_94 = uStack_a8;
        uStack_90 = uStack_a8;
        uStack_8c = uStack_a8;
        FUN_0ca61a5c(1,&uStack_98);
        uVar16 = uStack_a0;
        uStack_a0 = CONCAT22(uStack_a0._2_2_,(ushort)bVar1);
        iVar6 = uStack_94 +
                ((((uStack_94 << 5 | uStack_98 >> 0x1b) - uStack_94) -
                 (uint)(uStack_98 * 0x20 < uStack_98)) * 0x200 | uStack_98 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_98 * 0x3e00,uStack_98);
        uVar8 = (int)uStack_90 / 1000;
        uStack_a8 = uStack_98 * 1000000 + uVar8;
        uStack_a4 = uStack_94 +
                    (((iVar6 * 0x40 | uStack_98 * 0x3e01 >> 0x1a) - iVar6) -
                    (uint)(uStack_98 * 0xf8040 < uStack_98 * 0x3e01)) +
                    (uint)CARRY4(uStack_98 * 999999,uStack_98) +
                    ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_98 * 1000000,uVar8);
        FUN_0ca4ef40(6,0,0x2cc3d4b4,0x2cc30ab4,uVar16 >> 0x10 & 0xff,uVar5);
        FUN_0c5d76d8(param_1 + 4,&uStack_a8);
        FUN_0ca4ef40(6,0,0x2cc3d550,0x2cc30ab4);
        return;
      }
      if (param_2 != 0x2ce0a790) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc3d55c,0x2cc30ab4,(char)param_4[2]);
      if ((byte)param_4[2] != 2) {
        if (1 < (byte)param_4[2] - 3) {
          return;
        }
        if ((*(uint *)(*(int *)(param_1 + 4) + 0x34) & 7) == 0) {
          return;
        }
        uStack_94 = 0;
        uStack_90 = 0;
        uStack_a0 = 0x210000;
        uStack_a8 = 0;
        uStack_98 = 0;
        uStack_a4 = 0;
        uStack_9c = 0;
        uStack_8c = 0;
        FUN_0ca61a5c(1,&uStack_98);
        uVar8 = uStack_a0 >> 0x10;
        uStack_a0 = uVar8 << 0x10;
        iVar6 = uStack_94 +
                ((((uStack_94 << 5 | uStack_98 >> 0x1b) - uStack_94) -
                 (uint)(uStack_98 * 0x20 < uStack_98)) * 0x200 | uStack_98 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_98 * 0x3e00,uStack_98);
        uVar5 = (int)uStack_90 / 1000;
        uStack_a8 = uStack_98 * 1000000 + uVar5;
        uStack_a4 = uStack_94 +
                    (((iVar6 * 0x40 | uStack_98 * 0x3e01 >> 0x1a) - iVar6) -
                    (uint)(uStack_98 * 0xf8040 < uStack_98 * 0x3e01)) +
                    (uint)CARRY4(uStack_98 * 999999,uStack_98) +
                    ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_98 * 1000000,uVar5);
        FUN_0ca4ef40(6,0,0x2cc3d4b4,0x2cc30ab4,uVar8 & 0xff);
        FUN_0c5d76d8(param_1 + 4,&uStack_a8);
        FUN_0ca4ef40(6,0,0x2cc3d570,0x2cc30ab4);
        return;
      }
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x34) & 7) == 0) {
        return;
      }
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_a0 = 0x40000;
      uStack_a8 = 0;
      uStack_98 = 0;
      uStack_a4 = 0;
      uStack_9c = 0;
      uStack_8c = 0;
      FUN_0ca61a5c(1,&uStack_98);
      uVar8 = uStack_a0 >> 0x10;
      uStack_a0 = uVar8 << 0x10;
      iVar6 = uStack_94 +
              ((((uStack_94 << 5 | uStack_98 >> 0x1b) - uStack_94) -
               (uint)(uStack_98 * 0x20 < uStack_98)) * 0x200 | uStack_98 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_98 * 0x3e00,uStack_98);
      uVar5 = (int)uStack_90 / 1000;
      uStack_a8 = uStack_98 * 1000000 + uVar5;
      uStack_a4 = uStack_94 +
                  (((iVar6 * 0x40 | uStack_98 * 0x3e01 >> 0x1a) - iVar6) -
                  (uint)(uStack_98 * 0xf8040 < uStack_98 * 0x3e01)) +
                  (uint)CARRY4(uStack_98 * 999999,uStack_98) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_98 * 1000000,uVar5);
      FUN_0ca4ef40(6,0,0x2cc3d4b4,0x2cc30ab4,uVar8 & 0xff);
      FUN_0c5d76d8(param_1 + 4,&uStack_a8);
      return;
    }
    if (param_3 != 1) {
      if (param_3 != 2) {
        return;
      }
      if (*(int *)(param_1 + 0x44) == 0) {
        puStack_d0 = *(uint **)(param_1 + 0x30);
        goto LAB_0c5d9954;
      }
      iVar6 = *(int *)(param_1 + 0x50);
      uVar16 = *(uint *)(param_1 + 0x48);
      uVar5 = *(uint *)(param_1 + 0x4c);
      uVar8 = uVar5 + 1;
      if (uVar5 < iVar6 + uVar16) {
        bVar23 = uVar8 - iVar6 == uVar16;
LAB_0c5d9bb2:
        uVar5 = (uint)bVar23 | (uint)*(byte *)(param_1 + 0x114) << 1;
        if (uVar5 == 2) {
          *(bool *)(param_1 + 0x114) = bVar23;
          FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),1,
                       *(undefined4 *)(param_1 + 0x110));
          uVar5 = *(uint *)(param_1 + 0x48);
          iVar6 = *(int *)(param_1 + 0x4c);
          iVar15 = *(int *)(param_1 + 0x44);
          goto LAB_0c5d9be6;
        }
        if (uVar5 == 3) {
LAB_0c5daa1a:
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
        }
        else if (uVar5 == 1) goto LAB_0c5da9ea;
        *(bool *)(param_1 + 0x114) = bVar23;
        *(uint *)(param_1 + 0x4c) = uVar8;
        puVar9 = (uint *)(*(int *)(param_1 + 0x44) + (uVar8 - uVar16 * (uVar8 / uVar16)) * 0x28);
LAB_0c5d9bfc:
        uVar5 = param_4[1];
        uVar8 = param_4[2];
        uVar16 = param_4[3];
        *puVar9 = *param_4;
        puVar9[1] = uVar5;
        puVar9[2] = uVar8;
        puVar9[3] = uVar16;
        uVar5 = param_4[5];
        uVar8 = param_4[6];
        uVar16 = param_4[7];
        puVar9[4] = param_4[4];
        puVar9[5] = uVar5;
        puVar9[6] = uVar8;
        puVar9[7] = uVar16;
        uVar5 = param_4[9];
        puVar9[8] = param_4[8];
        puVar9[9] = uVar5;
      }
      else {
        if (uVar5 == 0xffffffff) {
          bVar23 = uVar16 + iVar6 == 0;
          goto LAB_0c5d9bb2;
        }
        *(uint *)(param_1 + 0x50) = uVar8 - uVar16;
        bVar23 = true;
        if (((uint)*(byte *)(param_1 + 0x114) << 1 | 1) == 3) goto LAB_0c5daa1a;
LAB_0c5da9ea:
        *(bool *)(param_1 + 0x114) = bVar23;
        *(undefined4 *)(param_1 + 0x110) = 1;
        FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x120),1);
        uVar5 = *(uint *)(param_1 + 0x48);
        iVar6 = *(int *)(param_1 + 0x4c);
        iVar15 = *(int *)(param_1 + 0x44);
LAB_0c5d9be6:
        uVar8 = iVar6 + 1;
        *(uint *)(param_1 + 0x4c) = uVar8;
        puVar9 = (uint *)(iVar15 + (uVar8 - uVar5 * (uVar8 / uVar5)) * 0x28);
        if (puVar9 != (uint *)0x0) goto LAB_0c5d9bfc;
      }
      puStack_d0 = *(uint **)(param_1 + 0x30);
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
      goto LAB_0c5d9954;
    }
    puStack_d0 = *(uint **)(param_1 + 0x30);
    if (puStack_d0 == (uint *)0x0) goto LAB_0c5d9954;
    iVar6 = *(int *)(param_1 + 0x3c);
    uVar5 = *(uint *)(param_1 + 0x34);
    uVar16 = *(uint *)(param_1 + 0x38);
    uVar8 = uVar16 + 1;
    if (uVar16 < iVar6 + uVar5) {
      bVar23 = uVar8 - iVar6 == uVar5;
LAB_0c5d98e6:
      uVar16 = (uint)bVar23 | (uint)*(byte *)(param_1 + 0x10c) << 1;
      if (uVar16 == 2) {
        *(bool *)(param_1 + 0x10c) = bVar23;
        FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),0,
                     *(undefined4 *)(param_1 + 0x108));
        goto LAB_0c5d9910;
      }
      bVar3 = bVar23;
      if (uVar16 == 3) {
LAB_0c5da992:
        bVar23 = bVar3;
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
      }
      else if (uVar16 == 1) goto LAB_0c5da878;
      *(bool *)(param_1 + 0x10c) = bVar23;
      *(uint *)(param_1 + 0x38) = uVar8;
      puVar9 = puStack_d0 + (uVar8 - uVar5 * (uVar8 / uVar5)) * 10;
LAB_0c5d9934:
      uVar5 = param_4[1];
      uVar8 = param_4[2];
      uVar16 = param_4[3];
      *puVar9 = *param_4;
      puVar9[1] = uVar5;
      puVar9[2] = uVar8;
      puVar9[3] = uVar16;
      uVar5 = param_4[5];
      uVar8 = param_4[6];
      uVar16 = param_4[7];
      puVar9[4] = param_4[4];
      puVar9[5] = uVar5;
      puVar9[6] = uVar8;
      puVar9[7] = uVar16;
      uVar5 = param_4[9];
      puVar9[8] = param_4[8];
      puVar9[9] = uVar5;
      puStack_d0 = *(uint **)(param_1 + 0x30);
    }
    else {
      if (uVar16 == 0xffffffff) {
        bVar23 = uVar5 + iVar6 == 0;
        goto LAB_0c5d98e6;
      }
      *(uint *)(param_1 + 0x3c) = uVar8 - uVar5;
      bVar23 = true;
      bVar3 = true;
      if (((uint)*(byte *)(param_1 + 0x10c) << 1 | 1) == 3) goto LAB_0c5da992;
LAB_0c5da878:
      *(bool *)(param_1 + 0x10c) = bVar23;
      *(undefined4 *)(param_1 + 0x108) = 1;
      FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x120),0);
LAB_0c5d9910:
      uVar5 = *(int *)(param_1 + 0x38) + 1;
      puStack_d0 = *(uint **)(param_1 + 0x30);
      *(uint *)(param_1 + 0x38) = uVar5;
      puVar9 = puStack_d0 +
               (uVar5 - *(uint *)(param_1 + 0x34) * (uVar5 / *(uint *)(param_1 + 0x34))) * 10;
      if (puVar9 != (uint *)0x0) goto LAB_0c5d9934;
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
LAB_0c5d9954:
    func_0x0c596e18(&uStack_98,0,0x70);
    puVar9 = (uint *)(param_1 + 0xd8);
LAB_0c5d9968:
    if (puStack_d0 != (uint *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x38);
      iVar6 = *(int *)(param_1 + 0x3c);
      if (((uint)(iVar6 + *(int *)(param_1 + 0x34)) <= uVar5) && (uVar5 != 0xffffffff)) {
        iVar6 = (uVar5 + 1) - *(int *)(param_1 + 0x34);
        *(int *)(param_1 + 0x3c) = iVar6;
      }
      if (uVar5 - iVar6 == -1) {
        return;
      }
    }
    puStack_ac = *(uint **)(param_1 + 0x44);
    if (puStack_ac != (uint *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x4c);
      iVar6 = *(int *)(param_1 + 0x50);
      if (((uint)(iVar6 + *(int *)(param_1 + 0x48)) <= uVar5) && (uVar5 != 0xffffffff)) {
        iVar6 = (uVar5 + 1) - *(int *)(param_1 + 0x48);
        *(int *)(param_1 + 0x50) = iVar6;
      }
      if (uVar5 - iVar6 == -1) {
        return;
      }
    }
    puStack_c0 = *(uint **)(param_1 + 0x58);
    if (puStack_c0 != (uint *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x60);
      iVar6 = *(int *)(param_1 + 100);
      if (((uint)(iVar6 + *(int *)(param_1 + 0x5c)) <= uVar5) && (uVar5 != 0xffffffff)) {
        iVar6 = (uVar5 + 1) - *(int *)(param_1 + 0x5c);
        *(int *)(param_1 + 100) = iVar6;
      }
      if (uVar5 - iVar6 == -1) {
        return;
      }
    }
    uStack_bc = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(param_1 + 0x34);
    uVar8 = *(uint *)(param_1 + 0x38);
    uStack_c8 = uStack_bc + uVar5;
    if ((uStack_c8 <= uVar8) && (uVar8 != 0xffffffff)) {
      uStack_c8 = uVar8 + 1;
      uStack_bc = uStack_c8 - uVar5;
      *(uint *)(param_1 + 0x3c) = uStack_bc;
    }
    iVar6 = uVar8 - uStack_bc;
    puVar2 = puStack_d0;
    if (iVar6 != -1) {
      puVar2 = puStack_d0 + (uStack_bc - uVar5 * (uStack_bc / uVar5)) * 10;
    }
    if (puStack_ac != (uint *)0x0) {
      uVar20 = *(uint *)(param_1 + 0x48);
      uVar22 = *(uint *)(param_1 + 0x4c);
      uVar4 = uVar22 + 1;
      uVar10 = uVar4 - uVar20;
      uVar16 = *(uint *)(param_1 + 0x50);
      uVar11 = uVar20 - 1;
      uVar18 = 0;
      if (uVar22 == 0xffffffff) {
        do {
          if (uVar16 == 0) {
LAB_0c5d9afe:
            if ((int)uVar18 < 2) {
              return;
            }
            *(uint *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + (uVar18 - 1);
            return;
          }
          if ((uVar18 == 0) && (*(char *)(param_1 + 200) != '\0')) {
            uVar18 = *(byte *)(param_1 + 0xc9) ^ 1;
          }
          iVar15 = uVar16 - uVar20 * (uVar16 / uVar20);
          uVar12 = *puVar2;
          uVar17 = puVar2[1];
          puVar14 = puStack_ac + iVar15 * 10;
          if (uVar17 < puVar14[1] || puVar14[1] - uVar17 < (uint)(uVar12 <= puStack_ac[iVar15 * 10])
             ) goto LAB_0c5da06a;
          uVar16 = puVar14[1];
          uVar4 = puVar14[2];
          uVar21 = puVar14[3];
          *(uint *)(param_1 + 0xa0) = *puVar14;
          *(uint *)(param_1 + 0xa4) = uVar16;
          *(uint *)(param_1 + 0xa8) = uVar4;
          *(uint *)(param_1 + 0xac) = uVar21;
          uVar16 = puVar14[5];
          uVar4 = puVar14[6];
          uVar21 = puVar14[7];
          *(uint *)(param_1 + 0xb0) = puVar14[4];
          *(uint *)(param_1 + 0xb4) = uVar16;
          *(uint *)(param_1 + 0xb8) = uVar4;
          *(uint *)(param_1 + 0xbc) = uVar21;
          uVar16 = puVar14[9];
          *(uint *)(param_1 + 0xc0) = puVar14[8];
          *(uint *)(param_1 + 0xc4) = uVar16;
          uVar16 = *(int *)(param_1 + 0x50) + 1;
          uVar18 = uVar18 + 1;
          *(undefined2 *)(param_1 + 200) = 1;
          *(uint *)(param_1 + 0x50) = uVar16;
        } while( true );
      }
      while( true ) {
        uVar21 = uVar20 + uVar16;
        if (uVar22 < uVar21) {
          uVar19 = uVar22 - uVar16;
        }
        else {
          *(uint *)(param_1 + 0x50) = uVar10;
          uVar21 = uVar4;
          uVar16 = uVar10;
          uVar19 = uVar11;
        }
        if (uVar19 == 0xffffffff) goto LAB_0c5d9afe;
        if ((uVar18 == 0) && (*(char *)(param_1 + 200) != '\0')) {
          uVar18 = *(byte *)(param_1 + 0xc9) ^ 1;
        }
        if ((uVar22 < uVar21) ||
           (*(uint *)(param_1 + 0x50) = uVar10, uVar16 = uVar10, puVar14 = puStack_ac,
           uVar19 = uVar11, uVar21 = uVar4, uVar11 != 0xffffffff)) {
          puVar14 = puStack_ac + (uVar16 - uVar20 * (uVar16 / uVar20)) * 10;
        }
        uVar12 = *puVar2;
        uVar17 = puVar2[1];
        if (uVar17 < puVar14[1] || puVar14[1] - uVar17 < (uint)(uVar12 <= *puVar14)) break;
        uVar16 = puVar14[1];
        uVar12 = puVar14[2];
        uVar17 = puVar14[3];
        *(uint *)(param_1 + 0xa0) = *puVar14;
        *(uint *)(param_1 + 0xa4) = uVar16;
        *(uint *)(param_1 + 0xa8) = uVar12;
        *(uint *)(param_1 + 0xac) = uVar17;
        uVar16 = puVar14[5];
        uVar12 = puVar14[6];
        uVar17 = puVar14[7];
        *(uint *)(param_1 + 0xb0) = puVar14[4];
        *(uint *)(param_1 + 0xb4) = uVar16;
        *(uint *)(param_1 + 0xb8) = uVar12;
        *(uint *)(param_1 + 0xbc) = uVar17;
        uVar16 = puVar14[9];
        *(uint *)(param_1 + 0xc0) = puVar14[8];
        *(uint *)(param_1 + 0xc4) = uVar16;
        *(undefined2 *)(param_1 + 200) = 1;
        if (uVar22 < uVar21) {
          uVar16 = *(uint *)(param_1 + 0x50);
        }
        else {
          *(uint *)(param_1 + 0x50) = uVar10;
          uVar16 = uVar10;
          uVar19 = uVar11;
        }
        if (uVar19 != 0xffffffff) {
          uVar16 = uVar16 + 1;
          *(uint *)(param_1 + 0x50) = uVar16;
        }
        uVar18 = uVar18 + 1;
      }
      if (1 < (int)uVar18) {
        *(uint *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + (uVar18 - 1);
        if (uVar22 < uVar21) {
          uVar12 = *puVar2;
          uVar17 = puVar2[1];
LAB_0c5d9db0:
          uVar16 = *(uint *)(param_1 + 0x50);
          uVar4 = uVar22 - *(uint *)(param_1 + 0x50);
          goto LAB_0c5d9db8;
        }
        if (uVar22 != 0xffffffff) goto LAB_0c5da158;
        uVar16 = *(uint *)(param_1 + 0x50);
        uVar12 = *puVar2;
        uVar17 = puVar2[1];
        goto LAB_0c5da07e;
      }
      if (uVar22 < uVar21) goto LAB_0c5d9db0;
LAB_0c5da158:
      *(uint *)(param_1 + 0x50) = uVar10;
      uVar12 = *puVar2;
      uVar17 = puVar2[1];
      uVar16 = uVar10;
      uVar4 = uVar11;
      goto LAB_0c5d9db8;
    }
    if (puStack_c0 != (uint *)0x0) {
      uVar20 = *(uint *)(param_1 + 0x5c);
      uVar11 = *(uint *)(param_1 + 0x60);
      uVar16 = *(uint *)(param_1 + 100);
      uVar4 = uVar11 + 1;
      uVar18 = uVar4 - uVar20;
      uVar10 = uVar20 - 1;
      if (uVar11 == 0xffffffff) {
        uVar22 = 0;
        while( true ) {
          if (uVar16 == 0) goto LAB_0c5da16e;
          if ((uVar22 == 0) && (*(char *)(param_1 + 0xf8) != '\0')) {
            uVar22 = *(byte *)(param_1 + 0xf9) ^ 1;
          }
          iVar15 = uVar16 - uVar20 * (uVar16 / uVar20);
          uVar17 = *puVar2;
          uVar19 = puVar2[1];
          puVar14 = puStack_c0 + iVar15 * 8;
          if (uVar19 < puVar14[1] || puVar14[1] - uVar19 < (uint)(uVar17 <= puStack_c0[iVar15 * 8]))
          break;
          uVar16 = puVar14[1];
          uVar4 = puVar14[2];
          uVar21 = puVar14[3];
          *puVar9 = *puVar14;
          *(uint *)(param_1 + 0xdc) = uVar16;
          *(uint *)(param_1 + 0xe0) = uVar4;
          *(uint *)(param_1 + 0xe4) = uVar21;
          uVar16 = puVar14[5];
          uVar4 = puVar14[6];
          uVar21 = puVar14[7];
          *(uint *)(param_1 + 0xe8) = puVar14[4];
          *(uint *)(param_1 + 0xec) = uVar16;
          *(uint *)(param_1 + 0xf0) = uVar4;
          *(uint *)(param_1 + 0xf4) = uVar21;
          uVar22 = uVar22 + 1;
          uVar16 = *(int *)(param_1 + 100) + 1;
          *(undefined2 *)(param_1 + 0xf8) = 1;
          *(uint *)(param_1 + 100) = uVar16;
        }
        uStack_b4 = uVar22;
        if (1 < (int)uVar22) {
          *(uint *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + (uVar22 - 1);
          uVar17 = *puVar2;
          uVar19 = puVar2[1];
        }
LAB_0c5da562:
        puStack_ac = (uint *)~uVar16;
      }
      else {
        uVar22 = 0;
        uVar21 = uVar18;
        while( true ) {
          uVar12 = uVar20 + uVar16;
          uVar19 = uVar18;
          if (uVar11 < uVar12) {
            uVar21 = uVar11 - uVar16;
            uVar19 = uVar16;
          }
          if (uVar12 <= uVar11) {
            *(uint *)(param_1 + 100) = uVar19;
            uVar12 = uVar4;
            uVar21 = uVar10;
          }
          if (uVar21 == 0xffffffff) goto LAB_0c5da16e;
          if ((uVar22 == 0) && (*(char *)(param_1 + 0xf8) != '\0')) {
            uVar22 = *(byte *)(param_1 + 0xf9) ^ 1;
          }
          if (uVar11 < uVar12) {
            puVar14 = puStack_c0 + (uVar19 - uVar20 * (uVar19 / uVar20)) * 8;
          }
          else {
            *(uint *)(param_1 + 100) = uVar18;
            uVar12 = uVar4;
            puVar14 = puStack_c0;
            uVar21 = uVar10;
            if (uVar10 != 0xffffffff) {
              puVar14 = puStack_c0 + (uVar18 - uVar20 * (uVar18 / uVar20)) * 8;
            }
          }
          uVar17 = *puVar2;
          uVar19 = puVar2[1];
          if (uVar19 < puVar14[1] || puVar14[1] - uVar19 < (uint)(uVar17 <= *puVar14)) break;
          uVar16 = puVar14[1];
          uVar19 = puVar14[2];
          uVar17 = puVar14[3];
          *puVar9 = *puVar14;
          *(uint *)(param_1 + 0xdc) = uVar16;
          *(uint *)(param_1 + 0xe0) = uVar19;
          *(uint *)(param_1 + 0xe4) = uVar17;
          uVar16 = puVar14[5];
          uVar19 = puVar14[6];
          uVar17 = puVar14[7];
          *(uint *)(param_1 + 0xe8) = puVar14[4];
          *(uint *)(param_1 + 0xec) = uVar16;
          *(uint *)(param_1 + 0xf0) = uVar19;
          *(uint *)(param_1 + 0xf4) = uVar17;
          *(undefined2 *)(param_1 + 0xf8) = 1;
          if (uVar11 < uVar12) {
            uVar16 = *(uint *)(param_1 + 100);
            uVar19 = uVar21;
          }
          else {
            *(uint *)(param_1 + 100) = uVar18;
            uVar16 = uVar18;
            uVar19 = uVar10;
          }
          if (uVar19 != 0xffffffff) {
            uVar16 = uVar16 + 1;
            *(uint *)(param_1 + 100) = uVar16;
          }
          uVar22 = uVar22 + 1;
        }
        uStack_b4 = uVar22;
        if ((int)uVar22 < 2) {
          if (uVar11 < uVar12) goto LAB_0c5da38a;
LAB_0c5da582:
          *(uint *)(param_1 + 100) = uVar18;
          uVar17 = *puVar2;
          uVar19 = puVar2[1];
          uVar16 = uVar18;
          puStack_ac = (uint *)uVar10;
        }
        else {
          *(uint *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + (uVar22 - 1);
          if (uVar12 <= uVar11) {
            if (uVar11 != 0xffffffff) goto LAB_0c5da582;
            uVar16 = *(uint *)(param_1 + 100);
            uVar17 = *puVar2;
            uVar19 = puVar2[1];
            goto LAB_0c5da562;
          }
          uVar17 = *puVar2;
          uVar19 = puVar2[1];
LAB_0c5da38a:
          uVar16 = *(uint *)(param_1 + 100);
          puStack_ac = (uint *)(uVar11 - *(uint *)(param_1 + 100));
        }
      }
      if (puStack_ac != (uint *)0xffffffff) {
        puStack_c0 = puStack_c0 + (uVar16 - uVar20 * (uVar16 / uVar20)) * 8;
      }
      uVar22 = *puStack_c0;
      uVar4 = puStack_c0[1];
      if (uVar19 < uVar4 || uVar4 - uVar19 < (uint)(uVar17 <= uVar22)) {
        if (uVar19 <= uVar4 && (uint)(uVar22 <= uVar17) <= uVar19 - uVar4) {
          uVar21 = uVar22 - uVar17;
          uVar4 = (uVar4 - uVar19) - (uint)(uVar22 < uVar17);
          goto LAB_0c5da4cc;
        }
        if (*(char *)(param_1 + 0xf8) != '\0') {
LAB_0c5da3ca:
          if (uStack_b4 != 0) {
            *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
          }
        }
LAB_0c5da3d8:
        uVar4 = puStack_c0[1];
        uVar22 = puStack_c0[2];
        uVar21 = puStack_c0[3];
        *puVar9 = *puStack_c0;
        *(uint *)(param_1 + 0xdc) = uVar4;
        *(uint *)(param_1 + 0xe0) = uVar22;
        *(uint *)(param_1 + 0xe4) = uVar21;
        uVar4 = puStack_c0[5];
        uVar22 = puStack_c0[6];
        uVar21 = puStack_c0[7];
        *(uint *)(param_1 + 0xe8) = puStack_c0[4];
        *(uint *)(param_1 + 0xec) = uVar4;
        *(uint *)(param_1 + 0xf0) = uVar22;
        *(uint *)(param_1 + 0xf4) = uVar21;
        *(undefined2 *)(param_1 + 0xf8) = 1;
        if (uVar11 < uVar20 + uVar16) {
joined_r0x0c5da59c:
          if (puStack_ac != (uint *)0xffffffff) goto LAB_0c5da40e;
        }
        else {
          if (uVar11 != 0xffffffff) {
            *(uint *)(param_1 + 100) = uVar18;
            uVar16 = uVar18;
            puStack_ac = (uint *)uVar10;
            goto joined_r0x0c5da59c;
          }
          if (uVar16 == 0) goto LAB_0c5da416;
LAB_0c5da40e:
          *(uint *)(param_1 + 100) = uVar16 + 1;
        }
LAB_0c5da416:
        *(undefined1 *)(param_1 + 0xf9) = 1;
        goto LAB_0c5d9f86;
      }
      uVar21 = uVar17 - uVar22;
      uVar4 = (uVar19 - uVar4) - (uint)(uVar17 < uVar22);
LAB_0c5da4cc:
      if (*(char *)(param_1 + 0xf8) == '\0') {
        if (-uVar4 < (uint)(uVar21 < 0x13881)) goto LAB_0c5da3d8;
      }
      else {
        uVar12 = *(uint *)(param_1 + 0xd8);
        uVar22 = *(uint *)(param_1 + 0xdc);
        if (uVar19 < uVar22 || uVar22 - uVar19 < (uint)(uVar17 <= uVar12)) {
          if (uVar19 <= uVar22 && (uint)(uVar12 <= uVar17) <= uVar19 - uVar22) {
            uVar7 = uVar12 - uVar17;
            uVar22 = (uVar22 - uVar19) - (uint)(uVar12 < uVar17);
            goto LAB_0c5da4ea;
          }
LAB_0c5da500:
          if ((uStack_b4 == 0) && (*(char *)(param_1 + 0xf9) != '\0')) {
            *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
          }
          goto LAB_0c5da416;
        }
        uVar7 = uVar17 - uVar12;
        uVar22 = (uVar19 - uVar22) - (uint)(uVar17 < uVar12);
LAB_0c5da4ea:
        if (uVar4 < uVar22 || uVar22 - uVar4 < (uint)(uVar21 <= uVar7)) {
          if (-uVar4 < (uint)(uVar21 < 0x13881)) goto LAB_0c5da3ca;
        }
        else if (-uVar22 < (uint)(uVar7 < 0x13881)) goto LAB_0c5da500;
      }
      goto LAB_0c5da0ec;
    }
    goto LAB_0c5d9f86;
  }
  if (param_3 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  uVar16 = *(uint *)(param_1 + 0x5c);
  uVar8 = *(uint *)(param_1 + 0x60);
  iVar6 = *(int *)(param_1 + 100);
  uVar5 = uVar8 + 1;
  if (uVar8 < iVar6 + uVar16) {
    bVar23 = uVar5 - iVar6 == uVar16;
LAB_0c5d9b40:
    uVar8 = (uint)bVar23 | (uint)*(byte *)(param_1 + 0x11c) << 1;
    if (uVar8 == 2) {
      *(bool *)(param_1 + 0x11c) = bVar23;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x120),2,
                   *(undefined4 *)(param_1 + 0x118));
      uVar5 = *(uint *)(param_1 + 0x5c);
      iVar6 = *(int *)(param_1 + 0x60);
      iVar15 = *(int *)(param_1 + 0x58);
      goto LAB_0c5da7da;
    }
    if (uVar8 == 3) {
LAB_0c5da84e:
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
    }
    else if (uVar8 == 1) goto LAB_0c5da826;
    *(bool *)(param_1 + 0x11c) = bVar23;
    *(uint *)(param_1 + 0x60) = uVar5;
    puVar9 = (uint *)(*(int *)(param_1 + 0x58) + (uVar5 - uVar16 * (uVar5 / uVar16)) * 0x20);
  }
  else {
    if (uVar8 == 0xffffffff) {
      bVar23 = uVar16 + iVar6 == 0;
      goto LAB_0c5d9b40;
    }
    *(uint *)(param_1 + 100) = uVar5 - uVar16;
    bVar23 = true;
    if (((uint)*(byte *)(param_1 + 0x11c) << 1 | 1) == 3) goto LAB_0c5da84e;
LAB_0c5da826:
    *(bool *)(param_1 + 0x11c) = bVar23;
    *(undefined4 *)(param_1 + 0x118) = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x120),2);
    uVar5 = *(uint *)(param_1 + 0x5c);
    iVar6 = *(int *)(param_1 + 0x60);
    iVar15 = *(int *)(param_1 + 0x58);
LAB_0c5da7da:
    uVar8 = iVar6 + 1;
    *(uint *)(param_1 + 0x60) = uVar8;
    puVar9 = (uint *)(iVar15 + (uVar8 - uVar5 * (uVar8 / uVar5)) * 0x20);
    if (puVar9 == (uint *)0x0) goto LAB_0c5da7fa;
  }
  uVar5 = param_4[1];
  uVar8 = param_4[2];
  uVar16 = param_4[3];
  *puVar9 = *param_4;
  puVar9[1] = uVar5;
  puVar9[2] = uVar8;
  puVar9[3] = uVar16;
  uVar5 = param_4[5];
  uVar8 = param_4[6];
  uVar16 = param_4[7];
  puVar9[4] = param_4[4];
  puVar9[5] = uVar5;
  puVar9[6] = uVar8;
  puVar9[7] = uVar16;
LAB_0c5da7fa:
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
  return;
LAB_0c5da06a:
  if (1 < (int)uVar18) {
    *(uint *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + (uVar18 - 1);
    uVar12 = *puVar2;
    uVar17 = puVar2[1];
  }
LAB_0c5da07e:
  uVar4 = ~uVar16;
LAB_0c5d9db8:
  if (uVar4 != 0xffffffff) {
    puStack_ac = puStack_ac + (uVar16 - uVar20 * (uVar16 / uVar20)) * 10;
  }
  uVar19 = *puStack_ac;
  uVar21 = puStack_ac[1];
  if (uVar21 <= uVar17 && (uint)(uVar12 <= uVar19) <= uVar21 - uVar17) {
    uVar7 = uVar12 - uVar19;
    uStack_b8 = (uVar17 - uVar21) - (uint)(uVar12 < uVar19);
LAB_0c5da08e:
    if (*(char *)(param_1 + 200) == '\0') {
      if (-uStack_b8 < (uint)(uVar7 < 0x13881)) goto LAB_0c5d9df6;
    }
    else {
      uVar19 = *(uint *)(param_1 + 0xa0);
      uVar21 = *(uint *)(param_1 + 0xa4);
      if (uVar17 < uVar21 || uVar21 - uVar17 < (uint)(uVar12 <= uVar19)) {
        if (uVar17 <= uVar21 && (uint)(uVar19 <= uVar12) <= uVar17 - uVar21) {
          uVar13 = uVar19 - uVar12;
          uVar21 = (uVar21 - uVar17) - (uint)(uVar19 < uVar12);
          goto LAB_0c5da0ac;
        }
LAB_0c5da0c4:
        if ((uVar18 == 0) && (*(char *)(param_1 + 0xc9) != '\0')) {
          *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
        }
        goto joined_r0x0c5d9e3e;
      }
      uVar13 = uVar12 - uVar19;
      uVar21 = (uVar17 - uVar21) - (uint)(uVar12 < uVar19);
LAB_0c5da0ac:
      if (uStack_b8 < uVar21 || uVar21 - uStack_b8 < (uint)(uVar7 <= uVar13)) {
        if (-uStack_b8 < (uint)(uVar7 < 0x13881)) goto LAB_0c5d9f1e;
      }
      else if (-uVar21 < (uint)(uVar13 < 0x13881)) goto LAB_0c5da0c4;
    }
    goto LAB_0c5da0ec;
  }
  if (uVar17 <= uVar21 && (uint)(uVar19 <= uVar12) <= uVar17 - uVar21) {
    uVar7 = uVar19 - uVar12;
    uStack_b8 = (uVar21 - uVar17) - (uint)(uVar19 < uVar12);
    goto LAB_0c5da08e;
  }
  if (*(char *)(param_1 + 200) == '\0') {
LAB_0c5d9df6:
    uVar18 = puStack_ac[1];
    uVar21 = puStack_ac[2];
    uVar19 = puStack_ac[3];
    *(uint *)(param_1 + 0xa0) = *puStack_ac;
    *(uint *)(param_1 + 0xa4) = uVar18;
    *(uint *)(param_1 + 0xa8) = uVar21;
    *(uint *)(param_1 + 0xac) = uVar19;
    uVar18 = puStack_ac[5];
    uVar21 = puStack_ac[6];
    uVar19 = puStack_ac[7];
    *(uint *)(param_1 + 0xb0) = puStack_ac[4];
    *(uint *)(param_1 + 0xb4) = uVar18;
    *(uint *)(param_1 + 0xb8) = uVar21;
    *(uint *)(param_1 + 0xbc) = uVar19;
    uVar18 = puStack_ac[9];
    *(uint *)(param_1 + 0xc0) = puStack_ac[8];
    *(uint *)(param_1 + 0xc4) = uVar18;
    *(undefined2 *)(param_1 + 200) = 1;
    if (uVar22 < uVar20 + uVar16) {
joined_r0x0c5da2be:
      if (uVar4 != 0xffffffff) {
LAB_0c5d9e32:
        *(uint *)(param_1 + 0x50) = uVar16 + 1;
      }
    }
    else {
      if (uVar22 != 0xffffffff) {
        *(uint *)(param_1 + 0x50) = uVar10;
        uVar16 = uVar10;
        uVar4 = uVar11;
        goto joined_r0x0c5da2be;
      }
      if (uVar16 != 0) goto LAB_0c5d9e32;
    }
  }
  else {
LAB_0c5d9f1e:
    if (uVar18 != 0) {
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
    }
    uVar18 = puStack_ac[1];
    uVar21 = puStack_ac[2];
    uVar19 = puStack_ac[3];
    *(uint *)(param_1 + 0xa0) = *puStack_ac;
    *(uint *)(param_1 + 0xa4) = uVar18;
    *(uint *)(param_1 + 0xa8) = uVar21;
    *(uint *)(param_1 + 0xac) = uVar19;
    uVar18 = puStack_ac[5];
    uVar21 = puStack_ac[6];
    uVar19 = puStack_ac[7];
    *(uint *)(param_1 + 0xb0) = puStack_ac[4];
    *(uint *)(param_1 + 0xb4) = uVar18;
    *(uint *)(param_1 + 0xb8) = uVar21;
    *(uint *)(param_1 + 0xbc) = uVar19;
    uVar18 = puStack_ac[9];
    *(uint *)(param_1 + 0xc0) = puStack_ac[8];
    *(uint *)(param_1 + 0xc4) = uVar18;
    *(undefined2 *)(param_1 + 200) = 1;
    if (uVar22 < uVar20 + uVar16) {
joined_r0x0c5da35c:
      if (uVar4 == 0xffffffff) goto joined_r0x0c5d9e3e;
    }
    else {
      if (uVar22 != 0xffffffff) {
        *(uint *)(param_1 + 0x50) = uVar10;
        uVar16 = uVar10;
        uVar4 = uVar11;
        goto joined_r0x0c5da35c;
      }
      if (uVar16 == 0) goto joined_r0x0c5d9e3e;
    }
    *(uint *)(param_1 + 0x50) = uVar16 + 1;
  }
joined_r0x0c5d9e3e:
  if (puStack_c0 != (uint *)0x0) {
    uVar18 = *(uint *)(param_1 + 0x5c);
    uVar20 = *(uint *)(param_1 + 0x60);
    uVar4 = uVar20 + 1;
    uVar10 = uVar4 - uVar18;
    uVar16 = *(uint *)(param_1 + 100);
    uVar11 = uVar18 - 1;
    uVar22 = 0;
    if (uVar20 == 0xffffffff) {
      uVar22 = 0;
      do {
        if (uVar16 == 0) {
LAB_0c5da16e:
          if ((int)uVar22 < 2) {
            return;
          }
          *(uint *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + (uVar22 - 1);
          return;
        }
        if ((uVar22 == 0) && (*(char *)(param_1 + 0xf8) != '\0')) {
          uVar22 = *(byte *)(param_1 + 0xf9) ^ 1;
        }
        iVar15 = uVar16 - uVar18 * (uVar16 / uVar18);
        uVar12 = *puVar2;
        uVar17 = puVar2[1];
        puVar14 = puStack_c0 + iVar15 * 8;
        if (uVar17 < puVar14[1] || puVar14[1] - uVar17 < (uint)(uVar12 <= puStack_c0[iVar15 * 8]))
        goto LAB_0c5da41e;
        uVar16 = puVar14[1];
        uVar4 = puVar14[2];
        uVar21 = puVar14[3];
        *puVar9 = *puVar14;
        *(uint *)(param_1 + 0xdc) = uVar16;
        *(uint *)(param_1 + 0xe0) = uVar4;
        *(uint *)(param_1 + 0xe4) = uVar21;
        uVar16 = puVar14[5];
        uVar4 = puVar14[6];
        uVar21 = puVar14[7];
        *(uint *)(param_1 + 0xe8) = puVar14[4];
        *(uint *)(param_1 + 0xec) = uVar16;
        *(uint *)(param_1 + 0xf0) = uVar4;
        *(uint *)(param_1 + 0xf4) = uVar21;
        uVar22 = uVar22 + 1;
        uVar16 = *(int *)(param_1 + 100) + 1;
        *(undefined2 *)(param_1 + 0xf8) = 1;
        *(uint *)(param_1 + 100) = uVar16;
      } while( true );
    }
    while( true ) {
      uVar21 = uVar18 + uVar16;
      if (uVar20 < uVar21) {
        uVar19 = uVar20 - uVar16;
      }
      else {
        *(uint *)(param_1 + 100) = uVar10;
        uVar21 = uVar4;
        uVar16 = uVar10;
        uVar19 = uVar11;
      }
      if (uVar19 == 0xffffffff) goto LAB_0c5da16e;
      if ((uVar22 == 0) && (*(char *)(param_1 + 0xf8) != '\0')) {
        uVar22 = *(byte *)(param_1 + 0xf9) ^ 1;
      }
      if ((uVar20 < uVar21) ||
         (*(uint *)(param_1 + 100) = uVar10, uVar16 = uVar10, puVar14 = puStack_c0, uVar21 = uVar4,
         uVar19 = uVar11, uVar11 != 0xffffffff)) {
        puVar14 = puStack_c0 + (uVar16 - uVar18 * (uVar16 / uVar18)) * 8;
      }
      uVar12 = *puVar2;
      uVar17 = puVar2[1];
      if (uVar17 < puVar14[1] || puVar14[1] - uVar17 < (uint)(uVar12 <= *puVar14)) break;
      uVar16 = puVar14[1];
      uVar12 = puVar14[2];
      uVar17 = puVar14[3];
      *puVar9 = *puVar14;
      *(uint *)(param_1 + 0xdc) = uVar16;
      *(uint *)(param_1 + 0xe0) = uVar12;
      *(uint *)(param_1 + 0xe4) = uVar17;
      uVar16 = puVar14[5];
      uVar12 = puVar14[6];
      uVar17 = puVar14[7];
      *(uint *)(param_1 + 0xe8) = puVar14[4];
      *(uint *)(param_1 + 0xec) = uVar16;
      *(uint *)(param_1 + 0xf0) = uVar12;
      *(uint *)(param_1 + 0xf4) = uVar17;
      *(undefined2 *)(param_1 + 0xf8) = 1;
      if (uVar20 < uVar21) {
        uVar16 = *(uint *)(param_1 + 100);
      }
      else {
        *(uint *)(param_1 + 100) = uVar10;
        uVar16 = uVar10;
        uVar19 = uVar11;
      }
      if (uVar19 != 0xffffffff) {
        uVar16 = uVar16 + 1;
        *(uint *)(param_1 + 100) = uVar16;
      }
      uVar22 = uVar22 + 1;
    }
    if ((int)uVar22 < 2) {
      if (uVar20 < uVar21) {
LAB_0c5da210:
        uVar16 = *(uint *)(param_1 + 100);
        uStack_b4 = uVar20 - *(uint *)(param_1 + 100);
        goto LAB_0c5da21a;
      }
    }
    else {
      *(uint *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + (uVar22 - 1);
      if (uVar20 < uVar21) {
        uVar12 = *puVar2;
        uVar17 = puVar2[1];
        goto LAB_0c5da210;
      }
      if (uVar20 == 0xffffffff) {
        uVar16 = *(uint *)(param_1 + 100);
        uVar12 = *puVar2;
        uVar17 = puVar2[1];
        goto LAB_0c5da436;
      }
    }
    *(uint *)(param_1 + 100) = uVar10;
    uVar12 = *puVar2;
    uVar17 = puVar2[1];
    uVar16 = uVar10;
    uStack_b4 = uVar11;
    goto LAB_0c5da21a;
  }
LAB_0c5d9f7e:
  *(undefined1 *)(param_1 + 0xc9) = 1;
LAB_0c5d9f86:
  uVar16 = puVar2[1];
  uVar4 = puVar2[2];
  uVar10 = puVar2[3];
  *(uint *)(param_1 + 0x68) = *puVar2;
  *(uint *)(param_1 + 0x6c) = uVar16;
  *(uint *)(param_1 + 0x70) = uVar4;
  *(uint *)(param_1 + 0x74) = uVar10;
  uVar16 = puVar2[5];
  uVar4 = puVar2[6];
  uVar10 = puVar2[7];
  *(uint *)(param_1 + 0x78) = puVar2[4];
  *(uint *)(param_1 + 0x7c) = uVar16;
  *(uint *)(param_1 + 0x80) = uVar4;
  *(uint *)(param_1 + 0x84) = uVar10;
  uVar16 = puVar2[9];
  *(uint *)(param_1 + 0x88) = puVar2[8];
  *(uint *)(param_1 + 0x8c) = uVar16;
  *(undefined2 *)(param_1 + 0x90) = 0x101;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  if (uVar8 < uStack_c8) {
    if (iVar6 == -1) goto LAB_0c5d9fd6;
  }
  else {
    uVar16 = uStack_bc;
    if (uVar8 != 0xffffffff) {
      uStack_bc = (uVar8 + 1) - uVar5;
      *(uint *)(param_1 + 0x3c) = uStack_bc;
      uVar16 = uVar5;
    }
    if (uVar16 == 0) goto LAB_0c5d9fd6;
  }
  *(uint *)(param_1 + 0x3c) = uStack_bc + 1;
LAB_0c5d9fd6:
  uStack_98 = *(uint *)(param_1 + 0x68);
  uStack_94 = *(undefined4 *)(param_1 + 0x6c);
  uStack_90 = *(undefined4 *)(param_1 + 0x70);
  uStack_8c = *(undefined4 *)(param_1 + 0x74);
  uStack_88 = *(undefined4 *)(param_1 + 0x78);
  uStack_84 = *(undefined4 *)(param_1 + 0x7c);
  uStack_80 = *(undefined4 *)(param_1 + 0x80);
  uStack_7c = *(undefined4 *)(param_1 + 0x84);
  uStack_78 = *(undefined4 *)(param_1 + 0x88);
  uStack_74 = *(undefined4 *)(param_1 + 0x8c);
  uStack_70 = *(undefined4 *)(param_1 + 0xa0);
  uStack_6c = *(undefined4 *)(param_1 + 0xa4);
  uStack_68 = *(undefined4 *)(param_1 + 0xa8);
  uStack_64 = *(undefined4 *)(param_1 + 0xac);
  uStack_60 = *(undefined4 *)(param_1 + 0xb0);
  uStack_5c = *(undefined4 *)(param_1 + 0xb4);
  uStack_58 = *(undefined4 *)(param_1 + 0xb8);
  uStack_54 = *(undefined4 *)(param_1 + 0xbc);
  uStack_50 = *(undefined4 *)(param_1 + 0xc0);
  uStack_4c = *(undefined4 *)(param_1 + 0xc4);
  uStack_48 = *(undefined4 *)(param_1 + 0xd8);
  uStack_44 = *(undefined4 *)(param_1 + 0xdc);
  uStack_40 = *(undefined4 *)(param_1 + 0xe0);
  uStack_3c = *(undefined4 *)(param_1 + 0xe4);
  uStack_38 = *(undefined4 *)(param_1 + 0xe8);
  uStack_34 = *(undefined4 *)(param_1 + 0xec);
  uStack_30 = *(undefined4 *)(param_1 + 0xf0);
  uStack_2c = *(undefined4 *)(param_1 + 0xf4);
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0c5d9130(param_1,&uStack_98);
    puStack_d0 = *(uint **)(param_1 + 0x30);
  }
  goto LAB_0c5d9968;
LAB_0c5da41e:
  if (1 < (int)uVar22) {
    *(uint *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + (uVar22 - 1);
    uVar12 = *puVar2;
    uVar17 = puVar2[1];
  }
LAB_0c5da436:
  uStack_b4 = ~uVar16;
LAB_0c5da21a:
  if (uStack_b4 != 0xffffffff) {
    puStack_c0 = puStack_c0 + (uVar16 - uVar18 * (uVar16 / uVar18)) * 8;
  }
  uVar4 = *puStack_c0;
  uVar21 = puStack_c0[1];
  if (uVar17 < uVar21 || uVar21 - uVar17 < (uint)(uVar12 <= uVar4)) {
    if (uVar17 <= uVar21 && (uint)(uVar4 <= uVar12) <= uVar17 - uVar21) {
      uVar19 = uVar4 - uVar12;
      uVar4 = (uVar21 - uVar17) - (uint)(uVar4 < uVar12);
      goto LAB_0c5da444;
    }
    if (*(char *)(param_1 + 0xf8) == '\0') goto LAB_0c5da24e;
LAB_0c5da2a8:
    if (uVar22 != 0) {
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
    }
LAB_0c5da24e:
    uVar4 = puStack_c0[1];
    uVar22 = puStack_c0[2];
    uVar21 = puStack_c0[3];
    *puVar9 = *puStack_c0;
    *(uint *)(param_1 + 0xdc) = uVar4;
    *(uint *)(param_1 + 0xe0) = uVar22;
    *(uint *)(param_1 + 0xe4) = uVar21;
    uVar4 = puStack_c0[5];
    uVar22 = puStack_c0[6];
    uVar21 = puStack_c0[7];
    *(uint *)(param_1 + 0xe8) = puStack_c0[4];
    *(uint *)(param_1 + 0xec) = uVar4;
    *(uint *)(param_1 + 0xf0) = uVar22;
    *(uint *)(param_1 + 0xf4) = uVar21;
    *(undefined2 *)(param_1 + 0xf8) = 1;
    if (uVar20 < uVar18 + uVar16) {
joined_r0x0c5da4b6:
      if (uStack_b4 == 0xffffffff) goto LAB_0c5da292;
    }
    else {
      if (uVar20 != 0xffffffff) {
        *(uint *)(param_1 + 100) = uVar10;
        uVar16 = uVar10;
        uStack_b4 = uVar11;
        goto joined_r0x0c5da4b6;
      }
      if (uVar16 == 0) goto LAB_0c5da292;
    }
    *(uint *)(param_1 + 100) = uVar16 + 1;
  }
  else {
    uVar19 = uVar12 - uVar4;
    uVar4 = (uVar17 - uVar21) - (uint)(uVar12 < uVar4);
LAB_0c5da444:
    if (*(char *)(param_1 + 0xf8) == '\0') {
      if ((uint)(uVar19 < 0x13881) <= -uVar4) goto LAB_0c5da0ec;
      goto LAB_0c5da24e;
    }
    uVar7 = *(uint *)(param_1 + 0xd8);
    uVar21 = *(uint *)(param_1 + 0xdc);
    if (uVar21 <= uVar17 && (uint)(uVar12 <= uVar7) <= uVar21 - uVar17) {
      uVar13 = uVar12 - uVar7;
      uVar21 = (uVar17 - uVar21) - (uint)(uVar12 < uVar7);
LAB_0c5da462:
      if (uVar4 < uVar21 || uVar21 - uVar4 < (uint)(uVar19 <= uVar13)) {
        if (-uVar4 < (uint)(uVar19 < 0x13881)) goto LAB_0c5da2a8;
      }
      else if (-uVar21 < (uint)(uVar13 < 0x13881)) goto LAB_0c5da478;
LAB_0c5da0ec:
      uVar16 = puVar2[1];
      uVar4 = puVar2[2];
      uVar10 = puVar2[3];
      *(uint *)(param_1 + 0x68) = *puVar2;
      *(uint *)(param_1 + 0x6c) = uVar16;
      *(uint *)(param_1 + 0x70) = uVar4;
      *(uint *)(param_1 + 0x74) = uVar10;
      uVar16 = puVar2[5];
      uVar4 = puVar2[6];
      uVar10 = puVar2[7];
      *(uint *)(param_1 + 0x78) = puVar2[4];
      *(uint *)(param_1 + 0x7c) = uVar16;
      *(uint *)(param_1 + 0x80) = uVar4;
      *(uint *)(param_1 + 0x84) = uVar10;
      uVar16 = puVar2[9];
      *(uint *)(param_1 + 0x88) = puVar2[8];
      *(uint *)(param_1 + 0x8c) = uVar16;
      *(undefined2 *)(param_1 + 0x90) = 1;
      if (uVar8 < uStack_c8) {
        if (iVar6 == -1) goto LAB_0c5da12c;
      }
      else {
        uVar16 = uStack_bc;
        if (uVar8 != 0xffffffff) {
          uStack_bc = (uVar8 + 1) - uVar5;
          *(uint *)(param_1 + 0x3c) = uStack_bc;
          uVar16 = uVar5;
        }
        if (uVar16 == 0) goto LAB_0c5da12c;
      }
      *(uint *)(param_1 + 0x3c) = uStack_bc + 1;
LAB_0c5da12c:
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
      goto LAB_0c5d9968;
    }
    if (uVar17 <= uVar21 && (uint)(uVar7 <= uVar12) <= uVar17 - uVar21) {
      uVar13 = uVar7 - uVar12;
      uVar21 = (uVar21 - uVar17) - (uint)(uVar7 < uVar12);
      goto LAB_0c5da462;
    }
LAB_0c5da478:
    if ((uVar22 == 0) && (*(char *)(param_1 + 0xf9) != '\0')) {
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
    }
  }
LAB_0c5da292:
  *(undefined1 *)(param_1 + 0xf9) = 1;
  goto LAB_0c5d9f7e;
}


