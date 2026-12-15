// prop_change_data_cb_2 @ 0xc531ed4  (thumb)

uint * prop_change_data_cb_2(uint *param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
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
  undefined4 uStack_108;
  int iStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  uint *puStack_f4;
  int iStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint *puStack_dc;
  uint *puStack_d8;
  undefined4 *puStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_a8;
  uint *puStack_a4;
  uint *puStack_a0;
  undefined1 auStack_9c [2];
  undefined1 auStack_9a [2];
  uint *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [2];
  undefined1 auStack_8e [2];
  uint *puStack_8c;
  undefined4 *puStack_88;
  undefined1 auStack_84 [4];
  uint *puStack_80;
  undefined4 *puStack_7c;
  uint *puStack_74;
  int iStack_70;
  uint *puStack_6c;
  undefined1 *puStack_68;
  uint *puStack_64;
  undefined4 *puStack_60;
  undefined1 auStack_50 [4];
  uint *puStack_4c;
  undefined4 uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1[1] == 0) {
    return param_1;
  }
  puStack_4c = param_1 + 4;
  if (param_1[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puStack_4c,0,0x188);
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x30) << 0x1f)) {
    puVar20 = &uStack_44;
    uStack_44 = *(uint *)(param_2 + 0x30);
    puStack_40 = *(uint **)(param_2 + 0x34);
    puStack_3c = *(uint **)(param_2 + 0x38);
LAB_0c531f1e:
    puVar2 = puStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      puVar2 = (uint *)((int)&uStack_44 + 1);
    }
    FUN_0ca4ee20(puStack_4c,puVar2,0x7f);
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_3c,uStack_44 & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1f) < 0) {
      iVar6 = *(int *)(param_2 + 0x50);
    }
    else {
      iVar6 = param_2 + 0x49;
    }
    FUN_0ca4ee20(param_1 + 0x24,iVar6,0x3f);
    puVar2 = param_1 + 0x34;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f)) {
      uStack_44 = *(uint *)(param_2 + 0x3c);
      puStack_40 = *(uint **)(param_2 + 0x40);
      puStack_3c = *(uint **)(param_2 + 0x44);
      goto LAB_0c531f70;
    }
    unaff_r8 = *(uint **)(param_2 + 0x40);
    unaff_r11 = *(undefined4 **)(param_2 + 0x44);
    if (unaff_r8 < (uint *)0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)((int)unaff_r8 << 1));
      iVar6 = (int)&uStack_44 + 1;
    }
    else {
      if ((uint *)0xffffffef < unaff_r8) goto LAB_0c53215e;
      iVar6 = FUN_0c9c1e5c((uint)(unaff_r8 + 4) & 0xfffffff0);
      uStack_44 = (uint)(unaff_r8 + 4) & 0xfffffff0 | 1;
      puStack_40 = unaff_r8;
      puStack_3c = (uint *)iVar6;
    }
    func_0x0c595c58(iVar6,unaff_r11,(int)unaff_r8 + 1);
LAB_0c531f70:
    puVar8 = puStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      puVar8 = (uint *)((int)&uStack_44 + 1);
    }
    FUN_0ca4ee20(puVar2,puVar8,0x3f);
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_3c,uStack_44 & 0xfffffffe);
    }
    param_1[0x44] = *(uint *)(param_2 + 0x5c);
    param_1[0x45] = *(uint *)(param_2 + 0x54);
    param_1[0x46] = *(uint *)(param_2 + 0x58);
    *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x6c);
    *(undefined1 *)((int)param_1 + 0x135) = *(undefined1 *)(param_2 + 0x6d);
    *(undefined1 *)((int)param_1 + 0x136) = *(undefined1 *)(param_2 + 0x6e);
    uVar11 = *(uint *)(param_2 + 0x74);
    param_1[0x4e] = *(uint *)(param_2 + 0x70);
    param_1[0x4f] = uVar11;
    param_1[0x4c] = *(int *)(param_2 + 100) - *(int *)(param_2 + 0x60);
    iVar6 = *(int *)(param_2 + 0x60);
    if (*(int *)(param_2 + 100) != iVar6) {
      func_0x0c595e30(param_1 + 0x47,iVar6,*(int *)(param_2 + 100) - iVar6);
    }
    iVar6 = *(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x78) >> 3;
    iVar14 = iVar6 * 0x55555570;
    param_1[0x50] = iVar6 * -0x55555555;
    uVar11 = FUN_0ca57fd4(iVar14);
    param_1[0x51] = uVar11;
    func_0x0c596e18(uVar11,0,iVar14);
    if (0 < (int)param_1[0x50]) {
      iVar6 = 0;
      iVar14 = 0;
      do {
        uVar11 = param_1[0x51];
        iVar7 = *(int *)(param_2 + 0x78) + iVar14 * 0x18;
        if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x78) + iVar14 * 0x18) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar7 + 8);
        }
        else {
          iVar7 = iVar7 + 1;
        }
        FUN_0ca4ee20(uVar11 + iVar6,iVar7,0xf);
        iVar7 = *(int *)(param_2 + 0x78) + iVar14 * 0x18;
        iVar14 = iVar14 + 1;
        if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar7 + 0x14);
        }
        else {
          iVar7 = iVar7 + 0xd;
        }
        FUN_0ca4ee20(uVar11 + iVar6 + 0x10,iVar7,0x3f);
        iVar6 = iVar6 + 0x50;
      } while (iVar14 < (int)param_1[0x50]);
    }
    uVar11 = *(uint *)(param_2 + 0x94);
    uVar10 = *(uint *)(param_2 + 0x98);
    uVar12 = *(uint *)(param_2 + 0x9c);
    param_1[0x52] = *(uint *)(param_2 + 0x90);
    param_1[0x53] = uVar11;
    param_1[0x54] = uVar10;
    param_1[0x55] = uVar12;
    if ((int)((uint)*(byte *)(param_2 + 0xa0) << 0x1f) < 0) {
      iVar6 = *(int *)(param_2 + 0xa8);
    }
    else {
      iVar6 = param_2 + 0xa1;
    }
    FUN_0ca4ee20(param_1 + 0x56,iVar6,0x3f);
    *(undefined1 *)((int)param_1 + 0x197) = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = 0;
    bVar24 = (int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0;
    if (bVar24) {
      param_2 = *(int *)(param_2 + 0x20);
    }
    uStack_44 = 2;
    uStack_34 = param_1[2];
    if (!bVar24) {
      param_2 = param_2 + 0x19;
    }
    puStack_3c = puStack_4c;
    puStack_40 = (uint *)param_2;
    puVar2 = (uint *)(*(code *)param_1[1])(&uStack_44);
    return puVar2;
  }
  puVar2 = *(uint **)(param_2 + 0x34);
  puVar20 = *(undefined4 **)(param_2 + 0x38);
  if (puVar2 < (uint *)0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)((int)puVar2 << 1));
    iVar6 = (int)&uStack_44 + 1;
LAB_0c5320e8:
    func_0x0c595c58(iVar6,puVar20,(int)puVar2 + 1);
    goto LAB_0c531f1e;
  }
  if (puVar2 < (uint *)0xfffffff0) {
    iVar6 = FUN_0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
    uStack_44 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
    puStack_40 = puVar2;
    puStack_3c = (uint *)iVar6;
    goto LAB_0c5320e8;
  }
LAB_0c53215e:
  uVar25 = FUN_0ca47fd4();
  puVar15 = (uint *)((ulonglong)uVar25 >> 0x20);
  puVar8 = (uint *)uVar25;
  puStack_74 = puVar2;
  iStack_70 = param_2;
  puStack_6c = param_1;
  puStack_64 = unaff_r8;
  puStack_60 = puVar20;
  if (puVar15[5] == 2) {
    puStack_68 = auStack_50;
    FUN_0c52216c(&uStack_a8,puVar15,&stack0x00000258);
    puVar17 = (undefined4 *)((uint)(byte)puVar15[0x12] << 0x1f);
    bVar24 = -1 < (int)puVar17;
    if (bVar24) {
      puVar17 = (undefined4 *)((int)puVar15 + 0x49);
      puVar15 = (uint *)(uint)(byte)((byte)puVar15[0x12] >> 1);
    }
    _auStack_9c = 0;
    puStack_98 = (uint *)0x0;
    puVar2 = puVar15;
    if (!bVar24) {
      puVar2 = (uint *)puVar15[0x13];
      puVar17 = (undefined4 *)puVar15[0x14];
    }
    puStack_94 = (undefined4 *)0x0;
    puVar19 = unaff_r11;
    puVar15 = puStack_98;
    if (puVar2 != (uint *)0x0) {
      unaff_r10 = (undefined4 *)(auStack_9c + 1);
      puVar20 = (undefined4 *)((int)puVar17 + (int)puVar2);
      if ((puVar17 < unaff_r10) || (auStack_9c + 2 <= puVar17)) {
        puVar4 = unaff_r10;
        if (puVar2 < (uint *)0xb) {
          puVar16 = unaff_r10;
          if (puVar17 != puVar20) {
            if (5 < (int)puVar2 - 1U) goto LAB_0c53262a;
LAB_0c532508:
            puStack_98 = (uint *)0x0;
            puVar17 = (undefined4 *)((int)puVar17 + -1);
            puVar21 = puVar4;
            do {
              puVar17 = (undefined4 *)((int)puVar17 + 1);
              puVar13 = (undefined4 *)((int)puVar21 + 1);
              *(undefined1 *)puVar21 = *(undefined1 *)puVar17;
              puVar16 = (undefined4 *)((int)puVar4 + (int)puVar2);
              puVar21 = puVar13;
              puVar19 = unaff_r11;
            } while (puVar13 != (undefined4 *)((int)puVar4 + (int)puVar2));
          }
        }
        else {
          unaff_r11 = (undefined4 *)0x0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          uStack_b8 = 0;
          FUN_0c9c2924(auStack_9c,10,(int)puVar2 - 10,0);
          puStack_98 = (uint *)0x0;
          if ((int)(_auStack_9c << 0x1f) < 0) {
            puVar4 = puStack_94;
          }
          puVar16 = puVar4;
          puVar19 = (undefined4 *)0x0;
          if (puVar17 != puVar20) {
LAB_0c53262a:
            puStack_98 = (uint *)0x0;
            if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c532508;
            puVar15 = (uint *)((uint)puVar2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar2 >> 2);
            puVar21 = (undefined4 *)((int)puVar15 + (int)puVar17);
            puVar19 = puVar4;
            puVar16 = puVar17;
            do {
              puVar13 = puVar16 + 1;
              *puVar19 = *puVar16;
              puVar19 = puVar19 + 1;
              puVar16 = puVar13;
            } while (puVar21 != puVar13);
            if (puVar2 != puVar15) {
              *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar17 + (int)unaff_r10);
              if ((puVar20 != (undefined4 *)((int)puVar21 + 1)) &&
                 (((undefined1 *)((int)puVar15 + (int)puVar4))[1] =
                       *(undefined1 *)((int)puVar21 + 1),
                 puVar20 != (undefined4 *)((int)puVar21 + 2))) {
                ((undefined1 *)((int)puVar15 + (int)puVar4))[2] = *(undefined1 *)((int)puVar21 + 2);
              }
            }
            puVar16 = (undefined4 *)((int)puVar4 + (int)puVar2);
            puVar19 = unaff_r11;
          }
        }
        *(undefined1 *)puVar16 = 0;
        puVar15 = puVar2;
        if (-1 < (int)(_auStack_9c << 0x1f)) {
          _auStack_9c = CONCAT31(stack0xffffff65,(char)((int)puVar2 << 1));
          puVar15 = puStack_98;
        }
      }
      else {
        puVar18 = &uStack_a8;
        if ((uint *)0xffffffef < puVar2) goto LAB_0c532716;
        if (puVar2 < (uint *)0xb) {
          auStack_84[0] = (char)((int)puVar2 << 1);
          if (puVar17 == puVar20) {
            puVar16 = (undefined4 *)(auStack_84 + 1);
          }
          else {
            puVar4 = (undefined4 *)(auStack_84 + 1);
            if (5 < (int)puVar2 - 1U) goto LAB_0c5326ac;
LAB_0c53239c:
            puVar17 = (undefined4 *)((int)puVar17 + -1);
            puVar16 = (undefined4 *)((int)puVar2 + (int)puVar4);
            do {
              puVar17 = (undefined4 *)((int)puVar17 + 1);
              puVar21 = (undefined4 *)((int)puVar4 + 1);
              *(undefined1 *)puVar4 = *(undefined1 *)puVar17;
              puVar4 = puVar21;
            } while (puVar21 != puVar16);
          }
        }
        else {
          unaff_r10 = (undefined4 *)((uint)(puVar2 + 4) & 0xfffffff0);
          puVar4 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
          auStack_84 = (undefined1  [4])((uint)unaff_r10 | 1);
          puVar16 = puVar4;
          puStack_80 = puVar2;
          puStack_7c = puVar4;
          if (puVar17 != puVar20) {
LAB_0c5326ac:
            if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c53239c;
            puVar15 = (uint *)((uint)puVar2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar2 >> 2);
            puVar16 = puVar17;
            puVar21 = puVar4;
            do {
              puVar13 = puVar21;
              *puVar13 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar21 = puVar13 + 1;
            } while (puVar13 + 1 != (undefined4 *)((int)puVar4 + (int)puVar15));
            puVar3 = (undefined1 *)((int)puVar17 + (int)puVar15);
            if (((puVar2 == puVar15) ||
                (*(undefined1 *)(puVar4 + (int)unaff_r10) =
                      *(undefined1 *)(puVar17 + (int)unaff_r10),
                puVar20 == (undefined4 *)(puVar3 + 1))) ||
               (*(undefined1 *)((int)puVar13 + 5) = puVar3[1], puVar20 == (undefined4 *)(puVar3 + 2)
               )) {
              puVar16 = (undefined4 *)((int)puVar2 + (int)puVar4);
            }
            else {
              puVar16 = (undefined4 *)((int)puVar2 + (int)puVar4);
              *(undefined1 *)((int)puVar13 + 6) = puVar3[2];
            }
          }
        }
        *(undefined1 *)puVar16 = 0;
        puVar4 = puStack_7c;
        puVar2 = puStack_80;
        if (-1 < (int)auStack_84 << 0x1f) {
          puVar4 = (undefined4 *)(auStack_84 + 1);
          puVar2 = (uint *)((uint)auStack_84 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(auStack_9c,puVar4,puVar2);
        puVar15 = puStack_98;
        if ((int)auStack_84 << 0x1f < 0) {
          FUN_0c9c1eac(puStack_7c,(uint)auStack_84 & 0xfffffffe);
          puVar15 = puStack_98;
        }
      }
    }
    puStack_98 = puVar15;
    puVar15 = puStack_a0;
    if (-1 < (int)(uStack_a8 << 0x1f)) {
      *puVar8 = uStack_a8;
      puVar8[1] = (uint)puStack_a4;
      puVar8[2] = (uint)puStack_a0;
      goto LAB_0c5323ea;
    }
    if (puStack_a4 < (uint *)0xb) {
      puVar3 = (undefined1 *)((int)puVar8 + 1);
      *(char *)puVar8 = (char)((int)puStack_a4 << 1);
    }
    else {
      puVar2 = puStack_a4;
      puVar18 = puStack_a0;
      if ((uint *)0xffffffef < puStack_a4) goto LAB_0c532716;
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puStack_a4 + 4) & 0xfffffff0);
      *puVar8 = (uint)(puStack_a4 + 4) & 0xfffffff0 | 1;
      puVar8[1] = (uint)puStack_a4;
      puVar8[2] = (uint)puVar3;
    }
    func_0x0c595c58(puVar3,puVar15,(int)puStack_a4 + 1);
LAB_0c5323ea:
    FUN_0c9c7e38(auStack_84,auStack_9c);
    if (puStack_80 == (uint *)0x0) {
      FUN_0c9c803c(auStack_84,puVar8);
      if (puStack_80 != (uint *)0x0) {
        FUN_0c9c2adc(puVar8,0x2f);
      }
      puVar20 = puStack_94;
      puVar2 = puStack_98;
      if (-1 < (int)(_auStack_9c << 0x1f)) {
        puVar20 = (undefined4 *)(auStack_9c + 1);
        puVar2 = (uint *)(_auStack_9c >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar8,puVar20,puVar2);
    }
    else {
      FUN_0c9c2ef4(puVar8,auStack_9c);
    }
    if ((int)(_auStack_9c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_94,_auStack_9c & 0xfffffffe);
    }
    if (-1 < (int)(uStack_a8 << 0x1f)) {
      return puVar8;
    }
    FUN_0c9c1eac(puStack_a0,uStack_a8 & 0xfffffffe);
    return puVar8;
  }
  bVar1 = (byte)puVar15[0x12];
  _auStack_90 = 0;
  puStack_8c = (uint *)0x0;
  bVar24 = (bVar1 & 1) == 0;
  if (bVar24) {
    bVar1 = bVar1 >> 1;
  }
  puVar18 = (uint *)(uint)bVar1;
  puStack_88 = (undefined4 *)0x0;
  if (bVar24) {
    puVar17 = (undefined4 *)((int)puVar15 + 0x49);
  }
  else {
    puVar18 = (uint *)puVar15[0x13];
    puVar17 = (undefined4 *)puVar15[0x14];
  }
  puStack_68 = auStack_50;
  puVar2 = puVar15;
  if (puVar18 == (uint *)0x0) {
LAB_0c5321a2:
    bVar1 = (byte)puVar15[2];
    puVar18 = puStack_8c;
joined_r0x0c5322d2:
    puStack_8c = puVar18;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar11 = puVar15[3];
      uVar10 = puVar15[4];
      *puVar8 = puVar15[2];
      puVar8[1] = uVar11;
      puVar8[2] = uVar10;
      goto LAB_0c5321b4;
    }
    puVar17 = (undefined4 *)puVar15[3];
    puVar18 = (uint *)puVar15[4];
    if (puVar17 < (undefined4 *)0xb) {
      puVar3 = (undefined1 *)((int)puVar8 + 1);
      *(char *)puVar8 = (char)((int)puVar17 << 1);
    }
    else {
      puVar19 = unaff_r11;
      if ((undefined4 *)0xffffffef < puVar17) goto LAB_0c532716;
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar17 + 4) & 0xfffffff0);
      *puVar8 = (uint)(puVar17 + 4) & 0xfffffff0 | 1;
      puVar8[1] = (uint)puVar17;
      puVar8[2] = (uint)puVar3;
    }
    func_0x0c595c58(puVar3,puVar18,(undefined1 *)((int)puVar17 + 1));
LAB_0c5321b4:
    FUN_0c9c7e38(auStack_84,auStack_90);
    if (puStack_80 == (uint *)0x0) {
      FUN_0c9c803c(auStack_84,puVar8);
      if (puStack_80 != (uint *)0x0) {
        FUN_0c9c2adc(puVar8,0x2f);
      }
      puVar20 = puStack_88;
      puVar2 = puStack_8c;
      if (-1 < (int)(_auStack_90 << 0x1f)) {
        puVar20 = (undefined4 *)(auStack_90 + 1);
        puVar2 = (uint *)(_auStack_90 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar8,puVar20,puVar2);
    }
    else {
      FUN_0c9c2ef4(puVar8,auStack_90);
    }
    if (-1 < (int)(_auStack_90 << 0x1f)) {
      return puVar8;
    }
    FUN_0c9c1eac(puStack_88,_auStack_90 & 0xfffffffe);
    return puVar8;
  }
  unaff_r11 = (undefined4 *)(auStack_90 + 1);
  puVar20 = (undefined4 *)((int)puVar17 + (int)puVar18);
  if ((puVar17 < unaff_r11) || (auStack_90 + 2 <= puVar17)) {
    if (puVar18 < (uint *)0xb) {
      puStack_68 = auStack_50;
      if (puVar17 != puVar20) {
        puVar19 = unaff_r10;
        puVar4 = unaff_r11;
        puStack_68 = auStack_50;
        puVar3 = auStack_50;
        if (5 < (int)puVar18 - 1U) goto LAB_0c53255c;
LAB_0c5322a0:
        puStack_68 = puVar3;
        puStack_8c = (uint *)0x0;
        puVar3 = (undefined1 *)((int)puVar17 + -1);
        unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar18);
        do {
          puVar3 = puVar3 + 1;
          puVar17 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar3;
          puVar4 = puVar17;
        } while (unaff_r11 != puVar17);
      }
    }
    else {
      unaff_r10 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)0x0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_b8 = 0;
      puStack_68 = auStack_50;
      FUN_0c9c2924(auStack_90,10,(int)puVar18 - 10,0);
      puStack_8c = (uint *)0x0;
      if ((int)(_auStack_90 << 0x1f) < 0) {
        unaff_r11 = puStack_88;
      }
      puVar4 = unaff_r11;
      if (puVar17 != puVar20) {
LAB_0c53255c:
        puStack_8c = (uint *)0x0;
        unaff_r10 = puVar19;
        puVar3 = puStack_68;
        if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c5322a0;
        puVar22 = (uint *)((uint)puVar18 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar18 >> 2);
        puVar21 = (undefined4 *)((int)puVar22 + (int)puVar17);
        puVar19 = puVar4;
        puVar16 = puVar17;
        do {
          puVar13 = puVar16 + 1;
          *puVar19 = *puVar16;
          puVar19 = puVar19 + 1;
          puVar16 = puVar13;
        } while (puVar21 != puVar13);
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
          unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar18);
        }
      }
    }
    *(undefined1 *)unaff_r11 = 0;
    bVar1 = (byte)puVar15[2];
    if (-1 < (int)(_auStack_90 << 0x1f)) {
      _auStack_90 = CONCAT31(stack0xffffff71,(char)((int)puVar18 << 1));
      puVar18 = puStack_8c;
    }
    goto joined_r0x0c5322d2;
  }
  puVar19 = unaff_r11;
  puStack_68 = auStack_50;
  if (puVar18 < (uint *)0xfffffff0) {
    if (puVar18 < (uint *)0xb) {
      auStack_84[0] = (char)((int)puVar18 << 1);
      if (puVar17 == puVar20) {
        puVar19 = (undefined4 *)(auStack_84 + 1);
        puStack_68 = auStack_50;
      }
      else {
        puVar4 = (undefined4 *)(auStack_84 + 1);
        puStack_68 = auStack_50;
        puVar3 = auStack_50;
        if (5 < (int)puVar18 - 1U) goto LAB_0c532492;
LAB_0c532246:
        puStack_68 = puVar3;
        puVar3 = (undefined1 *)((int)puVar17 + -1);
        puVar19 = (undefined4 *)((int)puVar18 + (int)puVar4);
        do {
          puVar3 = puVar3 + 1;
          puVar17 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar3;
          puVar4 = puVar17;
        } while (puVar17 != puVar19);
      }
    }
    else {
      unaff_r10 = (undefined4 *)((uint)(puVar18 + 4) & 0xfffffff0);
      puStack_68 = auStack_50;
      puVar19 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
      auStack_84 = (undefined1  [4])((uint)unaff_r10 | 1);
      puVar4 = puVar19;
      puStack_80 = puVar18;
      puStack_7c = puVar19;
      if (puVar17 != puVar20) {
LAB_0c532492:
        puVar3 = puStack_68;
        if ((uint)((int)puVar4 - (int)((int)puVar17 + 1)) < 3) goto LAB_0c532246;
        puVar22 = (uint *)((uint)puVar18 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar18 >> 2);
        puVar21 = (undefined4 *)((int)puVar22 + (int)puVar17);
        puVar19 = puVar4;
        puVar16 = puVar17;
        do {
          puVar13 = puVar16 + 1;
          *puVar19 = *puVar16;
          puVar19 = puVar19 + 1;
          puVar16 = puVar13;
        } while (puVar21 != puVar13);
        puVar19 = (undefined4 *)((int)puVar4 + (int)puVar22);
        if (puVar18 != puVar22) {
          *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar17 + (int)unaff_r10);
          if ((puVar20 == (undefined4 *)((int)puVar21 + 1)) ||
             (*(undefined1 *)((int)puVar19 + 1) = *(undefined1 *)((int)puVar21 + 1),
             puVar20 == (undefined4 *)((int)puVar21 + 2))) {
            puVar19 = (undefined4 *)((int)puVar18 + (int)puVar4);
          }
          else {
            *(undefined1 *)((int)puVar19 + 2) = *(undefined1 *)((int)puVar21 + 2);
            puVar19 = (undefined4 *)((int)puVar18 + (int)puVar4);
          }
        }
      }
    }
    *(undefined1 *)puVar19 = 0;
    puVar17 = puStack_7c;
    puVar18 = puStack_80;
    if (-1 < (int)auStack_84 << 0x1f) {
      puVar17 = (undefined4 *)(auStack_84 + 1);
      puVar18 = (uint *)((uint)auStack_84 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(auStack_90,puVar17,puVar18);
    if ((int)auStack_84 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_7c,(uint)auStack_84 & 0xfffffffe);
    }
    goto LAB_0c5321a2;
  }
LAB_0c532716:
  uVar23 = 0xc53271b;
  uVar25 = FUN_0ca47fd4();
  iVar6 = (int)((ulonglong)uVar25 >> 0x20);
  puVar15 = (uint *)uVar25;
  if (puVar15[1] == 0) {
    return puVar15;
  }
  puStack_dc = puVar2;
  puStack_d8 = puVar8;
  puStack_d4 = puVar17;
  puStack_d0 = &uStack_a8;
  puStack_cc = puVar18;
  puStack_c8 = puVar20;
  puStack_c4 = unaff_r10;
  puStack_c0 = puVar19;
  uStack_bc = uVar23;
  FUN_0c532168(&uStack_108);
  puVar2 = puVar15 + 4;
  if (puVar15[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puVar2,0,0x188);
  if ((int)((uint)*(byte *)(iVar6 + 0x30) << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar6 + 0x34);
    uVar23 = *(undefined4 *)(iVar6 + 0x38);
    if (uVar11 < 0xb) {
      uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar11 << 1));
      iVar14 = (int)&uStack_fc + 1;
    }
    else {
      if (0xffffffef < uVar11) goto LAB_0c5329d0;
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c9c1e5c(uVar10);
      uStack_fc = uVar10 | 1;
      uStack_f8 = uVar11;
      puStack_f4 = (uint *)iVar14;
    }
    func_0x0c595c58(iVar14,uVar23,uVar11 + 1);
  }
  else {
    uStack_fc = *(uint *)(iVar6 + 0x30);
    uStack_f8 = *(uint *)(iVar6 + 0x34);
    puStack_f4 = *(uint **)(iVar6 + 0x38);
  }
  puVar8 = puStack_f4;
  if (-1 < (int)(uStack_fc << 0x1f)) {
    puVar8 = (uint *)((int)&uStack_fc + 1);
  }
  FUN_0ca4ee20(puVar2,puVar8,0x7f);
  if ((int)(uStack_fc << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_f4,uStack_fc & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x48) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar6 + 0x50);
  }
  else {
    iVar14 = iVar6 + 0x49;
  }
  FUN_0ca4ee20(puVar15 + 0x24,iVar14,0x3f);
  if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1f) < 0) {
    uVar11 = *(uint *)(iVar6 + 0x40);
    uVar23 = *(undefined4 *)(iVar6 + 0x44);
    if (uVar11 < 0xb) {
      uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar11 << 1));
      iVar14 = (int)&uStack_fc + 1;
    }
    else {
      if (0xffffffef < uVar11) {
LAB_0c5329d0:
        uVar25 = FUN_0ca47fd4();
        puVar20 = (undefined4 *)uVar25;
        FUN_0c3936ec(puVar20,(int)((ulonglong)uVar25 >> 0x20),&stack0x00000198);
        uVar11 = FUN_0c3e2c70(0);
        iVar6 = FUN_0c3937f8();
        iVar14 = FUN_0c39380c();
        if (iVar6 < 1) {
          iVar6 = puVar20[3];
        }
        if (iVar14 < 1) {
          iVar14 = puVar20[4];
        }
        FUN_0c3e2c44(uVar11,iVar6,iVar14);
        FUN_0c3e2ea4(uVar11,*puVar20);
        FUN_0c3e4080(uVar11,puVar20[2]);
        piVar5 = (int *)FUN_0c3e2e24(uVar11,0x2cbda864);
        FUN_0c3e2ec4(uVar11,piVar5);
        (**(code **)(*piVar5 + 0x44))(piVar5);
        iVar6 = puVar20[1];
        if (iVar6 != 0) {
          iVar6 = FUN_0c396864();
        }
        FUN_0c3e2fbc(uVar11,iVar6,1);
        iVar6 = puVar20[1];
        if (iVar6 != 0) {
          iVar6 = FUN_0c396864();
        }
        FUN_0c3e2f3c(uVar11,iVar6,puVar20[2]);
        puVar2 = (uint *)FUN_0ca57fd4(8);
        *puVar2 = uVar11;
        puVar2[1] = (uint)piVar5;
        return puVar2;
      }
      uVar10 = uVar11 + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c9c1e5c(uVar10);
      uStack_fc = uVar10 | 1;
      uStack_f8 = uVar11;
      puStack_f4 = (uint *)iVar14;
    }
    func_0x0c595c58(iVar14,uVar23,uVar11 + 1);
  }
  else {
    uStack_fc = *(uint *)(iVar6 + 0x3c);
    uStack_f8 = *(uint *)(iVar6 + 0x40);
    puStack_f4 = *(uint **)(iVar6 + 0x44);
  }
  puVar8 = puStack_f4;
  if (-1 < (int)(uStack_fc << 0x1f)) {
    puVar8 = (uint *)((int)&uStack_fc + 1);
  }
  FUN_0ca4ee20(puVar15 + 0x34,puVar8,0x3f);
  if ((int)(uStack_fc << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_f4,uStack_fc & 0xfffffffe);
  }
  puVar15[0x44] = *(uint *)(iVar6 + 0x5c);
  puVar15[0x45] = *(uint *)(iVar6 + 0x54);
  puVar15[0x46] = *(uint *)(iVar6 + 0x58);
  *(undefined1 *)(puVar15 + 0x4d) = *(undefined1 *)(iVar6 + 0x6c);
  *(undefined1 *)((int)puVar15 + 0x135) = *(undefined1 *)(iVar6 + 0x6d);
  *(undefined1 *)((int)puVar15 + 0x136) = *(undefined1 *)(iVar6 + 0x6e);
  uVar11 = *(uint *)(iVar6 + 0x74);
  puVar15[0x4e] = *(uint *)(iVar6 + 0x70);
  puVar15[0x4f] = uVar11;
  puVar15[0x4c] = *(int *)(iVar6 + 100) - *(int *)(iVar6 + 0x60);
  iVar14 = *(int *)(iVar6 + 0x60);
  if (*(int *)(iVar6 + 100) != iVar14) {
    func_0x0c595e30(puVar15 + 0x47,iVar14,*(int *)(iVar6 + 100) - iVar14);
  }
  iVar14 = *(int *)(iVar6 + 0x7c) - *(int *)(iVar6 + 0x78) >> 3;
  iVar7 = iVar14 * 0x55555570;
  puVar15[0x50] = iVar14 * -0x55555555;
  uVar11 = FUN_0ca57fd4(iVar7);
  puVar15[0x51] = uVar11;
  func_0x0c596e18(uVar11,0,iVar7);
  if (0 < (int)puVar15[0x50]) {
    iVar14 = 0;
    iVar7 = 0;
    do {
      uVar11 = puVar15[0x51];
      iVar9 = *(int *)(iVar6 + 0x78) + iVar7 * 0x18;
      if ((int)((uint)*(byte *)(*(int *)(iVar6 + 0x78) + iVar7 * 0x18) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar9 + 8);
      }
      else {
        iVar9 = iVar9 + 1;
      }
      FUN_0ca4ee20(uVar11 + iVar14,iVar9,0xf);
      iVar9 = *(int *)(iVar6 + 0x78) + iVar7 * 0x18;
      if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar9 + 0x14);
      }
      else {
        iVar9 = iVar9 + 0xd;
      }
      FUN_0ca4ee20(uVar11 + iVar14 + 0x10,iVar9,0x3f);
      iVar7 = iVar7 + 1;
      iVar14 = iVar14 + 0x50;
    } while (iVar7 < (int)puVar15[0x50]);
  }
  uVar11 = *(uint *)(iVar6 + 0x94);
  uVar10 = *(uint *)(iVar6 + 0x98);
  uVar12 = *(uint *)(iVar6 + 0x9c);
  puVar15[0x52] = *(uint *)(iVar6 + 0x90);
  puVar15[0x53] = uVar11;
  puVar15[0x54] = uVar10;
  puVar15[0x55] = uVar12;
  if ((int)((uint)*(byte *)(iVar6 + 0xa0) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar6 + 0xa8);
  }
  else {
    iVar14 = iVar6 + 0xa1;
  }
  FUN_0ca4ee20(puVar15 + 0x56,iVar14,0x3f);
  *(undefined1 *)((int)puVar15 + 0x197) = 0;
  uStack_e8 = 0;
  uStack_fc = 0;
  uStack_e4 = 0;
  uStack_ec = puVar15[2];
  if ((int)((uint)*(byte *)(iVar6 + 0x18) << 0x1f) < 0) {
    uStack_f8 = *(int *)(iVar6 + 0x20);
  }
  else {
    uStack_f8 = iVar6 + 0x19;
  }
  iStack_f0 = iStack_100;
  if (-1 < (int)(uStack_108 << 0x1f)) {
    iStack_f0 = (int)&uStack_108 + 1;
  }
  puStack_f4 = puVar2;
  puVar2 = (uint *)(*(code *)puVar15[1])(&uStack_fc);
  if ((int)(uStack_108 << 0x1f) < 0) {
    puVar2 = (uint *)FUN_0c9c1eac(iStack_100,uStack_108 & 0xfffffffe);
    return puVar2;
  }
  return puVar2;
}


