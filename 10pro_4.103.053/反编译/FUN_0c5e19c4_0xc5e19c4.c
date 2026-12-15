// FUN_0c5e19c4 @ 0xc5e19c4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5e19c4(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint uStack_9c;
  uint *puStack_90;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_80;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_2 == 0x2cd80e50) {
    uVar7 = (uint)(byte)param_4[2];
    uVar16 = (uint)*(byte *)(param_1 + 0x28);
    FUN_0ca4ef40(6,0,0x2cc3d53c,0x2cc3ddcc,uVar16,uVar7);
    uVar4 = param_4[2];
    *(char *)(param_1 + 0x28) = (char)uVar4;
    if ((char)uVar4 == '\0') {
      if (*(char *)(param_1 + 0x29) == '\0') {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc3df68,0x2cc3ddcc,uVar16,uVar7);
      FUN_0c5e1820(param_1);
      if (*(char *)(param_1 + 0x28) == '\0') goto LAB_0c5e19e6;
    }
    if (*(char *)(param_1 + 0x29) == '\0') {
      return;
    }
    FUN_0c5e15ec(param_1);
    FUN_0ca4ef40(6,0,0x2cc3df80,0x2cc3ddcc,uVar16,uVar7);
LAB_0c5e19e6:
    cVar21 = *(char *)(param_1 + 0x29);
  }
  else {
    if (param_2 != 0x2cd80e90) goto LAB_0c5e19e6;
    FUN_0ca4ef40(6,0,0x2cc3df94,0x2cc3ddcc,(char)param_4[2]);
    cVar21 = *(char *)(param_1 + 0x29);
    if (*(char *)(param_1 + 0x35) != (char)param_4[2]) {
      *(char *)(param_1 + 0x35) = (char)param_4[2];
    }
  }
  if (cVar21 == '\0') {
    return;
  }
  if (param_2 == 0x2cd93e0c) {
    fVar22 = ABS((float)param_4[2]);
    uVar26 = *(undefined8 *)(param_4 + 2);
    fVar23 = (float)((ulonglong)uVar26 >> 0x20);
    if (((fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22)) ||
        (fVar22 = ABS(fVar23), fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))) ||
       (fVar22 = ABS((float)param_4[4]), fVar22 != 200.0 && fVar22 < 200.0 == NAN(fVar22))) {
      uVar24 = FUN_0ca9d35c();
      uVar25 = FUN_0ca9d35c(fVar23);
      uVar26 = FUN_0ca9d35c((int)uVar26);
      uVar27 = FUN_0ca9dd58(*param_4,param_4[1],1000,0);
      FUN_0ca4ef40(6,0,0x2cc3d650,0x2cc3ddcc,uVar27,uVar26,uVar25,uVar24);
      return;
    }
    puStack_90 = *(uint **)(param_1 + 0x48);
    if (puStack_90 == (uint *)0x0) goto LAB_0c5e1ab8;
    uVar4 = *(uint *)(param_1 + 0x4c);
    uVar16 = *(uint *)(param_1 + 0x50);
    iVar12 = *(int *)(param_1 + 0x54);
    uVar7 = uVar16 + 1;
    if (uVar16 < iVar12 + uVar4) {
      cVar21 = uVar7 - iVar12 == uVar4;
LAB_0c5e1a6c:
      uVar16 = (uint)(byte)cVar21 | (uint)*(byte *)(param_1 + 0xd4) << 1;
      if (uVar16 == 2) {
        *(char *)(param_1 + 0xd4) = cVar21;
        FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0xe0),0,
                     *(undefined4 *)(param_1 + 0xd0));
        goto LAB_0c5e21c6;
      }
      if (uVar16 == 3) {
LAB_0c5e221e:
        *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
      }
      else if (uVar16 == 1) goto LAB_0c5e21aa;
      *(char *)(param_1 + 0xd4) = cVar21;
      *(uint *)(param_1 + 0x50) = uVar7;
      puVar10 = puStack_90 + (uVar7 - uVar4 * (uVar7 / uVar4)) * 8;
LAB_0c5e1a9c:
      uVar4 = param_4[1];
      uVar7 = param_4[2];
      uVar16 = param_4[3];
      *puVar10 = *param_4;
      puVar10[1] = uVar4;
      puVar10[2] = uVar7;
      puVar10[3] = uVar16;
      uVar4 = param_4[5];
      uVar7 = param_4[6];
      uVar16 = param_4[7];
      puVar10[4] = param_4[4];
      puVar10[5] = uVar4;
      puVar10[6] = uVar7;
      puVar10[7] = uVar16;
      puStack_90 = *(uint **)(param_1 + 0x48);
    }
    else {
      if (uVar16 == 0xffffffff) {
        cVar21 = uVar4 + iVar12 == 0;
        goto LAB_0c5e1a6c;
      }
      *(uint *)(param_1 + 0x54) = uVar7 - uVar4;
      if (((uint)*(byte *)(param_1 + 0xd4) << 1 | 1) == 3) goto LAB_0c5e221e;
LAB_0c5e21aa:
      *(char *)(param_1 + 0xd4) = cVar21;
      *(undefined4 *)(param_1 + 0xd0) = 1;
      FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0xe0),0);
LAB_0c5e21c6:
      uVar4 = *(int *)(param_1 + 0x50) + 1;
      puStack_90 = *(uint **)(param_1 + 0x48);
      *(uint *)(param_1 + 0x50) = uVar4;
      puVar10 = puStack_90 +
                (uVar4 - *(uint *)(param_1 + 0x4c) * (uVar4 / *(uint *)(param_1 + 0x4c))) * 8;
      if (puVar10 != (uint *)0x0) goto LAB_0c5e1a9c;
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
LAB_0c5e1ab8:
    func_0x0c596e18(&uStack_70,0,0x40);
    puVar10 = (uint *)(param_1 + 0xa0);
LAB_0c5e1aca:
    if (puStack_90 != (uint *)0x0) {
      uVar4 = *(uint *)(param_1 + 0x50);
      iVar12 = *(int *)(param_1 + 0x54);
      if (((uint)(iVar12 + *(int *)(param_1 + 0x4c)) <= uVar4) && (uVar4 != 0xffffffff)) {
        iVar12 = (uVar4 + 1) - *(int *)(param_1 + 0x4c);
        *(int *)(param_1 + 0x54) = iVar12;
      }
      if (uVar4 - iVar12 == -1) {
        return;
      }
    }
    puVar5 = *(uint **)(param_1 + 0x5c);
    if (puVar5 != (uint *)0x0) {
      uVar4 = *(uint *)(param_1 + 100);
      iVar12 = *(int *)(param_1 + 0x68);
      if (((uint)(iVar12 + *(int *)(param_1 + 0x60)) <= uVar4) && (uVar4 != 0xffffffff)) {
        iVar12 = (uVar4 + 1) - *(int *)(param_1 + 0x60);
        *(int *)(param_1 + 0x68) = iVar12;
      }
      if (uVar4 - iVar12 == -1) {
        return;
      }
    }
    uVar7 = *(uint *)(param_1 + 0x4c);
    uVar4 = *(uint *)(param_1 + 0x54);
    uVar16 = *(uint *)(param_1 + 0x50);
    uStack_8c = uVar4 + uVar7;
    if ((uStack_8c <= uVar16) && (uVar16 != 0xffffffff)) {
      uStack_8c = uVar16 + 1;
      uVar4 = uStack_8c - uVar7;
      *(uint *)(param_1 + 0x54) = uVar4;
    }
    iVar12 = uVar16 - uVar4;
    puVar14 = puStack_90;
    if (iVar12 != -1) {
      puVar14 = puStack_90 + (uVar4 - uVar7 * (uVar4 / uVar7)) * 8;
    }
    if (puVar5 != (uint *)0x0) {
      uVar17 = *(uint *)(param_1 + 0x60);
      uVar20 = *(uint *)(param_1 + 100);
      uVar6 = uVar20 + 1;
      uStack_84 = *(uint *)(param_1 + 0x68);
      uVar1 = uVar6 - uVar17;
      uVar2 = uVar17 - 1;
      if (uVar20 == 0xffffffff) {
        uVar15 = 0;
        do {
          if (uStack_84 == 0) {
LAB_0c5e1c30:
            if ((int)uVar15 < 2) {
              return;
            }
            *(uint *)(param_1 + 200) = *(int *)(param_1 + 200) + (uVar15 - 1);
            return;
          }
          if ((uVar15 == 0) && (*(char *)(param_1 + 0xc0) != '\0')) {
            uVar15 = *(byte *)(param_1 + 0xc1) ^ 1;
          }
          iVar9 = uStack_84 - uVar17 * (uStack_84 / uVar17);
          uVar13 = *puVar14;
          uVar3 = puVar14[1];
          puVar11 = puVar5 + iVar9 * 8;
          if (uVar3 < puVar11[1] || puVar11[1] - uVar3 < (uint)(uVar13 <= puVar5[iVar9 * 8]))
          goto LAB_0c5e1faa;
          uVar6 = puVar11[1];
          uVar19 = puVar11[2];
          uVar18 = puVar11[3];
          *puVar10 = *puVar11;
          *(uint *)(param_1 + 0xa4) = uVar6;
          *(uint *)(param_1 + 0xa8) = uVar19;
          *(uint *)(param_1 + 0xac) = uVar18;
          uVar6 = puVar11[5];
          uVar19 = puVar11[6];
          uVar18 = puVar11[7];
          *(uint *)(param_1 + 0xb0) = puVar11[4];
          *(uint *)(param_1 + 0xb4) = uVar6;
          *(uint *)(param_1 + 0xb8) = uVar19;
          *(uint *)(param_1 + 0xbc) = uVar18;
          uVar15 = uVar15 + 1;
          uStack_84 = *(int *)(param_1 + 0x68) + 1;
          *(undefined2 *)(param_1 + 0xc0) = 1;
          *(uint *)(param_1 + 0x68) = uStack_84;
        } while( true );
      }
      uVar15 = 0;
      while( true ) {
        uVar19 = uVar17 + uStack_84;
        if (uVar20 < uVar19) {
          uVar18 = uVar20 - uStack_84;
        }
        else {
          *(uint *)(param_1 + 0x68) = uVar1;
          uVar19 = uVar6;
          uStack_84 = uVar1;
          uVar18 = uVar2;
        }
        if (uVar18 == 0xffffffff) goto LAB_0c5e1c30;
        if ((uVar15 == 0) && (*(char *)(param_1 + 0xc0) != '\0')) {
          uVar15 = *(byte *)(param_1 + 0xc1) ^ 1;
        }
        if ((uVar20 < uVar19) ||
           (*(uint *)(param_1 + 0x68) = uVar1, uStack_84 = uVar1, puVar11 = puVar5, uVar18 = uVar2,
           uVar19 = uVar6, uVar2 != 0xffffffff)) {
          puVar11 = puVar5 + (uStack_84 - uVar17 * (uStack_84 / uVar17)) * 8;
        }
        uVar13 = *puVar14;
        uVar3 = puVar14[1];
        if (uVar3 < puVar11[1] || puVar11[1] - uVar3 < (uint)(uVar13 <= *puVar11)) break;
        uVar3 = puVar11[1];
        uVar13 = puVar11[2];
        uVar8 = puVar11[3];
        *puVar10 = *puVar11;
        *(uint *)(param_1 + 0xa4) = uVar3;
        *(uint *)(param_1 + 0xa8) = uVar13;
        *(uint *)(param_1 + 0xac) = uVar8;
        uVar3 = puVar11[5];
        uVar13 = puVar11[6];
        uVar8 = puVar11[7];
        *(uint *)(param_1 + 0xb0) = puVar11[4];
        *(uint *)(param_1 + 0xb4) = uVar3;
        *(uint *)(param_1 + 0xb8) = uVar13;
        *(uint *)(param_1 + 0xbc) = uVar8;
        *(undefined2 *)(param_1 + 0xc0) = 1;
        if (uVar20 < uVar19) {
          uStack_84 = *(uint *)(param_1 + 0x68);
        }
        else {
          *(uint *)(param_1 + 0x68) = uVar1;
          uStack_84 = uVar1;
          uVar18 = uVar2;
        }
        if (uVar18 != 0xffffffff) {
          uStack_84 = uStack_84 + 1;
          *(uint *)(param_1 + 0x68) = uStack_84;
        }
        uVar15 = uVar15 + 1;
      }
      if (1 < (int)uVar15) {
        *(uint *)(param_1 + 200) = *(int *)(param_1 + 200) + (uVar15 - 1);
        if (uVar20 < uVar19) {
          uVar13 = *puVar14;
          uVar3 = puVar14[1];
LAB_0c5e1dac:
          uStack_84 = *(uint *)(param_1 + 0x68);
          uStack_80 = uVar20 - *(uint *)(param_1 + 0x68);
          goto LAB_0c5e1db8;
        }
        if (uVar20 != 0xffffffff) goto LAB_0c5e1ffc;
        uStack_84 = *(uint *)(param_1 + 0x68);
        uVar13 = *puVar14;
        uVar3 = puVar14[1];
        goto LAB_0c5e1fcc;
      }
      if (uVar20 < uVar19) goto LAB_0c5e1dac;
LAB_0c5e1ffc:
      *(uint *)(param_1 + 0x68) = uVar1;
      uVar13 = *puVar14;
      uVar3 = puVar14[1];
      uStack_84 = uVar1;
      uStack_80 = uVar2;
      goto LAB_0c5e1db8;
    }
    goto LAB_0c5e1e36;
  }
  if (param_2 != 0x2cd93edc) {
    return;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x60);
  uVar16 = *(uint *)(param_1 + 100);
  iVar12 = *(int *)(param_1 + 0x68);
  uVar7 = uVar16 + 1;
  if (uVar16 < iVar12 + uVar4) {
    cVar21 = uVar7 - iVar12 == uVar4;
LAB_0c5e1c76:
    uVar16 = (uint)(byte)cVar21 | (uint)*(byte *)(param_1 + 0xdc) << 1;
    if (uVar16 == 2) {
      *(char *)(param_1 + 0xdc) = cVar21;
      FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0xe0),1,*(undefined4 *)(param_1 + 0xd8))
      ;
      uVar4 = *(uint *)(param_1 + 0x60);
      iVar12 = *(int *)(param_1 + 100);
      iVar9 = *(int *)(param_1 + 0x5c);
      goto LAB_0c5e1caa;
    }
    if (uVar16 == 3) {
LAB_0c5e2208:
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
    }
    else if (uVar16 == 1) goto LAB_0c5e2144;
    *(char *)(param_1 + 0xdc) = cVar21;
    *(uint *)(param_1 + 100) = uVar7;
    puVar10 = (uint *)(*(int *)(param_1 + 0x5c) + (uVar7 - uVar4 * (uVar7 / uVar4)) * 0x20);
  }
  else {
    if (uVar16 == 0xffffffff) {
      cVar21 = uVar4 + iVar12 == 0;
      goto LAB_0c5e1c76;
    }
    *(uint *)(param_1 + 0x68) = uVar7 - uVar4;
    if (((uint)*(byte *)(param_1 + 0xdc) << 1 | 1) == 3) goto LAB_0c5e2208;
LAB_0c5e2144:
    *(char *)(param_1 + 0xdc) = cVar21;
    *(undefined4 *)(param_1 + 0xd8) = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(param_1 + 0xe0),1);
    uVar4 = *(uint *)(param_1 + 0x60);
    iVar12 = *(int *)(param_1 + 100);
    iVar9 = *(int *)(param_1 + 0x5c);
LAB_0c5e1caa:
    uVar7 = iVar12 + 1;
    *(uint *)(param_1 + 100) = uVar7;
    puVar10 = (uint *)(iVar9 + (uVar7 - uVar4 * (uVar7 / uVar4)) * 0x20);
    if (puVar10 == (uint *)0x0) goto LAB_0c5e1cca;
  }
  uVar4 = param_4[1];
  uVar7 = param_4[2];
  uVar16 = param_4[3];
  *puVar10 = *param_4;
  puVar10[1] = uVar4;
  puVar10[2] = uVar7;
  puVar10[3] = uVar16;
  uVar4 = param_4[5];
  uVar7 = param_4[6];
  uVar16 = param_4[7];
  puVar10[4] = param_4[4];
  puVar10[5] = uVar4;
  puVar10[6] = uVar7;
  puVar10[7] = uVar16;
LAB_0c5e1cca:
  *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
  return;
LAB_0c5e1faa:
  if (1 < (int)uVar15) {
    *(uint *)(param_1 + 200) = *(int *)(param_1 + 200) + (uVar15 - 1);
    uVar13 = *puVar14;
    uVar3 = puVar14[1];
  }
LAB_0c5e1fcc:
  uStack_80 = ~uStack_84;
LAB_0c5e1db8:
  if (uStack_80 != 0xffffffff) {
    puVar5 = puVar5 + (uStack_84 - uVar17 * (uStack_84 / uVar17)) * 8;
  }
  uVar19 = *puVar5;
  uVar6 = puVar5[1];
  if (uVar3 < uVar6 || uVar6 - uVar3 < (uint)(uVar13 <= uVar19)) {
    if (uVar3 <= uVar6 && (uint)(uVar19 <= uVar13) <= uVar3 - uVar6) {
      uVar18 = uVar19 - uVar13;
      uStack_9c = (uVar6 - uVar3) - (uint)(uVar19 < uVar13);
      goto LAB_0c5e1f00;
    }
    if (*(char *)(param_1 + 0xc0) == '\0') goto LAB_0c5e1df0;
LAB_0c5e1ec0:
    if (uVar15 != 0) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    }
    uVar6 = puVar5[1];
    uVar15 = puVar5[2];
    uVar19 = puVar5[3];
    *puVar10 = *puVar5;
    *(uint *)(param_1 + 0xa4) = uVar6;
    *(uint *)(param_1 + 0xa8) = uVar15;
    *(uint *)(param_1 + 0xac) = uVar19;
    uVar6 = puVar5[5];
    uVar15 = puVar5[6];
    uVar19 = puVar5[7];
    *(uint *)(param_1 + 0xb0) = puVar5[4];
    *(uint *)(param_1 + 0xb4) = uVar6;
    *(uint *)(param_1 + 0xb8) = uVar15;
    *(uint *)(param_1 + 0xbc) = uVar19;
    *(undefined2 *)(param_1 + 0xc0) = 1;
joined_r0x0c5e1e0c:
    if (uVar20 < uVar17 + uStack_84) {
joined_r0x0c5e1e20:
      if (uStack_80 == 0xffffffff) goto LAB_0c5e1e2e;
    }
    else {
      if (uVar20 != 0xffffffff) {
        *(uint *)(param_1 + 0x68) = uVar1;
        uStack_84 = uVar1;
        uStack_80 = uVar2;
        goto joined_r0x0c5e1e20;
      }
      if (uStack_84 == 0) goto LAB_0c5e1e2e;
    }
    *(uint *)(param_1 + 0x68) = uStack_84 + 1;
  }
  else {
    uVar18 = uVar13 - uVar19;
    uStack_9c = (uVar3 - uVar6) - (uint)(uVar13 < uVar19);
LAB_0c5e1f00:
    if (*(char *)(param_1 + 0xc0) == '\0') {
      if (uStack_9c != 0 || uStack_9c < (10000 < uVar18)) goto LAB_0c5e1f54;
LAB_0c5e1df0:
      uVar6 = puVar5[1];
      uVar15 = puVar5[2];
      uVar19 = puVar5[3];
      *puVar10 = *puVar5;
      *(uint *)(param_1 + 0xa4) = uVar6;
      *(uint *)(param_1 + 0xa8) = uVar15;
      *(uint *)(param_1 + 0xac) = uVar19;
      uVar6 = puVar5[5];
      uVar15 = puVar5[6];
      uVar19 = puVar5[7];
      *(uint *)(param_1 + 0xb0) = puVar5[4];
      *(uint *)(param_1 + 0xb4) = uVar6;
      *(uint *)(param_1 + 0xb8) = uVar15;
      *(uint *)(param_1 + 0xbc) = uVar19;
      *(undefined2 *)(param_1 + 0xc0) = 1;
      goto joined_r0x0c5e1e0c;
    }
    uVar6 = *(uint *)(param_1 + 0xa0);
    uVar19 = *(uint *)(param_1 + 0xa4);
    if (uVar19 <= uVar3 && (uint)(uVar13 <= uVar6) <= uVar19 - uVar3) {
      uVar8 = uVar13 - uVar6;
      uVar6 = (uVar3 - uVar19) - (uint)(uVar13 < uVar6);
LAB_0c5e1f20:
      if (uStack_9c < uVar6 || uVar6 - uStack_9c < (uint)(uVar18 <= uVar8)) {
        if (uStack_9c == 0 && (10000 < uVar18) <= uStack_9c) goto LAB_0c5e1ec0;
      }
      else if (uVar6 == 0 && (10000 < uVar8) <= uVar6) goto LAB_0c5e1f36;
LAB_0c5e1f54:
      uVar1 = puVar14[1];
      uVar2 = puVar14[2];
      uVar6 = puVar14[3];
      *(uint *)(param_1 + 0x70) = *puVar14;
      *(uint *)(param_1 + 0x74) = uVar1;
      *(uint *)(param_1 + 0x78) = uVar2;
      *(uint *)(param_1 + 0x7c) = uVar6;
      uVar1 = puVar14[5];
      uVar2 = puVar14[6];
      uVar6 = puVar14[7];
      *(uint *)(param_1 + 0x80) = puVar14[4];
      *(uint *)(param_1 + 0x84) = uVar1;
      *(uint *)(param_1 + 0x88) = uVar2;
      *(uint *)(param_1 + 0x8c) = uVar6;
      *(undefined2 *)(param_1 + 0x90) = 1;
      if (uVar16 < uStack_8c) {
        if (iVar12 == -1) goto LAB_0c5e1f8e;
      }
      else {
        uVar1 = uVar4;
        if (uVar16 != 0xffffffff) {
          uVar4 = (uVar16 + 1) - uVar7;
          *(uint *)(param_1 + 0x54) = uVar4;
          uVar1 = uVar7;
        }
        if (uVar1 == 0) goto LAB_0c5e1f8e;
      }
      *(uint *)(param_1 + 0x54) = uVar4 + 1;
LAB_0c5e1f8e:
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
      goto LAB_0c5e1aca;
    }
    if (uVar3 <= uVar19 && (uint)(uVar6 <= uVar13) <= uVar3 - uVar19) {
      uVar8 = uVar6 - uVar13;
      uVar6 = (uVar19 - uVar3) - (uint)(uVar6 < uVar13);
      goto LAB_0c5e1f20;
    }
LAB_0c5e1f36:
    if ((uVar15 == 0) && (*(char *)(param_1 + 0xc1) != '\0')) {
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
    }
  }
LAB_0c5e1e2e:
  *(undefined1 *)(param_1 + 0xc1) = 1;
LAB_0c5e1e36:
  uVar1 = puVar14[1];
  uVar2 = puVar14[2];
  uVar6 = puVar14[3];
  *(uint *)(param_1 + 0x70) = *puVar14;
  *(uint *)(param_1 + 0x74) = uVar1;
  *(uint *)(param_1 + 0x78) = uVar2;
  *(uint *)(param_1 + 0x7c) = uVar6;
  uVar1 = puVar14[5];
  uVar2 = puVar14[6];
  uVar6 = puVar14[7];
  *(uint *)(param_1 + 0x80) = puVar14[4];
  *(uint *)(param_1 + 0x84) = uVar1;
  *(uint *)(param_1 + 0x88) = uVar2;
  *(uint *)(param_1 + 0x8c) = uVar6;
  *(undefined2 *)(param_1 + 0x90) = 0x101;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (uVar16 < uStack_8c) {
    if (iVar12 == -1) goto LAB_0c5e1e72;
  }
  else {
    uVar1 = uVar4;
    if (uVar16 != 0xffffffff) {
      uVar4 = (uVar16 + 1) - uVar7;
      *(uint *)(param_1 + 0x54) = uVar4;
      uVar1 = uVar7;
    }
    if (uVar1 == 0) goto LAB_0c5e1e72;
  }
  *(uint *)(param_1 + 0x54) = uVar4 + 1;
LAB_0c5e1e72:
  uStack_70 = *(uint *)(param_1 + 0x70);
  uStack_6c = *(undefined4 *)(param_1 + 0x74);
  uStack_68 = *(undefined4 *)(param_1 + 0x78);
  uStack_64 = *(undefined4 *)(param_1 + 0x7c);
  uStack_60 = *(undefined4 *)(param_1 + 0x80);
  uStack_5c = *(undefined4 *)(param_1 + 0x84);
  uStack_58 = *(undefined4 *)(param_1 + 0x88);
  uStack_54 = *(undefined4 *)(param_1 + 0x8c);
  uStack_50 = *puVar10;
  uStack_4c = *(undefined4 *)(param_1 + 0xa4);
  uStack_48 = *(undefined4 *)(param_1 + 0xa8);
  uStack_44 = *(undefined4 *)(param_1 + 0xac);
  uStack_40 = *(undefined4 *)(param_1 + 0xb0);
  uStack_3c = *(undefined4 *)(param_1 + 0xb4);
  uStack_38 = *(undefined4 *)(param_1 + 0xb8);
  uStack_34 = *(undefined4 *)(param_1 + 0xbc);
  FUN_0c5e12ac(param_1,&uStack_70,&uStack_50);
  puStack_90 = *(uint **)(param_1 + 0x48);
  goto LAB_0c5e1aca;
}


