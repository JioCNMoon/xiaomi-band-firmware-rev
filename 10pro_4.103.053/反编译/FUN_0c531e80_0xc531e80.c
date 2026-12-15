// FUN_0c531e80 @ 0xc531e80  (thumb)

uint * FUN_0c531e80(uint *param_1)

{
  byte bVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *unaff_r8;
  uint *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar21;
  uint *puVar22;
  undefined4 uVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uStack_120;
  int iStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  uint *puStack_10c;
  int iStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint *puStack_f4;
  uint *puStack_f0;
  undefined4 *puStack_ec;
  uint *puStack_e8;
  uint *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  undefined1 auStack_b4 [2];
  undefined1 auStack_b2 [2];
  uint *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [2];
  undefined1 auStack_a6 [2];
  uint *puStack_a4;
  undefined4 *puStack_a0;
  undefined1 auStack_9c [4];
  uint *puStack_98;
  undefined4 *puStack_94;
  uint *puStack_8c;
  int iStack_88;
  uint *puStack_84;
  undefined1 *puStack_80;
  uint *puStack_7c;
  undefined4 *puStack_78;
  undefined1 auStack_68 [4];
  uint *puStack_64;
  undefined4 uStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *puStack_3c;
  uint auStack_14 [2];
  
  uVar10 = param_1[4];
  puVar2 = (uint *)param_1[10];
  *param_1 = 0x2cdbae7c;
  param_1[4] = 0;
  if (uVar10 == 0) {
LAB_0c531ea4:
    if (puVar2 == param_1 + 6) {
      (**(code **)(*puVar2 + 0x10))();
    }
    else if (puVar2 != (uint *)0x0) {
      (**(code **)(*puVar2 + 0x14))();
    }
    FUN_0c9c1eac(param_1,0x30);
    return param_1;
  }
  auStack_14[0] = uVar10;
  if (puVar2 != (uint *)0x0) {
    (**(code **)(*puVar2 + 0x18))(puVar2,auStack_14);
    puVar2 = (uint *)param_1[10];
    goto LAB_0c531ea4;
  }
  uVar25 = FUN_0ca47fd4();
  iVar16 = (int)((ulonglong)uVar25 >> 0x20);
  puVar2 = (uint *)uVar25;
  if (puVar2[1] == 0) {
    return puVar2;
  }
  puStack_64 = puVar2 + 4;
  puStack_3c = param_1;
  if (puVar2[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puStack_64,0,0x188);
  if (-1 < (int)((uint)*(byte *)(iVar16 + 0x30) << 0x1f)) {
    puVar20 = &uStack_5c;
    uStack_5c = *(uint *)(iVar16 + 0x30);
    puStack_58 = *(uint **)(iVar16 + 0x34);
    puStack_54 = *(uint **)(iVar16 + 0x38);
LAB_0c531f1e:
    puVar18 = puStack_54;
    if (-1 < (int)(uStack_5c << 0x1f)) {
      puVar18 = (uint *)((int)&uStack_5c + 1);
    }
    FUN_0ca4ee20(puStack_64,puVar18,0x7f);
    if ((int)(uStack_5c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_54,uStack_5c & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(iVar16 + 0x48) << 0x1f) < 0) {
      iVar6 = *(int *)(iVar16 + 0x50);
    }
    else {
      iVar6 = iVar16 + 0x49;
    }
    FUN_0ca4ee20(puVar2 + 0x24,iVar6,0x3f);
    puVar18 = puVar2 + 0x34;
    if (-1 < (int)((uint)*(byte *)(iVar16 + 0x3c) << 0x1f)) {
      uStack_5c = *(uint *)(iVar16 + 0x3c);
      puStack_58 = *(uint **)(iVar16 + 0x40);
      puStack_54 = *(uint **)(iVar16 + 0x44);
      goto LAB_0c531f70;
    }
    unaff_r8 = *(uint **)(iVar16 + 0x40);
    unaff_r11 = *(undefined4 **)(iVar16 + 0x44);
    if (unaff_r8 < (uint *)0xb) {
      uStack_5c = CONCAT31(uStack_5c._1_3_,(char)((int)unaff_r8 << 1));
      iVar6 = (int)&uStack_5c + 1;
    }
    else {
      if ((uint *)0xffffffef < unaff_r8) goto LAB_0c53215e;
      iVar6 = FUN_0c9c1e5c((uint)(unaff_r8 + 4) & 0xfffffff0);
      uStack_5c = (uint)(unaff_r8 + 4) & 0xfffffff0 | 1;
      puStack_58 = unaff_r8;
      puStack_54 = (uint *)iVar6;
    }
    func_0x0c595c58(iVar6,unaff_r11,(int)unaff_r8 + 1);
LAB_0c531f70:
    puVar7 = puStack_54;
    if (-1 < (int)(uStack_5c << 0x1f)) {
      puVar7 = (uint *)((int)&uStack_5c + 1);
    }
    FUN_0ca4ee20(puVar18,puVar7,0x3f);
    if ((int)(uStack_5c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_54,uStack_5c & 0xfffffffe);
    }
    puVar2[0x44] = *(uint *)(iVar16 + 0x5c);
    puVar2[0x45] = *(uint *)(iVar16 + 0x54);
    puVar2[0x46] = *(uint *)(iVar16 + 0x58);
    *(undefined1 *)(puVar2 + 0x4d) = *(undefined1 *)(iVar16 + 0x6c);
    *(undefined1 *)((int)puVar2 + 0x135) = *(undefined1 *)(iVar16 + 0x6d);
    *(undefined1 *)((int)puVar2 + 0x136) = *(undefined1 *)(iVar16 + 0x6e);
    uVar10 = *(uint *)(iVar16 + 0x74);
    puVar2[0x4e] = *(uint *)(iVar16 + 0x70);
    puVar2[0x4f] = uVar10;
    puVar2[0x4c] = *(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x60);
    iVar6 = *(int *)(iVar16 + 0x60);
    if (*(int *)(iVar16 + 100) != iVar6) {
      func_0x0c595e30(puVar2 + 0x47,iVar6,*(int *)(iVar16 + 100) - iVar6);
    }
    iVar6 = *(int *)(iVar16 + 0x7c) - *(int *)(iVar16 + 0x78) >> 3;
    iVar13 = iVar6 * 0x55555570;
    puVar2[0x50] = iVar6 * -0x55555555;
    uVar10 = FUN_0ca57fd4(iVar13);
    puVar2[0x51] = uVar10;
    func_0x0c596e18(uVar10,0,iVar13);
    if (0 < (int)puVar2[0x50]) {
      iVar6 = 0;
      iVar13 = 0;
      do {
        uVar10 = puVar2[0x51];
        iVar8 = *(int *)(iVar16 + 0x78) + iVar13 * 0x18;
        if ((int)((uint)*(byte *)(*(int *)(iVar16 + 0x78) + iVar13 * 0x18) << 0x1f) < 0) {
          iVar8 = *(int *)(iVar8 + 8);
        }
        else {
          iVar8 = iVar8 + 1;
        }
        FUN_0ca4ee20(uVar10 + iVar6,iVar8,0xf);
        iVar8 = *(int *)(iVar16 + 0x78) + iVar13 * 0x18;
        iVar13 = iVar13 + 1;
        if ((int)((uint)*(byte *)(iVar8 + 0xc) << 0x1f) < 0) {
          iVar8 = *(int *)(iVar8 + 0x14);
        }
        else {
          iVar8 = iVar8 + 0xd;
        }
        FUN_0ca4ee20(uVar10 + iVar6 + 0x10,iVar8,0x3f);
        iVar6 = iVar6 + 0x50;
      } while (iVar13 < (int)puVar2[0x50]);
    }
    uVar10 = *(uint *)(iVar16 + 0x94);
    uVar9 = *(uint *)(iVar16 + 0x98);
    uVar11 = *(uint *)(iVar16 + 0x9c);
    puVar2[0x52] = *(uint *)(iVar16 + 0x90);
    puVar2[0x53] = uVar10;
    puVar2[0x54] = uVar9;
    puVar2[0x55] = uVar11;
    if ((int)((uint)*(byte *)(iVar16 + 0xa0) << 0x1f) < 0) {
      iVar6 = *(int *)(iVar16 + 0xa8);
    }
    else {
      iVar6 = iVar16 + 0xa1;
    }
    FUN_0ca4ee20(puVar2 + 0x56,iVar6,0x3f);
    *(undefined1 *)((int)puVar2 + 0x197) = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_50 = 0;
    bVar24 = (int)((uint)*(byte *)(iVar16 + 0x18) << 0x1f) < 0;
    if (bVar24) {
      iVar16 = *(int *)(iVar16 + 0x20);
    }
    uStack_5c = 2;
    uStack_4c = puVar2[2];
    if (!bVar24) {
      iVar16 = iVar16 + 0x19;
    }
    puStack_54 = puStack_64;
    puStack_58 = (uint *)iVar16;
    puVar2 = (uint *)(*(code *)puVar2[1])(&uStack_5c);
    return puVar2;
  }
  puVar18 = *(uint **)(iVar16 + 0x34);
  puVar20 = *(undefined4 **)(iVar16 + 0x38);
  if (puVar18 < (uint *)0xb) {
    uStack_5c = CONCAT31(uStack_5c._1_3_,(char)((int)puVar18 << 1));
    iVar6 = (int)&uStack_5c + 1;
LAB_0c5320e8:
    func_0x0c595c58(iVar6,puVar20,(int)puVar18 + 1);
    goto LAB_0c531f1e;
  }
  if (puVar18 < (uint *)0xfffffff0) {
    iVar6 = FUN_0c9c1e5c((uint)(puVar18 + 4) & 0xfffffff0);
    uStack_5c = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
    puStack_58 = puVar18;
    puStack_54 = (uint *)iVar6;
    goto LAB_0c5320e8;
  }
LAB_0c53215e:
  uVar26 = FUN_0ca47fd4();
  puVar14 = (uint *)((ulonglong)uVar26 >> 0x20);
  puVar7 = (uint *)uVar26;
  puStack_8c = puVar18;
  iStack_88 = iVar16;
  puStack_84 = puVar2;
  puStack_7c = unaff_r8;
  puStack_78 = puVar20;
  if (puVar14[5] == 2) {
    puStack_80 = auStack_68;
    FUN_0c52216c(&uStack_c0,puVar14,&stack0x00000240);
    uVar25 = CONCAT44(iStack_88,puStack_84);
    puVar17 = (undefined4 *)((uint)(byte)puVar14[0x12] << 0x1f);
    bVar24 = -1 < (int)puVar17;
    if (bVar24) {
      puVar17 = (undefined4 *)((int)puVar14 + 0x49);
      puVar14 = (uint *)(uint)(byte)((byte)puVar14[0x12] >> 1);
    }
    _auStack_b4 = 0;
    puStack_b0 = (uint *)0x0;
    puVar2 = puVar14;
    if (!bVar24) {
      puVar2 = (uint *)puVar14[0x13];
      puVar17 = (undefined4 *)puVar14[0x14];
    }
    puStack_ac = (undefined4 *)0x0;
    puVar19 = unaff_r11;
    puVar18 = puStack_b0;
    if (puVar2 != (uint *)0x0) {
      unaff_r10 = (undefined4 *)(auStack_b4 + 1);
      puVar20 = (undefined4 *)((int)puVar17 + (int)puVar2);
      if ((puVar17 < unaff_r10) || (auStack_b4 + 2 <= puVar17)) {
        puVar4 = unaff_r10;
        if (puVar2 < (uint *)0xb) {
          puVar15 = unaff_r10;
          if (puVar17 != puVar20) {
            if (5 < (int)puVar2 - 1U) goto LAB_0c53262a;
LAB_0c532508:
            puStack_b0 = (uint *)0x0;
            puVar17 = (undefined4 *)((int)puVar17 + -1);
            puVar21 = puVar4;
            do {
              puVar17 = (undefined4 *)((int)puVar17 + 1);
              puVar12 = (undefined4 *)((int)puVar21 + 1);
              *(undefined1 *)puVar21 = *(undefined1 *)puVar17;
              puVar15 = (undefined4 *)((int)puVar4 + (int)puVar2);
              puVar21 = puVar12;
              puVar19 = unaff_r11;
            } while (puVar12 != (undefined4 *)((int)puVar4 + (int)puVar2));
          }
        }
        else {
          unaff_r11 = (undefined4 *)0x0;
          uStack_cc = 0;
          uStack_c8 = 0;
          uStack_d0 = 0;
          FUN_0c9c2924(auStack_b4,10,(int)puVar2 - 10,0);
          puStack_b0 = (uint *)0x0;
          if ((int)(_auStack_b4 << 0x1f) < 0) {
            puVar4 = puStack_ac;
          }
          puVar15 = puVar4;
          puVar19 = (undefined4 *)0x0;
          if (puVar17 != puVar20) {
LAB_0c53262a:
            puStack_b0 = (uint *)0x0;
            if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c532508;
            puVar18 = (uint *)((uint)puVar2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar2 >> 2);
            puVar21 = (undefined4 *)((int)puVar18 + (int)puVar17);
            puVar19 = puVar4;
            puVar15 = puVar17;
            do {
              puVar12 = puVar15 + 1;
              *puVar19 = *puVar15;
              puVar19 = puVar19 + 1;
              puVar15 = puVar12;
            } while (puVar21 != puVar12);
            if (puVar2 != puVar18) {
              *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar17 + (int)unaff_r10);
              if ((puVar20 != (undefined4 *)((int)puVar21 + 1)) &&
                 (((undefined1 *)((int)puVar18 + (int)puVar4))[1] =
                       *(undefined1 *)((int)puVar21 + 1),
                 puVar20 != (undefined4 *)((int)puVar21 + 2))) {
                ((undefined1 *)((int)puVar18 + (int)puVar4))[2] = *(undefined1 *)((int)puVar21 + 2);
              }
            }
            puVar15 = (undefined4 *)((int)puVar4 + (int)puVar2);
            puVar19 = unaff_r11;
          }
        }
        *(undefined1 *)puVar15 = 0;
        puVar18 = puVar2;
        if (-1 < (int)(_auStack_b4 << 0x1f)) {
          _auStack_b4 = CONCAT31(stack0xffffff4d,(char)((int)puVar2 << 1));
          puVar18 = puStack_b0;
        }
      }
      else {
        puVar18 = &uStack_c0;
        if ((uint *)0xffffffef < puVar2) goto LAB_0c532716;
        if (puVar2 < (uint *)0xb) {
          auStack_9c[0] = (char)((int)puVar2 << 1);
          if (puVar17 == puVar20) {
            puVar15 = (undefined4 *)(auStack_9c + 1);
          }
          else {
            puVar4 = (undefined4 *)(auStack_9c + 1);
            if (5 < (int)puVar2 - 1U) goto LAB_0c5326ac;
LAB_0c53239c:
            puVar17 = (undefined4 *)((int)puVar17 + -1);
            puVar15 = (undefined4 *)((int)puVar2 + (int)puVar4);
            do {
              puVar17 = (undefined4 *)((int)puVar17 + 1);
              puVar21 = (undefined4 *)((int)puVar4 + 1);
              *(undefined1 *)puVar4 = *(undefined1 *)puVar17;
              puVar4 = puVar21;
            } while (puVar21 != puVar15);
          }
        }
        else {
          unaff_r10 = (undefined4 *)((uint)(puVar2 + 4) & 0xfffffff0);
          puVar4 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
          auStack_9c = (undefined1  [4])((uint)unaff_r10 | 1);
          puVar15 = puVar4;
          puStack_98 = puVar2;
          puStack_94 = puVar4;
          if (puVar17 != puVar20) {
LAB_0c5326ac:
            if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c53239c;
            puVar18 = (uint *)((uint)puVar2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar2 >> 2);
            puVar15 = puVar17;
            puVar21 = puVar4;
            do {
              puVar12 = puVar21;
              *puVar12 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar21 = puVar12 + 1;
            } while (puVar12 + 1 != (undefined4 *)((int)puVar4 + (int)puVar18));
            puVar3 = (undefined1 *)((int)puVar17 + (int)puVar18);
            if (((puVar2 == puVar18) ||
                (*(undefined1 *)(puVar4 + (int)unaff_r10) =
                      *(undefined1 *)(puVar17 + (int)unaff_r10),
                puVar20 == (undefined4 *)(puVar3 + 1))) ||
               (*(undefined1 *)((int)puVar12 + 5) = puVar3[1], puVar20 == (undefined4 *)(puVar3 + 2)
               )) {
              puVar15 = (undefined4 *)((int)puVar2 + (int)puVar4);
            }
            else {
              puVar15 = (undefined4 *)((int)puVar2 + (int)puVar4);
              *(undefined1 *)((int)puVar12 + 6) = puVar3[2];
            }
          }
        }
        *(undefined1 *)puVar15 = 0;
        puVar4 = puStack_94;
        puVar2 = puStack_98;
        if (-1 < (int)auStack_9c << 0x1f) {
          puVar4 = (undefined4 *)(auStack_9c + 1);
          puVar2 = (uint *)((uint)auStack_9c >> 1 & 0x7f);
        }
        FUN_0c9c25bc(auStack_b4,puVar4,puVar2);
        puVar18 = puStack_b0;
        if ((int)auStack_9c << 0x1f < 0) {
          FUN_0c9c1eac(puStack_94,(uint)auStack_9c & 0xfffffffe);
          puVar18 = puStack_b0;
        }
      }
    }
    puStack_b0 = puVar18;
    puVar18 = puStack_b8;
    uVar25 = CONCAT44(iStack_88,puStack_84);
    if (-1 < (int)(uStack_c0 << 0x1f)) {
      *puVar7 = uStack_c0;
      puVar7[1] = (uint)puStack_bc;
      puVar7[2] = (uint)puStack_b8;
      goto LAB_0c5323ea;
    }
    if (puStack_bc < (uint *)0xb) {
      puVar3 = (undefined1 *)((int)puVar7 + 1);
      *(char *)puVar7 = (char)((int)puStack_bc << 1);
    }
    else {
      puVar2 = puStack_bc;
      if ((uint *)0xffffffef < puStack_bc) goto LAB_0c532716;
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puStack_bc + 4) & 0xfffffff0);
      *puVar7 = (uint)(puStack_bc + 4) & 0xfffffff0 | 1;
      puVar7[1] = (uint)puStack_bc;
      puVar7[2] = (uint)puVar3;
    }
    func_0x0c595c58(puVar3,puVar18,(int)puStack_bc + 1);
LAB_0c5323ea:
    FUN_0c9c7e38(auStack_9c,auStack_b4);
    if (puStack_98 == (uint *)0x0) {
      FUN_0c9c803c(auStack_9c,puVar7);
      if (puStack_98 != (uint *)0x0) {
        FUN_0c9c2adc(puVar7,0x2f);
      }
      puVar20 = puStack_ac;
      puVar2 = puStack_b0;
      if (-1 < (int)(_auStack_b4 << 0x1f)) {
        puVar20 = (undefined4 *)(auStack_b4 + 1);
        puVar2 = (uint *)(_auStack_b4 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar7,puVar20,puVar2);
    }
    else {
      FUN_0c9c2ef4(puVar7,auStack_b4);
    }
    if ((int)(_auStack_b4 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_ac,_auStack_b4 & 0xfffffffe);
    }
    if (-1 < (int)(uStack_c0 << 0x1f)) {
      return puVar7;
    }
    FUN_0c9c1eac(puStack_b8,uStack_c0 & 0xfffffffe);
    return puVar7;
  }
  bVar1 = (byte)puVar14[0x12];
  _auStack_a8 = 0;
  puStack_a4 = (uint *)0x0;
  bVar24 = (bVar1 & 1) == 0;
  if (bVar24) {
    bVar1 = bVar1 >> 1;
  }
  puVar18 = (uint *)(uint)bVar1;
  puStack_a0 = (undefined4 *)0x0;
  if (bVar24) {
    puVar17 = (undefined4 *)((int)puVar14 + 0x49);
  }
  else {
    puVar18 = (uint *)puVar14[0x13];
    puVar17 = (undefined4 *)puVar14[0x14];
  }
  puStack_80 = auStack_68;
  puVar2 = puVar14;
  if (puVar18 == (uint *)0x0) {
LAB_0c5321a2:
    bVar1 = (byte)puVar14[2];
    puVar18 = puStack_a4;
joined_r0x0c5322d2:
    puStack_a4 = puVar18;
    iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_84 = (uint *)uVar25;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar10 = puVar14[3];
      uVar9 = puVar14[4];
      *puVar7 = puVar14[2];
      puVar7[1] = uVar10;
      puVar7[2] = uVar9;
      goto LAB_0c5321b4;
    }
    puVar17 = (undefined4 *)puVar14[3];
    puVar18 = (uint *)puVar14[4];
    if (puVar17 < (undefined4 *)0xb) {
      puVar3 = (undefined1 *)((int)puVar7 + 1);
      *(char *)puVar7 = (char)((int)puVar17 << 1);
    }
    else {
      puVar19 = unaff_r11;
      if ((undefined4 *)0xffffffef < puVar17) goto LAB_0c532716;
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar17 + 4) & 0xfffffff0);
      uVar25 = CONCAT44(iStack_88,puStack_84);
      *puVar7 = (uint)(puVar17 + 4) & 0xfffffff0 | 1;
      puVar7[1] = (uint)puVar17;
      puVar7[2] = (uint)puVar3;
    }
    iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_84 = (uint *)uVar25;
    func_0x0c595c58(puVar3,puVar18,(undefined1 *)((int)puVar17 + 1));
    uVar25 = CONCAT44(iStack_88,puStack_84);
LAB_0c5321b4:
    iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_84 = (uint *)uVar25;
    FUN_0c9c7e38(auStack_9c,auStack_a8);
    if (puStack_98 == (uint *)0x0) {
      FUN_0c9c803c(auStack_9c,puVar7);
      if (puStack_98 != (uint *)0x0) {
        FUN_0c9c2adc(puVar7,0x2f);
      }
      puVar20 = puStack_a0;
      puVar2 = puStack_a4;
      if (-1 < (int)(_auStack_a8 << 0x1f)) {
        puVar20 = (undefined4 *)(auStack_a8 + 1);
        puVar2 = (uint *)(_auStack_a8 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar7,puVar20,puVar2);
    }
    else {
      FUN_0c9c2ef4(puVar7,auStack_a8);
    }
    if (-1 < (int)(_auStack_a8 << 0x1f)) {
      return puVar7;
    }
    FUN_0c9c1eac(puStack_a0,_auStack_a8 & 0xfffffffe);
    return puVar7;
  }
  unaff_r11 = (undefined4 *)(auStack_a8 + 1);
  puVar20 = (undefined4 *)((int)puVar17 + (int)puVar18);
  if ((puVar17 < unaff_r11) || (auStack_a8 + 2 <= puVar17)) {
    if (puVar18 < (uint *)0xb) {
      puStack_80 = auStack_68;
      if (puVar17 != puVar20) {
        puVar19 = unaff_r10;
        puVar4 = unaff_r11;
        puStack_80 = auStack_68;
        puVar3 = auStack_68;
        if (5 < (int)puVar18 - 1U) goto LAB_0c53255c;
LAB_0c5322a0:
        puStack_80 = puVar3;
        puStack_a4 = (uint *)0x0;
        puVar3 = (undefined1 *)((int)puVar17 + -1);
        unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar18);
        do {
          iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_84 = (uint *)uVar25;
          puVar3 = puVar3 + 1;
          puVar17 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar3;
          uVar25 = CONCAT44(iStack_88,puStack_84);
          puVar4 = puVar17;
        } while (unaff_r11 != puVar17);
      }
    }
    else {
      unaff_r10 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)0x0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      puStack_80 = auStack_68;
      FUN_0c9c2924(auStack_a8,10,(int)puVar18 - 10,0);
      uVar25 = CONCAT44(iStack_88,puStack_84);
      puStack_a4 = (uint *)0x0;
      if ((int)(_auStack_a8 << 0x1f) < 0) {
        unaff_r11 = puStack_a0;
      }
      puVar4 = unaff_r11;
      if (puVar17 != puVar20) {
LAB_0c53255c:
        puStack_a4 = (uint *)0x0;
        unaff_r10 = puVar19;
        puVar3 = puStack_80;
        if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c5322a0;
        puVar22 = (uint *)((uint)puVar18 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar18 >> 2);
        puVar21 = (undefined4 *)((int)puVar22 + (int)puVar17);
        puVar19 = puVar4;
        puVar15 = puVar17;
        do {
          iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_84 = (uint *)uVar25;
          puVar12 = puVar15 + 1;
          *puVar19 = *puVar15;
          uVar25 = CONCAT44(iStack_88,puStack_84);
          puVar19 = puVar19 + 1;
          puVar15 = puVar12;
        } while (puVar21 != puVar12);
        unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar22);
        if (puVar18 != puVar22) {
          *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar17 + (int)unaff_r10);
          if (puVar20 != (undefined4 *)((int)puVar21 + 1)) {
            *(undefined1 *)((int)unaff_r11 + 1) = *(undefined1 *)((int)puVar21 + 1);
            puVar17 = (undefined4 *)((int)puVar21 + 2);
            bVar24 = puVar20 != puVar17;
            if (bVar24) {
              puVar17 = (undefined4 *)(uint)*(byte *)((int)puVar21 + 2);
            }
            if (bVar24) {
              *(char *)((int)unaff_r11 + 2) = (char)puVar17;
            }
          }
          uVar25 = CONCAT44(iStack_88,puStack_84);
          unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar18);
        }
      }
    }
    iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_84 = (uint *)uVar25;
    *(undefined1 *)unaff_r11 = 0;
    uVar25 = CONCAT44(iStack_88,puStack_84);
    bVar1 = (byte)puVar14[2];
    if (-1 < (int)(_auStack_a8 << 0x1f)) {
      _auStack_a8 = CONCAT31(stack0xffffff59,(char)((int)puVar18 << 1));
      puVar18 = puStack_a4;
      uVar25 = CONCAT44(iStack_88,puStack_84);
    }
    goto joined_r0x0c5322d2;
  }
  puVar19 = unaff_r11;
  puStack_80 = auStack_68;
  if (puVar18 < (uint *)0xfffffff0) {
    if (puVar18 < (uint *)0xb) {
      auStack_9c[0] = (char)((int)puVar18 << 1);
      if (puVar17 == puVar20) {
        puVar19 = (undefined4 *)(auStack_9c + 1);
        puStack_80 = auStack_68;
      }
      else {
        puVar4 = (undefined4 *)(auStack_9c + 1);
        puStack_80 = auStack_68;
        puVar3 = auStack_68;
        if (5 < (int)puVar18 - 1U) goto LAB_0c532492;
LAB_0c532246:
        puStack_80 = puVar3;
        puVar3 = (undefined1 *)((int)puVar17 + -1);
        puVar19 = (undefined4 *)((int)puVar18 + (int)puVar4);
        do {
          iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_84 = (uint *)uVar25;
          puVar3 = puVar3 + 1;
          puVar17 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar3;
          uVar25 = CONCAT44(iStack_88,puStack_84);
          puVar4 = puVar17;
        } while (puVar17 != puVar19);
      }
    }
    else {
      unaff_r10 = (undefined4 *)((uint)(puVar18 + 4) & 0xfffffff0);
      puStack_80 = auStack_68;
      puVar19 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
      uVar25 = CONCAT44(iStack_88,puStack_84);
      auStack_9c = (undefined1  [4])((uint)unaff_r10 | 1);
      puVar4 = puVar19;
      puStack_98 = puVar18;
      puStack_94 = puVar19;
      if (puVar17 != puVar20) {
LAB_0c532492:
        puVar3 = puStack_80;
        if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c532246;
        puVar22 = (uint *)((uint)puVar18 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar18 >> 2);
        puVar21 = (undefined4 *)((int)puVar22 + (int)puVar17);
        puVar19 = puVar4;
        puVar15 = puVar17;
        do {
          iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_84 = (uint *)uVar25;
          puVar12 = puVar15 + 1;
          *puVar19 = *puVar15;
          uVar25 = CONCAT44(iStack_88,puStack_84);
          puVar19 = puVar19 + 1;
          puVar15 = puVar12;
        } while (puVar21 != puVar12);
        puVar19 = (undefined4 *)((int)puVar4 + (int)puVar22);
        if (puVar18 != puVar22) {
          *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar17 + (int)unaff_r10);
          if ((puVar20 == (undefined4 *)((int)puVar21 + 1)) ||
             (*(undefined1 *)((int)puVar19 + 1) = *(undefined1 *)((int)puVar21 + 1),
             puVar20 == (undefined4 *)((int)puVar21 + 2))) {
            uVar25 = CONCAT44(iStack_88,puStack_84);
            puVar19 = (undefined4 *)((int)puVar18 + (int)puVar4);
          }
          else {
            *(undefined1 *)((int)puVar19 + 2) = *(undefined1 *)((int)puVar21 + 2);
            uVar25 = CONCAT44(iStack_88,puStack_84);
            puVar19 = (undefined4 *)((int)puVar18 + (int)puVar4);
          }
        }
      }
    }
    iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_84 = (uint *)uVar25;
    *(undefined1 *)puVar19 = 0;
    puVar17 = puStack_94;
    puVar18 = puStack_98;
    if (-1 < (int)auStack_9c << 0x1f) {
      puVar17 = (undefined4 *)(auStack_9c + 1);
      puVar18 = (uint *)((uint)auStack_9c >> 1 & 0x7f);
    }
    FUN_0c9c25bc(auStack_a8,puVar17,puVar18);
    uVar25 = CONCAT44(iStack_88,puStack_84);
    if ((int)auStack_9c << 0x1f < 0) {
      FUN_0c9c1eac(puStack_94,(uint)auStack_9c & 0xfffffffe);
      uVar25 = CONCAT44(iStack_88,puStack_84);
    }
    goto LAB_0c5321a2;
  }
LAB_0c532716:
  iStack_88 = (int)((ulonglong)uVar25 >> 0x20);
  puStack_84 = (uint *)uVar25;
  uVar23 = 0xc53271b;
  uVar25 = FUN_0ca47fd4();
  iVar16 = (int)((ulonglong)uVar25 >> 0x20);
  puVar14 = (uint *)uVar25;
  if (puVar14[1] == 0) {
    return puVar14;
  }
  puStack_f4 = puVar2;
  puStack_f0 = puVar7;
  puStack_ec = puVar17;
  puStack_e8 = &uStack_c0;
  puStack_e4 = puVar18;
  puStack_e0 = puVar20;
  puStack_dc = unaff_r10;
  puStack_d8 = puVar19;
  uStack_d4 = uVar23;
  FUN_0c532168(&uStack_120);
  puVar2 = puVar14 + 4;
  if (puVar14[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puVar2,0,0x188);
  if ((int)((uint)*(byte *)(iVar16 + 0x30) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar16 + 0x34);
    uVar23 = *(undefined4 *)(iVar16 + 0x38);
    if (uVar10 < 0xb) {
      uStack_114 = CONCAT31(uStack_114._1_3_,(char)(uVar10 << 1));
      iVar6 = (int)&uStack_114 + 1;
    }
    else {
      if (0xffffffef < uVar10) goto LAB_0c5329d0;
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar9);
      uStack_114 = uVar9 | 1;
      uStack_110 = uVar10;
      puStack_10c = (uint *)iVar6;
    }
    func_0x0c595c58(iVar6,uVar23,uVar10 + 1);
  }
  else {
    uStack_114 = *(uint *)(iVar16 + 0x30);
    uStack_110 = *(uint *)(iVar16 + 0x34);
    puStack_10c = *(uint **)(iVar16 + 0x38);
  }
  puVar18 = puStack_10c;
  if (-1 < (int)(uStack_114 << 0x1f)) {
    puVar18 = (uint *)((int)&uStack_114 + 1);
  }
  FUN_0ca4ee20(puVar2,puVar18,0x7f);
  if ((int)(uStack_114 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_10c,uStack_114 & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(iVar16 + 0x48) << 0x1f) < 0) {
    iVar6 = *(int *)(iVar16 + 0x50);
  }
  else {
    iVar6 = iVar16 + 0x49;
  }
  FUN_0ca4ee20(puVar14 + 0x24,iVar6,0x3f);
  if ((int)((uint)*(byte *)(iVar16 + 0x3c) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar16 + 0x40);
    uVar23 = *(undefined4 *)(iVar16 + 0x44);
    if (uVar10 < 0xb) {
      uStack_114 = CONCAT31(uStack_114._1_3_,(char)(uVar10 << 1));
      iVar6 = (int)&uStack_114 + 1;
    }
    else {
      if (0xffffffef < uVar10) {
LAB_0c5329d0:
        uVar25 = FUN_0ca47fd4();
        puVar20 = (undefined4 *)uVar25;
        FUN_0c3936ec(puVar20,(int)((ulonglong)uVar25 >> 0x20),&stack0x00000180);
        uVar10 = FUN_0c3e2c70(0);
        iVar16 = FUN_0c3937f8();
        iVar6 = FUN_0c39380c();
        if (iVar16 < 1) {
          iVar16 = puVar20[3];
        }
        if (iVar6 < 1) {
          iVar6 = puVar20[4];
        }
        FUN_0c3e2c44(uVar10,iVar16,iVar6);
        FUN_0c3e2ea4(uVar10,*puVar20);
        FUN_0c3e4080(uVar10,puVar20[2]);
        piVar5 = (int *)FUN_0c3e2e24(uVar10,0x2cbda864);
        FUN_0c3e2ec4(uVar10,piVar5);
        (**(code **)(*piVar5 + 0x44))(piVar5);
        iVar16 = puVar20[1];
        if (iVar16 != 0) {
          iVar16 = FUN_0c396864();
        }
        FUN_0c3e2fbc(uVar10,iVar16,1);
        iVar16 = puVar20[1];
        if (iVar16 != 0) {
          iVar16 = FUN_0c396864();
        }
        FUN_0c3e2f3c(uVar10,iVar16,puVar20[2]);
        puVar2 = (uint *)FUN_0ca57fd4(8);
        *puVar2 = uVar10;
        puVar2[1] = (uint)piVar5;
        return puVar2;
      }
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar9);
      uStack_114 = uVar9 | 1;
      uStack_110 = uVar10;
      puStack_10c = (uint *)iVar6;
    }
    func_0x0c595c58(iVar6,uVar23,uVar10 + 1);
  }
  else {
    uStack_114 = *(uint *)(iVar16 + 0x3c);
    uStack_110 = *(uint *)(iVar16 + 0x40);
    puStack_10c = *(uint **)(iVar16 + 0x44);
  }
  puVar18 = puStack_10c;
  if (-1 < (int)(uStack_114 << 0x1f)) {
    puVar18 = (uint *)((int)&uStack_114 + 1);
  }
  FUN_0ca4ee20(puVar14 + 0x34,puVar18,0x3f);
  if ((int)(uStack_114 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_10c,uStack_114 & 0xfffffffe);
  }
  puVar14[0x44] = *(uint *)(iVar16 + 0x5c);
  puVar14[0x45] = *(uint *)(iVar16 + 0x54);
  puVar14[0x46] = *(uint *)(iVar16 + 0x58);
  *(undefined1 *)(puVar14 + 0x4d) = *(undefined1 *)(iVar16 + 0x6c);
  *(undefined1 *)((int)puVar14 + 0x135) = *(undefined1 *)(iVar16 + 0x6d);
  *(undefined1 *)((int)puVar14 + 0x136) = *(undefined1 *)(iVar16 + 0x6e);
  uVar10 = *(uint *)(iVar16 + 0x74);
  puVar14[0x4e] = *(uint *)(iVar16 + 0x70);
  puVar14[0x4f] = uVar10;
  puVar14[0x4c] = *(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x60);
  iVar6 = *(int *)(iVar16 + 0x60);
  if (*(int *)(iVar16 + 100) != iVar6) {
    func_0x0c595e30(puVar14 + 0x47,iVar6,*(int *)(iVar16 + 100) - iVar6);
  }
  iVar6 = *(int *)(iVar16 + 0x7c) - *(int *)(iVar16 + 0x78) >> 3;
  iVar13 = iVar6 * 0x55555570;
  puVar14[0x50] = iVar6 * -0x55555555;
  uVar10 = FUN_0ca57fd4(iVar13);
  puVar14[0x51] = uVar10;
  func_0x0c596e18(uVar10,0,iVar13);
  if (0 < (int)puVar14[0x50]) {
    iVar6 = 0;
    iVar13 = 0;
    do {
      uVar10 = puVar14[0x51];
      iVar8 = *(int *)(iVar16 + 0x78) + iVar13 * 0x18;
      if ((int)((uint)*(byte *)(*(int *)(iVar16 + 0x78) + iVar13 * 0x18) << 0x1f) < 0) {
        iVar8 = *(int *)(iVar8 + 8);
      }
      else {
        iVar8 = iVar8 + 1;
      }
      FUN_0ca4ee20(uVar10 + iVar6,iVar8,0xf);
      iVar8 = *(int *)(iVar16 + 0x78) + iVar13 * 0x18;
      if ((int)((uint)*(byte *)(iVar8 + 0xc) << 0x1f) < 0) {
        iVar8 = *(int *)(iVar8 + 0x14);
      }
      else {
        iVar8 = iVar8 + 0xd;
      }
      FUN_0ca4ee20(uVar10 + iVar6 + 0x10,iVar8,0x3f);
      iVar13 = iVar13 + 1;
      iVar6 = iVar6 + 0x50;
    } while (iVar13 < (int)puVar14[0x50]);
  }
  uVar10 = *(uint *)(iVar16 + 0x94);
  uVar9 = *(uint *)(iVar16 + 0x98);
  uVar11 = *(uint *)(iVar16 + 0x9c);
  puVar14[0x52] = *(uint *)(iVar16 + 0x90);
  puVar14[0x53] = uVar10;
  puVar14[0x54] = uVar9;
  puVar14[0x55] = uVar11;
  if ((int)((uint)*(byte *)(iVar16 + 0xa0) << 0x1f) < 0) {
    iVar6 = *(int *)(iVar16 + 0xa8);
  }
  else {
    iVar6 = iVar16 + 0xa1;
  }
  FUN_0ca4ee20(puVar14 + 0x56,iVar6,0x3f);
  *(undefined1 *)((int)puVar14 + 0x197) = 0;
  uStack_100 = 0;
  uStack_114 = 0;
  uStack_fc = 0;
  uStack_104 = puVar14[2];
  if ((int)((uint)*(byte *)(iVar16 + 0x18) << 0x1f) < 0) {
    uStack_110 = *(int *)(iVar16 + 0x20);
  }
  else {
    uStack_110 = iVar16 + 0x19;
  }
  iStack_108 = iStack_118;
  if (-1 < (int)(uStack_120 << 0x1f)) {
    iStack_108 = (int)&uStack_120 + 1;
  }
  puStack_10c = puVar2;
  puVar2 = (uint *)(*(code *)puVar14[1])(&uStack_114);
  if ((int)(uStack_120 << 0x1f) < 0) {
    puVar2 = (uint *)FUN_0c9c1eac(iStack_118,uStack_120 & 0xfffffffe);
    return puVar2;
  }
  return puVar2;
}


