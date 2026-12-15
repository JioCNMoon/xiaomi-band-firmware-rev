// FUN_0c531e2c @ 0xc531e2c  (thumb)

uint * FUN_0c531e2c(uint *param_1)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint *unaff_r8;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar21;
  undefined4 uVar22;
  uint *puVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_138;
  int iStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  uint *puStack_124;
  int iStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint *puStack_10c;
  uint *puStack_108;
  undefined4 *puStack_104;
  uint *puStack_100;
  uint *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_d8;
  uint *puStack_d4;
  uint *puStack_d0;
  undefined1 auStack_cc [2];
  undefined1 auStack_ca [2];
  uint *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [2];
  undefined1 auStack_be [2];
  uint *puStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint *puStack_b0;
  undefined4 *puStack_ac;
  uint *puStack_a4;
  int iStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  uint *puStack_94;
  undefined4 *puStack_90;
  undefined1 auStack_80 [4];
  uint *puStack_7c;
  undefined4 uStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint *puStack_54;
  uint auStack_2c [2];
  uint *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  uint auStack_14 [2];
  
  uVar11 = param_1[4];
  puVar2 = (uint *)param_1[10];
  *param_1 = 0x2cdbae7c;
  param_1[4] = 0;
  if (uVar11 == 0) {
LAB_0c531e50:
    if (puVar2 == param_1 + 6) {
      (**(code **)(*puVar2 + 0x10))();
      return param_1;
    }
    if (puVar2 != (uint *)0x0) {
      (**(code **)(*puVar2 + 0x14))();
    }
    return param_1;
  }
  auStack_14[0] = uVar11;
  if (puVar2 != (uint *)0x0) {
    (**(code **)(*puVar2 + 0x18))(puVar2,auStack_14);
    puVar2 = (uint *)param_1[10];
    goto LAB_0c531e50;
  }
  uVar22 = 0xc531e7b;
  puVar2 = (uint *)FUN_0ca47fd4();
  uVar11 = puVar2[4];
  puVar3 = (uint *)puVar2[10];
  *puVar2 = 0x2cdbae7c;
  puVar2[4] = 0;
  puStack_24 = param_1;
  puStack_20 = auStack_18;
  uStack_1c = uVar22;
  if (uVar11 == 0) {
LAB_0c531ea4:
    if (puVar3 == puVar2 + 6) {
      (**(code **)(*puVar3 + 0x10))();
    }
    else if (puVar3 != (uint *)0x0) {
      (**(code **)(*puVar3 + 0x14))();
    }
    FUN_0c9c1eac(puVar2,0x30);
    return puVar2;
  }
  auStack_2c[0] = uVar11;
  if (puVar3 != (uint *)0x0) {
    puStack_20 = auStack_18;
    (**(code **)(*puVar3 + 0x18))(puVar3,auStack_2c);
    puVar3 = (uint *)puVar2[10];
    goto LAB_0c531ea4;
  }
  puStack_20 = auStack_18;
  uVar25 = FUN_0ca47fd4();
  iVar17 = (int)((ulonglong)uVar25 >> 0x20);
  puVar3 = (uint *)uVar25;
  if (puVar3[1] == 0) {
    return puVar3;
  }
  puStack_7c = puVar3 + 4;
  puStack_54 = puVar2;
  if (puVar3[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puStack_7c,0,0x188);
  if (-1 < (int)((uint)*(byte *)(iVar17 + 0x30) << 0x1f)) {
    puVar20 = &uStack_74;
    uStack_74 = *(uint *)(iVar17 + 0x30);
    puStack_70 = *(uint **)(iVar17 + 0x34);
    puStack_6c = *(uint **)(iVar17 + 0x38);
LAB_0c531f1e:
    puVar2 = puStack_6c;
    if (-1 < (int)(uStack_74 << 0x1f)) {
      puVar2 = (uint *)((int)&uStack_74 + 1);
    }
    FUN_0ca4ee20(puStack_7c,puVar2,0x7f);
    if ((int)(uStack_74 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_6c,uStack_74 & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(iVar17 + 0x48) << 0x1f) < 0) {
      iVar7 = *(int *)(iVar17 + 0x50);
    }
    else {
      iVar7 = iVar17 + 0x49;
    }
    FUN_0ca4ee20(puVar3 + 0x24,iVar7,0x3f);
    puVar2 = puVar3 + 0x34;
    if (-1 < (int)((uint)*(byte *)(iVar17 + 0x3c) << 0x1f)) {
      uStack_74 = *(uint *)(iVar17 + 0x3c);
      puStack_70 = *(uint **)(iVar17 + 0x40);
      puStack_6c = *(uint **)(iVar17 + 0x44);
      goto LAB_0c531f70;
    }
    unaff_r8 = *(uint **)(iVar17 + 0x40);
    unaff_r11 = *(undefined4 **)(iVar17 + 0x44);
    if (unaff_r8 < (uint *)0xb) {
      uStack_74 = CONCAT31(uStack_74._1_3_,(char)((int)unaff_r8 << 1));
      iVar7 = (int)&uStack_74 + 1;
    }
    else {
      if ((uint *)0xffffffef < unaff_r8) goto LAB_0c53215e;
      iVar7 = FUN_0c9c1e5c((uint)(unaff_r8 + 4) & 0xfffffff0);
      uStack_74 = (uint)(unaff_r8 + 4) & 0xfffffff0 | 1;
      puStack_70 = unaff_r8;
      puStack_6c = (uint *)iVar7;
    }
    func_0x0c595c58(iVar7,unaff_r11,(int)unaff_r8 + 1);
LAB_0c531f70:
    puVar8 = puStack_6c;
    if (-1 < (int)(uStack_74 << 0x1f)) {
      puVar8 = (uint *)((int)&uStack_74 + 1);
    }
    FUN_0ca4ee20(puVar2,puVar8,0x3f);
    if ((int)(uStack_74 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_6c,uStack_74 & 0xfffffffe);
    }
    puVar3[0x44] = *(uint *)(iVar17 + 0x5c);
    puVar3[0x45] = *(uint *)(iVar17 + 0x54);
    puVar3[0x46] = *(uint *)(iVar17 + 0x58);
    *(undefined1 *)(puVar3 + 0x4d) = *(undefined1 *)(iVar17 + 0x6c);
    *(undefined1 *)((int)puVar3 + 0x135) = *(undefined1 *)(iVar17 + 0x6d);
    *(undefined1 *)((int)puVar3 + 0x136) = *(undefined1 *)(iVar17 + 0x6e);
    uVar11 = *(uint *)(iVar17 + 0x74);
    puVar3[0x4e] = *(uint *)(iVar17 + 0x70);
    puVar3[0x4f] = uVar11;
    puVar3[0x4c] = *(int *)(iVar17 + 100) - *(int *)(iVar17 + 0x60);
    iVar7 = *(int *)(iVar17 + 0x60);
    if (*(int *)(iVar17 + 100) != iVar7) {
      func_0x0c595e30(puVar3 + 0x47,iVar7,*(int *)(iVar17 + 100) - iVar7);
    }
    iVar7 = *(int *)(iVar17 + 0x7c) - *(int *)(iVar17 + 0x78) >> 3;
    iVar14 = iVar7 * 0x55555570;
    puVar3[0x50] = iVar7 * -0x55555555;
    uVar11 = FUN_0ca57fd4(iVar14);
    puVar3[0x51] = uVar11;
    func_0x0c596e18(uVar11,0,iVar14);
    if (0 < (int)puVar3[0x50]) {
      iVar7 = 0;
      iVar14 = 0;
      do {
        uVar11 = puVar3[0x51];
        iVar9 = *(int *)(iVar17 + 0x78) + iVar14 * 0x18;
        if ((int)((uint)*(byte *)(*(int *)(iVar17 + 0x78) + iVar14 * 0x18) << 0x1f) < 0) {
          iVar9 = *(int *)(iVar9 + 8);
        }
        else {
          iVar9 = iVar9 + 1;
        }
        FUN_0ca4ee20(uVar11 + iVar7,iVar9,0xf);
        iVar9 = *(int *)(iVar17 + 0x78) + iVar14 * 0x18;
        iVar14 = iVar14 + 1;
        if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
          iVar9 = *(int *)(iVar9 + 0x14);
        }
        else {
          iVar9 = iVar9 + 0xd;
        }
        FUN_0ca4ee20(uVar11 + iVar7 + 0x10,iVar9,0x3f);
        iVar7 = iVar7 + 0x50;
      } while (iVar14 < (int)puVar3[0x50]);
    }
    uVar11 = *(uint *)(iVar17 + 0x94);
    uVar10 = *(uint *)(iVar17 + 0x98);
    uVar12 = *(uint *)(iVar17 + 0x9c);
    puVar3[0x52] = *(uint *)(iVar17 + 0x90);
    puVar3[0x53] = uVar11;
    puVar3[0x54] = uVar10;
    puVar3[0x55] = uVar12;
    if ((int)((uint)*(byte *)(iVar17 + 0xa0) << 0x1f) < 0) {
      iVar7 = *(int *)(iVar17 + 0xa8);
    }
    else {
      iVar7 = iVar17 + 0xa1;
    }
    FUN_0ca4ee20(puVar3 + 0x56,iVar7,0x3f);
    *(undefined1 *)((int)puVar3 + 0x197) = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_68 = 0;
    bVar24 = (int)((uint)*(byte *)(iVar17 + 0x18) << 0x1f) < 0;
    if (bVar24) {
      iVar17 = *(int *)(iVar17 + 0x20);
    }
    uStack_74 = 2;
    uStack_64 = puVar3[2];
    if (!bVar24) {
      iVar17 = iVar17 + 0x19;
    }
    puStack_6c = puStack_7c;
    puStack_70 = (uint *)iVar17;
    puVar2 = (uint *)(*(code *)puVar3[1])(&uStack_74);
    return puVar2;
  }
  puVar2 = *(uint **)(iVar17 + 0x34);
  puVar20 = *(undefined4 **)(iVar17 + 0x38);
  if (puVar2 < (uint *)0xb) {
    uStack_74 = CONCAT31(uStack_74._1_3_,(char)((int)puVar2 << 1));
    iVar7 = (int)&uStack_74 + 1;
LAB_0c5320e8:
    func_0x0c595c58(iVar7,puVar20,(int)puVar2 + 1);
    goto LAB_0c531f1e;
  }
  if (puVar2 < (uint *)0xfffffff0) {
    iVar7 = FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
    uStack_74 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
    puStack_70 = puVar2;
    puStack_6c = (uint *)iVar7;
    goto LAB_0c5320e8;
  }
LAB_0c53215e:
  uVar26 = FUN_0ca47fd4();
  puVar15 = (uint *)((ulonglong)uVar26 >> 0x20);
  puVar8 = (uint *)uVar26;
  puStack_a4 = puVar2;
  iStack_a0 = iVar17;
  puStack_9c = puVar3;
  puStack_94 = unaff_r8;
  puStack_90 = puVar20;
  if (puVar15[5] == 2) {
    puStack_98 = auStack_80;
    FUN_0c52216c(&uStack_d8,puVar15,&stack0x00000228);
    uVar25 = CONCAT44(iStack_a0,puStack_9c);
    puVar18 = (undefined4 *)((uint)(byte)puVar15[0x12] << 0x1f);
    bVar24 = -1 < (int)puVar18;
    if (bVar24) {
      puVar18 = (undefined4 *)((int)puVar15 + 0x49);
      puVar15 = (uint *)(uint)(byte)((byte)puVar15[0x12] >> 1);
    }
    _auStack_cc = 0;
    puStack_c8 = (uint *)0x0;
    puVar2 = puVar15;
    if (!bVar24) {
      puVar2 = (uint *)puVar15[0x13];
      puVar18 = (undefined4 *)puVar15[0x14];
    }
    puStack_c4 = (undefined4 *)0x0;
    puVar19 = unaff_r11;
    puVar3 = puStack_c8;
    if (puVar2 != (uint *)0x0) {
      unaff_r10 = (undefined4 *)(auStack_cc + 1);
      puVar20 = (undefined4 *)((int)puVar18 + (int)puVar2);
      if ((puVar18 < unaff_r10) || (auStack_cc + 2 <= puVar18)) {
        puVar5 = unaff_r10;
        if (puVar2 < (uint *)0xb) {
          puVar16 = unaff_r10;
          if (puVar18 != puVar20) {
            if (5 < (int)puVar2 - 1U) goto LAB_0c53262a;
LAB_0c532508:
            puStack_c8 = (uint *)0x0;
            puVar18 = (undefined4 *)((int)puVar18 + -1);
            puVar21 = puVar5;
            do {
              puVar18 = (undefined4 *)((int)puVar18 + 1);
              puVar13 = (undefined4 *)((int)puVar21 + 1);
              *(undefined1 *)puVar21 = *(undefined1 *)puVar18;
              puVar16 = (undefined4 *)((int)puVar5 + (int)puVar2);
              puVar21 = puVar13;
              puVar19 = unaff_r11;
            } while (puVar13 != (undefined4 *)((int)puVar5 + (int)puVar2));
          }
        }
        else {
          unaff_r11 = (undefined4 *)0x0;
          uStack_e4 = 0;
          uStack_e0 = 0;
          uStack_e8 = 0;
          FUN_0c9c2924(auStack_cc,10,(int)puVar2 - 10,0);
          puStack_c8 = (uint *)0x0;
          if ((int)(_auStack_cc << 0x1f) < 0) {
            puVar5 = puStack_c4;
          }
          puVar16 = puVar5;
          puVar19 = (undefined4 *)0x0;
          if (puVar18 != puVar20) {
LAB_0c53262a:
            puStack_c8 = (uint *)0x0;
            if ((uint)((int)puVar5 - (int)((int)puVar18 + 1)) < 3) goto LAB_0c532508;
            puVar3 = (uint *)((uint)puVar2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar2 >> 2);
            puVar21 = (undefined4 *)((int)puVar3 + (int)puVar18);
            puVar19 = puVar5;
            puVar16 = puVar18;
            do {
              puVar13 = puVar16 + 1;
              *puVar19 = *puVar16;
              puVar19 = puVar19 + 1;
              puVar16 = puVar13;
            } while (puVar21 != puVar13);
            if (puVar2 != puVar3) {
              *(undefined1 *)(puVar5 + (int)unaff_r10) = *(undefined1 *)(puVar18 + (int)unaff_r10);
              if ((puVar20 != (undefined4 *)((int)puVar21 + 1)) &&
                 (((undefined1 *)((int)puVar3 + (int)puVar5))[1] = *(undefined1 *)((int)puVar21 + 1)
                 , puVar20 != (undefined4 *)((int)puVar21 + 2))) {
                ((undefined1 *)((int)puVar3 + (int)puVar5))[2] = *(undefined1 *)((int)puVar21 + 2);
              }
            }
            puVar16 = (undefined4 *)((int)puVar5 + (int)puVar2);
            puVar19 = unaff_r11;
          }
        }
        *(undefined1 *)puVar16 = 0;
        puVar3 = puVar2;
        if (-1 < (int)(_auStack_cc << 0x1f)) {
          _auStack_cc = CONCAT31(stack0xffffff35,(char)((int)puVar2 << 1));
          puVar3 = puStack_c8;
        }
      }
      else {
        puVar3 = &uStack_d8;
        if ((uint *)0xffffffef < puVar2) goto LAB_0c532716;
        if (puVar2 < (uint *)0xb) {
          auStack_b4[0] = (char)((int)puVar2 << 1);
          if (puVar18 == puVar20) {
            puVar16 = (undefined4 *)(auStack_b4 + 1);
          }
          else {
            puVar5 = (undefined4 *)(auStack_b4 + 1);
            if (5 < (int)puVar2 - 1U) goto LAB_0c5326ac;
LAB_0c53239c:
            puVar18 = (undefined4 *)((int)puVar18 + -1);
            puVar16 = (undefined4 *)((int)puVar2 + (int)puVar5);
            do {
              puVar18 = (undefined4 *)((int)puVar18 + 1);
              puVar21 = (undefined4 *)((int)puVar5 + 1);
              *(undefined1 *)puVar5 = *(undefined1 *)puVar18;
              puVar5 = puVar21;
            } while (puVar21 != puVar16);
          }
        }
        else {
          unaff_r10 = (undefined4 *)((uint)(puVar2 + 4) & 0xfffffff0);
          puVar5 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
          auStack_b4 = (undefined1  [4])((uint)unaff_r10 | 1);
          puVar16 = puVar5;
          puStack_b0 = puVar2;
          puStack_ac = puVar5;
          if (puVar18 != puVar20) {
LAB_0c5326ac:
            if ((uint)((int)puVar5 - (int)((int)puVar18 + 1)) < 3) goto LAB_0c53239c;
            puVar3 = (uint *)((uint)puVar2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar2 >> 2);
            puVar16 = puVar18;
            puVar21 = puVar5;
            do {
              puVar13 = puVar21;
              *puVar13 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar21 = puVar13 + 1;
            } while (puVar13 + 1 != (undefined4 *)((int)puVar5 + (int)puVar3));
            puVar4 = (undefined1 *)((int)puVar18 + (int)puVar3);
            if (((puVar2 == puVar3) ||
                (*(undefined1 *)(puVar5 + (int)unaff_r10) =
                      *(undefined1 *)(puVar18 + (int)unaff_r10),
                puVar20 == (undefined4 *)(puVar4 + 1))) ||
               (*(undefined1 *)((int)puVar13 + 5) = puVar4[1], puVar20 == (undefined4 *)(puVar4 + 2)
               )) {
              puVar16 = (undefined4 *)((int)puVar2 + (int)puVar5);
            }
            else {
              puVar16 = (undefined4 *)((int)puVar2 + (int)puVar5);
              *(undefined1 *)((int)puVar13 + 6) = puVar4[2];
            }
          }
        }
        *(undefined1 *)puVar16 = 0;
        puVar5 = puStack_ac;
        puVar2 = puStack_b0;
        if (-1 < (int)auStack_b4 << 0x1f) {
          puVar5 = (undefined4 *)(auStack_b4 + 1);
          puVar2 = (uint *)((uint)auStack_b4 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(auStack_cc,puVar5,puVar2);
        puVar3 = puStack_c8;
        if ((int)auStack_b4 << 0x1f < 0) {
          FUN_0c9c1eac(puStack_ac,(uint)auStack_b4 & 0xfffffffe);
          puVar3 = puStack_c8;
        }
      }
    }
    puStack_c8 = puVar3;
    puVar3 = puStack_d0;
    uVar25 = CONCAT44(iStack_a0,puStack_9c);
    if (-1 < (int)(uStack_d8 << 0x1f)) {
      *puVar8 = uStack_d8;
      puVar8[1] = (uint)puStack_d4;
      puVar8[2] = (uint)puStack_d0;
      goto LAB_0c5323ea;
    }
    if (puStack_d4 < (uint *)0xb) {
      puVar4 = (undefined1 *)((int)puVar8 + 1);
      *(char *)puVar8 = (char)((int)puStack_d4 << 1);
    }
    else {
      puVar2 = puStack_d4;
      if ((uint *)0xffffffef < puStack_d4) goto LAB_0c532716;
      puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)(puStack_d4 + 4) & 0xfffffff0);
      *puVar8 = (uint)(puStack_d4 + 4) & 0xfffffff0 | 1;
      puVar8[1] = (uint)puStack_d4;
      puVar8[2] = (uint)puVar4;
    }
    func_0x0c595c58(puVar4,puVar3,(int)puStack_d4 + 1);
LAB_0c5323ea:
    FUN_0c9c7e38(auStack_b4,auStack_cc);
    if (puStack_b0 == (uint *)0x0) {
      FUN_0c9c803c(auStack_b4,puVar8);
      if (puStack_b0 != (uint *)0x0) {
        FUN_0c9c2adc(puVar8,0x2f);
      }
      puVar20 = puStack_c4;
      puVar2 = puStack_c8;
      if (-1 < (int)(_auStack_cc << 0x1f)) {
        puVar20 = (undefined4 *)(auStack_cc + 1);
        puVar2 = (uint *)(_auStack_cc >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar8,puVar20,puVar2);
    }
    else {
      FUN_0c9c2ef4(puVar8,auStack_cc);
    }
    if ((int)(_auStack_cc << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_c4,_auStack_cc & 0xfffffffe);
    }
    if (-1 < (int)(uStack_d8 << 0x1f)) {
      return puVar8;
    }
    FUN_0c9c1eac(puStack_d0,uStack_d8 & 0xfffffffe);
    return puVar8;
  }
  bVar1 = (byte)puVar15[0x12];
  _auStack_c0 = 0;
  puStack_bc = (uint *)0x0;
  bVar24 = (bVar1 & 1) == 0;
  if (bVar24) {
    bVar1 = bVar1 >> 1;
  }
  puVar3 = (uint *)(uint)bVar1;
  puStack_b8 = (undefined4 *)0x0;
  if (bVar24) {
    puVar18 = (undefined4 *)((int)puVar15 + 0x49);
  }
  else {
    puVar3 = (uint *)puVar15[0x13];
    puVar18 = (undefined4 *)puVar15[0x14];
  }
  puStack_98 = auStack_80;
  puVar2 = puVar15;
  if (puVar3 == (uint *)0x0) {
LAB_0c5321a2:
    bVar1 = (byte)puVar15[2];
    puVar3 = puStack_bc;
joined_r0x0c5322d2:
    puStack_bc = puVar3;
    iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_9c = (uint *)uVar25;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar11 = puVar15[3];
      uVar10 = puVar15[4];
      *puVar8 = puVar15[2];
      puVar8[1] = uVar11;
      puVar8[2] = uVar10;
      goto LAB_0c5321b4;
    }
    puVar18 = (undefined4 *)puVar15[3];
    puVar3 = (uint *)puVar15[4];
    if (puVar18 < (undefined4 *)0xb) {
      puVar4 = (undefined1 *)((int)puVar8 + 1);
      *(char *)puVar8 = (char)((int)puVar18 << 1);
    }
    else {
      puVar19 = unaff_r11;
      if ((undefined4 *)0xffffffef < puVar18) goto LAB_0c532716;
      puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar18 + 4) & 0xfffffff0);
      uVar25 = CONCAT44(iStack_a0,puStack_9c);
      *puVar8 = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
      puVar8[1] = (uint)puVar18;
      puVar8[2] = (uint)puVar4;
    }
    iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_9c = (uint *)uVar25;
    func_0x0c595c58(puVar4,puVar3,(undefined1 *)((int)puVar18 + 1));
    uVar25 = CONCAT44(iStack_a0,puStack_9c);
LAB_0c5321b4:
    iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_9c = (uint *)uVar25;
    FUN_0c9c7e38(auStack_b4,auStack_c0);
    if (puStack_b0 == (uint *)0x0) {
      FUN_0c9c803c(auStack_b4,puVar8);
      if (puStack_b0 != (uint *)0x0) {
        FUN_0c9c2adc(puVar8,0x2f);
      }
      puVar20 = puStack_b8;
      puVar2 = puStack_bc;
      if (-1 < (int)(_auStack_c0 << 0x1f)) {
        puVar20 = (undefined4 *)(auStack_c0 + 1);
        puVar2 = (uint *)(_auStack_c0 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar8,puVar20,puVar2);
    }
    else {
      FUN_0c9c2ef4(puVar8,auStack_c0);
    }
    if (-1 < (int)(_auStack_c0 << 0x1f)) {
      return puVar8;
    }
    FUN_0c9c1eac(puStack_b8,_auStack_c0 & 0xfffffffe);
    return puVar8;
  }
  unaff_r11 = (undefined4 *)(auStack_c0 + 1);
  puVar20 = (undefined4 *)((int)puVar18 + (int)puVar3);
  if ((puVar18 < unaff_r11) || (auStack_c0 + 2 <= puVar18)) {
    if (puVar3 < (uint *)0xb) {
      puStack_98 = auStack_80;
      if (puVar18 != puVar20) {
        puVar19 = unaff_r10;
        puVar5 = unaff_r11;
        puStack_98 = auStack_80;
        puVar4 = auStack_80;
        if (5 < (int)puVar3 - 1U) goto LAB_0c53255c;
LAB_0c5322a0:
        puStack_98 = puVar4;
        puStack_bc = (uint *)0x0;
        puVar4 = (undefined1 *)((int)puVar18 + -1);
        unaff_r11 = (undefined4 *)((int)puVar5 + (int)puVar3);
        do {
          iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_9c = (uint *)uVar25;
          puVar4 = puVar4 + 1;
          puVar18 = (undefined4 *)((int)puVar5 + 1);
          *(undefined1 *)puVar5 = *puVar4;
          uVar25 = CONCAT44(iStack_a0,puStack_9c);
          puVar5 = puVar18;
        } while (unaff_r11 != puVar18);
      }
    }
    else {
      unaff_r10 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)0x0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_e8 = 0;
      puStack_98 = auStack_80;
      FUN_0c9c2924(auStack_c0,10,(int)puVar3 - 10,0);
      uVar25 = CONCAT44(iStack_a0,puStack_9c);
      puStack_bc = (uint *)0x0;
      if ((int)(_auStack_c0 << 0x1f) < 0) {
        unaff_r11 = puStack_b8;
      }
      puVar5 = unaff_r11;
      if (puVar18 != puVar20) {
LAB_0c53255c:
        puStack_bc = (uint *)0x0;
        unaff_r10 = puVar19;
        puVar4 = puStack_98;
        if ((uint)((int)puVar5 - (int)((int)puVar18 + 1)) < 3) goto LAB_0c5322a0;
        puVar23 = (uint *)((uint)puVar3 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar3 >> 2);
        puVar21 = (undefined4 *)((int)puVar23 + (int)puVar18);
        puVar19 = puVar5;
        puVar16 = puVar18;
        do {
          iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_9c = (uint *)uVar25;
          puVar13 = puVar16 + 1;
          *puVar19 = *puVar16;
          uVar25 = CONCAT44(iStack_a0,puStack_9c);
          puVar19 = puVar19 + 1;
          puVar16 = puVar13;
        } while (puVar21 != puVar13);
        unaff_r11 = (undefined4 *)((int)puVar5 + (int)puVar23);
        if (puVar3 != puVar23) {
          *(undefined1 *)(puVar5 + (int)unaff_r10) = *(undefined1 *)(puVar18 + (int)unaff_r10);
          if (puVar20 != (undefined4 *)((int)puVar21 + 1)) {
            *(undefined1 *)((int)unaff_r11 + 1) = *(undefined1 *)((int)puVar21 + 1);
            puVar18 = (undefined4 *)((int)puVar21 + 2);
            bVar24 = puVar20 != puVar18;
            if (bVar24) {
              puVar18 = (undefined4 *)(uint)*(byte *)((int)puVar21 + 2);
            }
            if (bVar24) {
              *(char *)((int)unaff_r11 + 2) = (char)puVar18;
            }
          }
          uVar25 = CONCAT44(iStack_a0,puStack_9c);
          unaff_r11 = (undefined4 *)((int)puVar5 + (int)puVar3);
        }
      }
    }
    iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_9c = (uint *)uVar25;
    *(undefined1 *)unaff_r11 = 0;
    uVar25 = CONCAT44(iStack_a0,puStack_9c);
    bVar1 = (byte)puVar15[2];
    if (-1 < (int)(_auStack_c0 << 0x1f)) {
      _auStack_c0 = CONCAT31(stack0xffffff41,(char)((int)puVar3 << 1));
      puVar3 = puStack_bc;
      uVar25 = CONCAT44(iStack_a0,puStack_9c);
    }
    goto joined_r0x0c5322d2;
  }
  puVar19 = unaff_r11;
  puStack_98 = auStack_80;
  if (puVar3 < (uint *)0xfffffff0) {
    if (puVar3 < (uint *)0xb) {
      auStack_b4[0] = (char)((int)puVar3 << 1);
      if (puVar18 == puVar20) {
        puVar19 = (undefined4 *)(auStack_b4 + 1);
        puStack_98 = auStack_80;
      }
      else {
        puVar5 = (undefined4 *)(auStack_b4 + 1);
        puStack_98 = auStack_80;
        puVar4 = auStack_80;
        if (5 < (int)puVar3 - 1U) goto LAB_0c532492;
LAB_0c532246:
        puStack_98 = puVar4;
        puVar4 = (undefined1 *)((int)puVar18 + -1);
        puVar19 = (undefined4 *)((int)puVar3 + (int)puVar5);
        do {
          iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_9c = (uint *)uVar25;
          puVar4 = puVar4 + 1;
          puVar18 = (undefined4 *)((int)puVar5 + 1);
          *(undefined1 *)puVar5 = *puVar4;
          uVar25 = CONCAT44(iStack_a0,puStack_9c);
          puVar5 = puVar18;
        } while (puVar18 != puVar19);
      }
    }
    else {
      unaff_r10 = (undefined4 *)((uint)(puVar3 + 4) & 0xfffffff0);
      puStack_98 = auStack_80;
      puVar19 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
      uVar25 = CONCAT44(iStack_a0,puStack_9c);
      auStack_b4 = (undefined1  [4])((uint)unaff_r10 | 1);
      puVar5 = puVar19;
      puStack_b0 = puVar3;
      puStack_ac = puVar19;
      if (puVar18 != puVar20) {
LAB_0c532492:
        puVar4 = puStack_98;
        if ((uint)((int)puVar5 - (int)((int)puVar18 + 1)) < 3) goto LAB_0c532246;
        puVar23 = (uint *)((uint)puVar3 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar3 >> 2);
        puVar21 = (undefined4 *)((int)puVar23 + (int)puVar18);
        puVar19 = puVar5;
        puVar16 = puVar18;
        do {
          iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_9c = (uint *)uVar25;
          puVar13 = puVar16 + 1;
          *puVar19 = *puVar16;
          uVar25 = CONCAT44(iStack_a0,puStack_9c);
          puVar19 = puVar19 + 1;
          puVar16 = puVar13;
        } while (puVar21 != puVar13);
        puVar19 = (undefined4 *)((int)puVar5 + (int)puVar23);
        if (puVar3 != puVar23) {
          *(undefined1 *)(puVar5 + (int)unaff_r10) = *(undefined1 *)(puVar18 + (int)unaff_r10);
          if ((puVar20 == (undefined4 *)((int)puVar21 + 1)) ||
             (*(undefined1 *)((int)puVar19 + 1) = *(undefined1 *)((int)puVar21 + 1),
             puVar20 == (undefined4 *)((int)puVar21 + 2))) {
            uVar25 = CONCAT44(iStack_a0,puStack_9c);
            puVar19 = (undefined4 *)((int)puVar3 + (int)puVar5);
          }
          else {
            *(undefined1 *)((int)puVar19 + 2) = *(undefined1 *)((int)puVar21 + 2);
            uVar25 = CONCAT44(iStack_a0,puStack_9c);
            puVar19 = (undefined4 *)((int)puVar3 + (int)puVar5);
          }
        }
      }
    }
    iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_9c = (uint *)uVar25;
    *(undefined1 *)puVar19 = 0;
    puVar18 = puStack_ac;
    puVar3 = puStack_b0;
    if (-1 < (int)auStack_b4 << 0x1f) {
      puVar18 = (undefined4 *)(auStack_b4 + 1);
      puVar3 = (uint *)((uint)auStack_b4 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(auStack_c0,puVar18,puVar3);
    uVar25 = CONCAT44(iStack_a0,puStack_9c);
    if ((int)auStack_b4 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_ac,(uint)auStack_b4 & 0xfffffffe);
      uVar25 = CONCAT44(iStack_a0,puStack_9c);
    }
    goto LAB_0c5321a2;
  }
LAB_0c532716:
  iStack_a0 = (int)((ulonglong)uVar25 >> 0x20);
  puStack_9c = (uint *)uVar25;
  uVar22 = 0xc53271b;
  uVar25 = FUN_0ca47fd4();
  iVar17 = (int)((ulonglong)uVar25 >> 0x20);
  puVar15 = (uint *)uVar25;
  if (puVar15[1] == 0) {
    return puVar15;
  }
  puStack_10c = puVar2;
  puStack_108 = puVar8;
  puStack_104 = puVar18;
  puStack_100 = &uStack_d8;
  puStack_fc = puVar3;
  puStack_f8 = puVar20;
  puStack_f4 = unaff_r10;
  puStack_f0 = puVar19;
  uStack_ec = uVar22;
  FUN_0c532168(&uStack_138);
  puVar2 = puVar15 + 4;
  if (puVar15[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puVar2,0,0x188);
  if ((int)((uint)*(byte *)(iVar17 + 0x30) << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar17 + 0x34);
    uVar22 = *(undefined4 *)(iVar17 + 0x38);
    if (uVar11 < 0xb) {
      uStack_12c = CONCAT31(uStack_12c._1_3_,(char)(uVar11 << 1));
      iVar7 = (int)&uStack_12c + 1;
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c5329d0;
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar10);
      uStack_12c = uVar10 | 1;
      uStack_128 = uVar11;
      puStack_124 = (uint *)iVar7;
    }
    func_0x0c595c58(iVar7,uVar22,uVar11 + 1);
  }
  else {
    uStack_12c = *(uint *)(iVar17 + 0x30);
    uStack_128 = *(uint *)(iVar17 + 0x34);
    puStack_124 = *(uint **)(iVar17 + 0x38);
  }
  puVar3 = puStack_124;
  if (-1 < (int)(uStack_12c << 0x1f)) {
    puVar3 = (uint *)((int)&uStack_12c + 1);
  }
  FUN_0ca4ee20(puVar2,puVar3,0x7f);
  if ((int)(uStack_12c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_124,uStack_12c & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(iVar17 + 0x48) << 0x1f) < 0) {
    iVar7 = *(int *)(iVar17 + 0x50);
  }
  else {
    iVar7 = iVar17 + 0x49;
  }
  FUN_0ca4ee20(puVar15 + 0x24,iVar7,0x3f);
  if ((int)((uint)*(byte *)(iVar17 + 0x3c) << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar17 + 0x40);
    uVar22 = *(undefined4 *)(iVar17 + 0x44);
    if (uVar11 < 0xb) {
      uStack_12c = CONCAT31(uStack_12c._1_3_,(char)(uVar11 << 1));
      iVar7 = (int)&uStack_12c + 1;
    }
    else {
      if (0xffffffef < uVar11) {
LAB_0c5329d0:
        uVar25 = FUN_0ca47fd4();
        puVar20 = (undefined4 *)uVar25;
        FUN_0c3936ec(puVar20,(int)((ulonglong)uVar25 >> 0x20),&stack0x00000168);
        uVar11 = FUN_0c3e2c70(0);
        iVar17 = FUN_0c3937f8();
        iVar7 = FUN_0c39380c();
        if (iVar17 < 1) {
          iVar17 = puVar20[3];
        }
        if (iVar7 < 1) {
          iVar7 = puVar20[4];
        }
        FUN_0c3e2c44(uVar11,iVar17,iVar7);
        FUN_0c3e2ea4(uVar11,*puVar20);
        FUN_0c3e4080(uVar11,puVar20[2]);
        piVar6 = (int *)FUN_0c3e2e24(uVar11,0x2cbda864);
        FUN_0c3e2ec4(uVar11,piVar6);
        (**(code **)(*piVar6 + 0x44))(piVar6);
        iVar17 = puVar20[1];
        if (iVar17 != 0) {
          iVar17 = FUN_0c396864();
        }
        FUN_0c3e2fbc(uVar11,iVar17,1);
        iVar17 = puVar20[1];
        if (iVar17 != 0) {
          iVar17 = FUN_0c396864();
        }
        FUN_0c3e2f3c(uVar11,iVar17,puVar20[2]);
        puVar2 = (uint *)FUN_0ca57fd4(8);
        *puVar2 = uVar11;
        puVar2[1] = (uint)piVar6;
        return puVar2;
      }
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar10);
      uStack_12c = uVar10 | 1;
      uStack_128 = uVar11;
      puStack_124 = (uint *)iVar7;
    }
    func_0x0c595c58(iVar7,uVar22,uVar11 + 1);
  }
  else {
    uStack_12c = *(uint *)(iVar17 + 0x3c);
    uStack_128 = *(uint *)(iVar17 + 0x40);
    puStack_124 = *(uint **)(iVar17 + 0x44);
  }
  puVar3 = puStack_124;
  if (-1 < (int)(uStack_12c << 0x1f)) {
    puVar3 = (uint *)((int)&uStack_12c + 1);
  }
  FUN_0ca4ee20(puVar15 + 0x34,puVar3,0x3f);
  if ((int)(uStack_12c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_124,uStack_12c & 0xfffffffe);
  }
  puVar15[0x44] = *(uint *)(iVar17 + 0x5c);
  puVar15[0x45] = *(uint *)(iVar17 + 0x54);
  puVar15[0x46] = *(uint *)(iVar17 + 0x58);
  *(undefined1 *)(puVar15 + 0x4d) = *(undefined1 *)(iVar17 + 0x6c);
  *(undefined1 *)((int)puVar15 + 0x135) = *(undefined1 *)(iVar17 + 0x6d);
  *(undefined1 *)((int)puVar15 + 0x136) = *(undefined1 *)(iVar17 + 0x6e);
  uVar11 = *(uint *)(iVar17 + 0x74);
  puVar15[0x4e] = *(uint *)(iVar17 + 0x70);
  puVar15[0x4f] = uVar11;
  puVar15[0x4c] = *(int *)(iVar17 + 100) - *(int *)(iVar17 + 0x60);
  iVar7 = *(int *)(iVar17 + 0x60);
  if (*(int *)(iVar17 + 100) != iVar7) {
    func_0x0c595e30(puVar15 + 0x47,iVar7,*(int *)(iVar17 + 100) - iVar7);
  }
  iVar7 = *(int *)(iVar17 + 0x7c) - *(int *)(iVar17 + 0x78) >> 3;
  iVar14 = iVar7 * 0x55555570;
  puVar15[0x50] = iVar7 * -0x55555555;
  uVar11 = FUN_0ca57fd4(iVar14);
  puVar15[0x51] = uVar11;
  func_0x0c596e18(uVar11,0,iVar14);
  if (0 < (int)puVar15[0x50]) {
    iVar7 = 0;
    iVar14 = 0;
    do {
      uVar11 = puVar15[0x51];
      iVar9 = *(int *)(iVar17 + 0x78) + iVar14 * 0x18;
      if ((int)((uint)*(byte *)(*(int *)(iVar17 + 0x78) + iVar14 * 0x18) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar9 + 8);
      }
      else {
        iVar9 = iVar9 + 1;
      }
      FUN_0ca4ee20(uVar11 + iVar7,iVar9,0xf);
      iVar9 = *(int *)(iVar17 + 0x78) + iVar14 * 0x18;
      if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar9 + 0x14);
      }
      else {
        iVar9 = iVar9 + 0xd;
      }
      FUN_0ca4ee20(uVar11 + iVar7 + 0x10,iVar9,0x3f);
      iVar14 = iVar14 + 1;
      iVar7 = iVar7 + 0x50;
    } while (iVar14 < (int)puVar15[0x50]);
  }
  uVar11 = *(uint *)(iVar17 + 0x94);
  uVar10 = *(uint *)(iVar17 + 0x98);
  uVar12 = *(uint *)(iVar17 + 0x9c);
  puVar15[0x52] = *(uint *)(iVar17 + 0x90);
  puVar15[0x53] = uVar11;
  puVar15[0x54] = uVar10;
  puVar15[0x55] = uVar12;
  if ((int)((uint)*(byte *)(iVar17 + 0xa0) << 0x1f) < 0) {
    iVar7 = *(int *)(iVar17 + 0xa8);
  }
  else {
    iVar7 = iVar17 + 0xa1;
  }
  FUN_0ca4ee20(puVar15 + 0x56,iVar7,0x3f);
  *(undefined1 *)((int)puVar15 + 0x197) = 0;
  uStack_118 = 0;
  uStack_12c = 0;
  uStack_114 = 0;
  uStack_11c = puVar15[2];
  if ((int)((uint)*(byte *)(iVar17 + 0x18) << 0x1f) < 0) {
    uStack_128 = *(int *)(iVar17 + 0x20);
  }
  else {
    uStack_128 = iVar17 + 0x19;
  }
  iStack_120 = iStack_130;
  if (-1 < (int)(uStack_138 << 0x1f)) {
    iStack_120 = (int)&uStack_138 + 1;
  }
  puStack_124 = puVar2;
  puVar2 = (uint *)(*(code *)puVar15[1])(&uStack_12c);
  if ((int)(uStack_138 << 0x1f) < 0) {
    puVar2 = (uint *)FUN_0c9c1eac(iStack_130,uStack_138 & 0xfffffffe);
    return puVar2;
  }
  return puVar2;
}


