// FUN_0c5d5f70 @ 0xc5d5f70  (thumb)

void FUN_0c5d5f70(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint uStack_9c;
  uint *puStack_90;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_70;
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
  
  puStack_90 = *(uint **)(param_1 + 0x98);
  if (puStack_90 == (uint *)0x0) goto LAB_0c5d6052;
  uVar1 = *(uint *)(param_1 + 0x9c);
  uVar4 = *(uint *)(param_1 + 0xa0);
  iVar6 = *(int *)(param_1 + 0xa4);
  uVar8 = uVar4 + 1;
  if (uVar4 < iVar6 + uVar1) {
    bVar19 = uVar8 - iVar6 == uVar1;
LAB_0c5d5f9e:
    uVar4 = (uint)bVar19 | (uint)*(byte *)(param_1 + 300) << 1;
    if (uVar4 == 2) {
      *(bool *)(param_1 + 300) = bVar19;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x138),0,
                   *(undefined4 *)(param_1 + 0x128));
      goto LAB_0c5d600e;
    }
    if (uVar4 == 3) {
LAB_0c5d6540:
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else if (uVar4 == 1) goto LAB_0c5d5ff2;
    *(bool *)(param_1 + 300) = bVar19;
    *(uint *)(param_1 + 0xa0) = uVar8;
    puVar5 = puStack_90 + (uVar8 - uVar1 * (uVar8 / uVar1)) * 10;
LAB_0c5d6032:
    uVar1 = param_2[1];
    uVar4 = param_2[2];
    uVar8 = param_2[3];
    *puVar5 = *param_2;
    puVar5[1] = uVar1;
    puVar5[2] = uVar4;
    puVar5[3] = uVar8;
    uVar1 = param_2[5];
    uVar4 = param_2[6];
    uVar8 = param_2[7];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar1;
    puVar5[6] = uVar4;
    puVar5[7] = uVar8;
    uVar1 = param_2[9];
    puVar5[8] = param_2[8];
    puVar5[9] = uVar1;
    puStack_90 = *(uint **)(param_1 + 0x98);
  }
  else {
    if (uVar4 == 0xffffffff) {
      bVar19 = uVar1 + iVar6 == 0;
      goto LAB_0c5d5f9e;
    }
    *(uint *)(param_1 + 0xa4) = uVar8 - uVar1;
    bVar19 = true;
    if (((uint)*(byte *)(param_1 + 300) << 1 | 1) == 3) goto LAB_0c5d6540;
LAB_0c5d5ff2:
    *(bool *)(param_1 + 300) = bVar19;
    *(undefined4 *)(param_1 + 0x128) = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0x138),0);
LAB_0c5d600e:
    uVar1 = *(int *)(param_1 + 0xa0) + 1;
    puStack_90 = *(uint **)(param_1 + 0x98);
    *(uint *)(param_1 + 0xa0) = uVar1;
    puVar5 = puStack_90 +
             (uVar1 - *(uint *)(param_1 + 0x9c) * (uVar1 / *(uint *)(param_1 + 0x9c))) * 10;
    if (puVar5 != (uint *)0x0) goto LAB_0c5d6032;
  }
  *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
LAB_0c5d6052:
  func_0x0c596e18(&uStack_70,0,0x48);
LAB_0c5d605e:
LAB_0c5d6064:
  if (puStack_90 != (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0xa0);
    iVar6 = *(int *)(param_1 + 0xa4);
    if (((uint)(iVar6 + *(int *)(param_1 + 0x9c)) <= uVar1) && (uVar1 != 0xffffffff)) {
      iVar6 = (uVar1 + 1) - *(int *)(param_1 + 0x9c);
      *(int *)(param_1 + 0xa4) = iVar6;
    }
    if (uVar1 - iVar6 == -1) {
      return;
    }
  }
  puVar5 = *(uint **)(param_1 + 0xac);
  if (puVar5 != (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0xb4);
    iVar6 = *(int *)(param_1 + 0xb8);
    if (((uint)(iVar6 + *(int *)(param_1 + 0xb0)) <= uVar1) && (uVar1 != 0xffffffff)) {
      iVar6 = (uVar1 + 1) - *(int *)(param_1 + 0xb0);
      *(int *)(param_1 + 0xb8) = iVar6;
    }
    if (uVar1 - iVar6 == -1) {
      return;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x9c);
  uStack_7c = *(uint *)(param_1 + 0xa4);
  uVar4 = *(uint *)(param_1 + 0xa0);
  uStack_8c = uStack_7c + uVar1;
  if ((uStack_8c <= uVar4) && (uVar4 != 0xffffffff)) {
    uStack_8c = uVar4 + 1;
    uStack_7c = uStack_8c - uVar1;
    *(uint *)(param_1 + 0xa4) = uStack_7c;
  }
  iVar6 = uVar4 - uStack_7c;
  puVar13 = puStack_90;
  if (iVar6 != -1) {
    puVar13 = puStack_90 + (uStack_7c - uVar1 * (uStack_7c / uVar1)) * 10;
  }
  if (puVar5 != (uint *)0x0) {
    uVar15 = *(uint *)(param_1 + 0xb0);
    uVar18 = *(uint *)(param_1 + 0xb4);
    uVar7 = uVar18 + 1;
    uStack_80 = *(uint *)(param_1 + 0xb8);
    uVar8 = uVar7 - uVar15;
    uVar2 = uVar15 - 1;
    if (uVar18 == 0xffffffff) {
      uVar14 = 0;
      do {
        if (uStack_80 == 0) {
LAB_0c5d61cc:
          if (1 < (int)uVar14) {
            *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + (uVar14 - 1);
          }
          return;
        }
        if ((uVar14 == 0) && (*(char *)(param_1 + 0x118) != '\0')) {
          uVar14 = *(byte *)(param_1 + 0x119) ^ 1;
        }
        iVar11 = uStack_80 - uVar15 * (uStack_80 / uVar15);
        uVar12 = *puVar13;
        uVar3 = puVar13[1];
        puVar10 = puVar5 + iVar11 * 8;
        if (uVar3 < puVar10[1] || puVar10[1] - uVar3 < (uint)(uVar12 <= puVar5[iVar11 * 8]))
        goto LAB_0c5d649a;
        uVar7 = puVar10[1];
        uVar17 = puVar10[2];
        uVar16 = puVar10[3];
        *(uint *)(param_1 + 0xf8) = *puVar10;
        *(uint *)(param_1 + 0xfc) = uVar7;
        *(uint *)(param_1 + 0x100) = uVar17;
        *(uint *)(param_1 + 0x104) = uVar16;
        uVar7 = puVar10[5];
        uVar17 = puVar10[6];
        uVar16 = puVar10[7];
        *(uint *)(param_1 + 0x108) = puVar10[4];
        *(uint *)(param_1 + 0x10c) = uVar7;
        *(uint *)(param_1 + 0x110) = uVar17;
        *(uint *)(param_1 + 0x114) = uVar16;
        uVar14 = uVar14 + 1;
        uStack_80 = *(int *)(param_1 + 0xb8) + 1;
        *(undefined2 *)(param_1 + 0x118) = 1;
        *(uint *)(param_1 + 0xb8) = uStack_80;
      } while( true );
    }
    uVar14 = 0;
    while( true ) {
      uVar17 = uVar15 + uStack_80;
      if (uVar18 < uVar17) {
        uVar16 = uVar18 - uStack_80;
      }
      else {
        *(uint *)(param_1 + 0xb8) = uVar8;
        uVar17 = uVar7;
        uStack_80 = uVar8;
        uVar16 = uVar2;
      }
      if (uVar16 == 0xffffffff) goto LAB_0c5d61cc;
      if ((uVar14 == 0) && (*(char *)(param_1 + 0x118) != '\0')) {
        uVar14 = *(byte *)(param_1 + 0x119) ^ 1;
      }
      if ((uVar18 < uVar17) ||
         (*(uint *)(param_1 + 0xb8) = uVar8, uStack_80 = uVar8, puVar10 = puVar5, uVar16 = uVar2,
         uVar17 = uVar7, uVar2 != 0xffffffff)) {
        puVar10 = puVar5 + (uStack_80 - uVar15 * (uStack_80 / uVar15)) * 8;
      }
      uVar12 = *puVar13;
      uVar3 = puVar13[1];
      if (uVar3 < puVar10[1] || puVar10[1] - uVar3 < (uint)(uVar12 <= *puVar10)) break;
      uVar3 = puVar10[1];
      uVar12 = puVar10[2];
      uVar9 = puVar10[3];
      *(uint *)(param_1 + 0xf8) = *puVar10;
      *(uint *)(param_1 + 0xfc) = uVar3;
      *(uint *)(param_1 + 0x100) = uVar12;
      *(uint *)(param_1 + 0x104) = uVar9;
      uVar3 = puVar10[5];
      uVar12 = puVar10[6];
      uVar9 = puVar10[7];
      *(uint *)(param_1 + 0x108) = puVar10[4];
      *(uint *)(param_1 + 0x10c) = uVar3;
      *(uint *)(param_1 + 0x110) = uVar12;
      *(uint *)(param_1 + 0x114) = uVar9;
      *(undefined2 *)(param_1 + 0x118) = 1;
      if (uVar18 < uVar17) {
        uStack_80 = *(uint *)(param_1 + 0xb8);
      }
      else {
        *(uint *)(param_1 + 0xb8) = uVar8;
        uStack_80 = uVar8;
        uVar16 = uVar2;
      }
      if (uVar16 != 0xffffffff) {
        uStack_80 = uStack_80 + 1;
        *(uint *)(param_1 + 0xb8) = uStack_80;
      }
      uVar14 = uVar14 + 1;
    }
    if (1 < (int)uVar14) {
      *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + (uVar14 - 1);
      if (uVar18 < uVar17) {
        uVar12 = *puVar13;
        uVar3 = puVar13[1];
LAB_0c5d6326:
        uStack_84 = uVar18 - *(uint *)(param_1 + 0xb8);
        uStack_80 = *(uint *)(param_1 + 0xb8);
        goto LAB_0c5d6332;
      }
      if (uVar18 != 0xffffffff) goto LAB_0c5d64de;
      uStack_80 = *(uint *)(param_1 + 0xb8);
      uVar12 = *puVar13;
      uVar3 = puVar13[1];
      goto LAB_0c5d64bc;
    }
    if (uVar18 < uVar17) goto LAB_0c5d6326;
LAB_0c5d64de:
    *(uint *)(param_1 + 0xb8) = uVar8;
    uVar12 = *puVar13;
    uVar3 = puVar13[1];
    uStack_84 = uVar2;
    uStack_80 = uVar8;
    goto LAB_0c5d6332;
  }
  goto LAB_0c5d6210;
LAB_0c5d649a:
  if (1 < (int)uVar14) {
    *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + (uVar14 - 1);
    uVar12 = *puVar13;
    uVar3 = puVar13[1];
  }
LAB_0c5d64bc:
  uStack_84 = ~uStack_80;
LAB_0c5d6332:
  if (uStack_84 != 0xffffffff) {
    puVar5 = puVar5 + (uStack_80 - uVar15 * (uStack_80 / uVar15)) * 8;
  }
  uVar17 = *puVar5;
  uVar7 = puVar5[1];
  if (uVar3 < uVar7 || uVar7 - uVar3 < (uint)(uVar12 <= uVar17)) {
    if (uVar3 <= uVar7 && (uint)(uVar17 <= uVar12) <= uVar3 - uVar7) {
      uVar16 = uVar17 - uVar12;
      uStack_9c = (uVar7 - uVar3) - (uint)(uVar17 < uVar12);
      goto LAB_0c5d63e4;
    }
    if (*(char *)(param_1 + 0x118) != '\0') {
LAB_0c5d63c8:
      if (uVar14 != 0) {
        *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
      }
    }
LAB_0c5d6366:
    uVar7 = puVar5[1];
    uVar14 = puVar5[2];
    uVar17 = puVar5[3];
    *(uint *)(param_1 + 0xf8) = *puVar5;
    *(uint *)(param_1 + 0xfc) = uVar7;
    *(uint *)(param_1 + 0x100) = uVar14;
    *(uint *)(param_1 + 0x104) = uVar17;
    uVar7 = puVar5[5];
    uVar14 = puVar5[6];
    uVar17 = puVar5[7];
    *(uint *)(param_1 + 0x108) = puVar5[4];
    *(uint *)(param_1 + 0x10c) = uVar7;
    *(uint *)(param_1 + 0x110) = uVar14;
    *(uint *)(param_1 + 0x114) = uVar17;
    *(undefined2 *)(param_1 + 0x118) = 1;
    if (uVar15 + uStack_80 <= uVar18) {
      if (uVar18 == 0xffffffff) {
        if (uStack_80 == 0) goto LAB_0c5d63ae;
        goto LAB_0c5d63a6;
      }
      *(uint *)(param_1 + 0xb8) = uVar8;
      uStack_80 = uVar8;
      uStack_84 = uVar2;
    }
    if (uStack_84 == 0xffffffff) goto LAB_0c5d63ae;
LAB_0c5d63a6:
    *(uint *)(param_1 + 0xb8) = uStack_80 + 1;
    goto LAB_0c5d63ae;
  }
  uVar16 = uVar12 - uVar17;
  uStack_9c = (uVar3 - uVar7) - (uint)(uVar12 < uVar17);
LAB_0c5d63e4:
  if (*(char *)(param_1 + 0x118) == '\0') {
    if (-uStack_9c < (uint)(uVar16 < 0x13881)) goto LAB_0c5d6366;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0xf8);
    uVar17 = *(uint *)(param_1 + 0xfc);
    if (uVar3 < uVar17 || uVar17 - uVar3 < (uint)(uVar12 <= uVar7)) {
      if (uVar17 < uVar3 || uVar3 - uVar17 < (uint)(uVar7 <= uVar12)) goto LAB_0c5d6416;
      uVar9 = uVar7 - uVar12;
      uVar7 = (uVar17 - uVar3) - (uint)(uVar7 < uVar12);
    }
    else {
      uVar9 = uVar12 - uVar7;
      uVar7 = (uVar3 - uVar17) - (uint)(uVar12 < uVar7);
    }
    if (uStack_9c < uVar7 || uVar7 - uStack_9c < (uint)(uVar16 <= uVar9)) {
      if (-uStack_9c < (uint)(uVar16 < 0x13881)) goto LAB_0c5d63c8;
    }
    else if (-uVar7 < (uint)(uVar9 < 0x13881)) goto LAB_0c5d6416;
  }
  uVar8 = puVar13[1];
  uVar2 = puVar13[2];
  uVar7 = puVar13[3];
  *(uint *)(param_1 + 0xc0) = *puVar13;
  *(uint *)(param_1 + 0xc4) = uVar8;
  *(uint *)(param_1 + 200) = uVar2;
  *(uint *)(param_1 + 0xcc) = uVar7;
  uVar8 = puVar13[5];
  uVar2 = puVar13[6];
  uVar7 = puVar13[7];
  *(uint *)(param_1 + 0xd0) = puVar13[4];
  *(uint *)(param_1 + 0xd4) = uVar8;
  *(uint *)(param_1 + 0xd8) = uVar2;
  *(uint *)(param_1 + 0xdc) = uVar7;
  uVar8 = puVar13[9];
  *(uint *)(param_1 + 0xe0) = puVar13[8];
  *(uint *)(param_1 + 0xe4) = uVar8;
  *(undefined2 *)(param_1 + 0xe8) = 1;
  if (uVar4 < uStack_8c) {
    if (iVar6 == -1) goto LAB_0c5d647e;
  }
  else {
    uVar8 = uStack_7c;
    if (uVar4 != 0xffffffff) {
      uStack_7c = (uVar4 + 1) - uVar1;
      *(uint *)(param_1 + 0xa4) = uStack_7c;
      uVar8 = uVar1;
    }
    if (uVar8 == 0) goto LAB_0c5d647e;
  }
  *(uint *)(param_1 + 0xa4) = uStack_7c + 1;
LAB_0c5d647e:
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  goto LAB_0c5d6064;
LAB_0c5d6416:
  if ((uVar14 == 0) && (*(char *)(param_1 + 0x119) != '\0')) {
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
  }
LAB_0c5d63ae:
  *(undefined1 *)(param_1 + 0x119) = 1;
LAB_0c5d6210:
  uVar8 = puVar13[1];
  uVar2 = puVar13[2];
  uVar7 = puVar13[3];
  *(uint *)(param_1 + 0xc0) = *puVar13;
  *(uint *)(param_1 + 0xc4) = uVar8;
  *(uint *)(param_1 + 200) = uVar2;
  *(uint *)(param_1 + 0xcc) = uVar7;
  uVar8 = puVar13[5];
  uVar2 = puVar13[6];
  uVar7 = puVar13[7];
  *(uint *)(param_1 + 0xd0) = puVar13[4];
  *(uint *)(param_1 + 0xd4) = uVar8;
  *(uint *)(param_1 + 0xd8) = uVar2;
  *(uint *)(param_1 + 0xdc) = uVar7;
  uVar8 = puVar13[9];
  *(uint *)(param_1 + 0xe0) = puVar13[8];
  *(uint *)(param_1 + 0xe4) = uVar8;
  *(undefined2 *)(param_1 + 0xe8) = 0x101;
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  if (uVar4 < uStack_8c) {
    if (iVar6 == -1) goto LAB_0c5d6254;
  }
  else {
    uVar8 = uStack_7c;
    if (uVar4 != 0xffffffff) {
      uStack_7c = (uVar4 + 1) - uVar1;
      *(uint *)(param_1 + 0xa4) = uStack_7c;
      uVar8 = uVar1;
    }
    if (uVar8 == 0) goto LAB_0c5d6254;
  }
  *(uint *)(param_1 + 0xa4) = uStack_7c + 1;
LAB_0c5d6254:
  uStack_70 = *(uint *)(param_1 + 0xc0);
  uStack_6c = *(undefined4 *)(param_1 + 0xc4);
  uStack_68 = *(undefined4 *)(param_1 + 200);
  uStack_64 = *(undefined4 *)(param_1 + 0xcc);
  uStack_60 = *(undefined4 *)(param_1 + 0xd0);
  uStack_5c = *(undefined4 *)(param_1 + 0xd4);
  uStack_58 = *(undefined4 *)(param_1 + 0xd8);
  uStack_54 = *(undefined4 *)(param_1 + 0xdc);
  uStack_50 = *(undefined4 *)(param_1 + 0xe0);
  uStack_4c = *(undefined4 *)(param_1 + 0xe4);
  uStack_48 = *(undefined4 *)(param_1 + 0xf8);
  uStack_44 = *(undefined4 *)(param_1 + 0xfc);
  uStack_40 = *(undefined4 *)(param_1 + 0x100);
  uStack_3c = *(undefined4 *)(param_1 + 0x104);
  uStack_38 = *(undefined4 *)(param_1 + 0x108);
  uStack_34 = *(undefined4 *)(param_1 + 0x10c);
  uStack_30 = *(undefined4 *)(param_1 + 0x110);
  uStack_2c = *(undefined4 *)(param_1 + 0x114);
  FUN_0c5d59b4(param_1,&uStack_70);
  puStack_90 = *(uint **)(param_1 + 0x98);
  goto LAB_0c5d605e;
}


