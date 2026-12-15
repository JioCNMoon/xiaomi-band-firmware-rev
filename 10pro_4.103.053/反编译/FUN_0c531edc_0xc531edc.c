// FUN_0c531edc @ 0xc531edc  (thumb)

uint * FUN_0c531edc(int param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint unaff_r8;
  uint *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar24;
  uint *puVar25;
  bool bVar26;
  undefined8 uVar27;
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
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  uint uStack_64;
  undefined4 *puStack_60;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_4c = param_1 + 0x10;
  if (*(int *)(param_1 + 0x144) != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(iStack_4c,0,0x188);
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x30) << 0x1f)) {
    puVar23 = &uStack_44;
    uStack_44 = *(uint *)(param_2 + 0x30);
    uStack_40 = *(uint *)(param_2 + 0x34);
    iStack_3c = *(int *)(param_2 + 0x38);
LAB_0c531f1e:
    iVar6 = iStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      iVar6 = (int)&uStack_44 + 1;
    }
    FUN_0ca4ee20(iStack_4c,iVar6,0x7f);
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1f) < 0) {
      iVar6 = *(int *)(param_2 + 0x50);
    }
    else {
      iVar6 = param_2 + 0x49;
    }
    FUN_0ca4ee20(param_1 + 0x90,iVar6,0x3f);
    uVar13 = param_1 + 0xd0;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f)) {
      uStack_44 = *(uint *)(param_2 + 0x3c);
      uStack_40 = *(uint *)(param_2 + 0x40);
      iStack_3c = *(int *)(param_2 + 0x44);
      goto LAB_0c531f70;
    }
    unaff_r8 = *(uint *)(param_2 + 0x40);
    unaff_r11 = *(undefined4 **)(param_2 + 0x44);
    if (unaff_r8 < 0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)(unaff_r8 << 1));
      iVar6 = (int)&uStack_44 + 1;
    }
    else {
      if (0xffffffef < unaff_r8) goto LAB_0c53215e;
      uVar22 = unaff_r8 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c9c1e5c(uVar22);
      uStack_44 = uVar22 | 1;
      uStack_40 = unaff_r8;
      iStack_3c = iVar6;
    }
    func_0x0c595c58(iVar6,unaff_r11,unaff_r8 + 1);
LAB_0c531f70:
    iVar6 = iStack_3c;
    if (-1 < (int)(uStack_44 << 0x1f)) {
      iVar6 = (int)&uStack_44 + 1;
    }
    FUN_0ca4ee20(uVar13,iVar6,0x3f);
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x58);
    *(undefined1 *)(param_1 + 0x134) = *(undefined1 *)(param_2 + 0x6c);
    *(undefined1 *)(param_1 + 0x135) = *(undefined1 *)(param_2 + 0x6d);
    *(undefined1 *)(param_1 + 0x136) = *(undefined1 *)(param_2 + 0x6e);
    uVar9 = *(undefined4 *)(param_2 + 0x74);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x70);
    *(undefined4 *)(param_1 + 0x13c) = uVar9;
    *(int *)(param_1 + 0x130) = *(int *)(param_2 + 100) - *(int *)(param_2 + 0x60);
    iVar6 = *(int *)(param_2 + 0x60);
    if (*(int *)(param_2 + 100) != iVar6) {
      func_0x0c595e30(param_1 + 0x11c,iVar6,*(int *)(param_2 + 100) - iVar6);
    }
    iVar6 = *(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x78) >> 3;
    iVar14 = iVar6 * 0x55555570;
    *(int *)(param_1 + 0x140) = iVar6 * -0x55555555;
    uVar9 = FUN_0ca57fd4(iVar14);
    *(undefined4 *)(param_1 + 0x144) = uVar9;
    func_0x0c596e18(uVar9,0,iVar14);
    if (0 < *(int *)(param_1 + 0x140)) {
      iVar6 = 0;
      iVar14 = 0;
      do {
        iVar7 = *(int *)(param_2 + 0x78) + iVar14 * 0x18;
        iVar15 = *(int *)(param_1 + 0x144) + iVar6;
        if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x78) + iVar14 * 0x18) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar7 + 8);
        }
        else {
          iVar7 = iVar7 + 1;
        }
        FUN_0ca4ee20(iVar15,iVar7,0xf);
        iVar7 = *(int *)(param_2 + 0x78) + iVar14 * 0x18;
        iVar14 = iVar14 + 1;
        if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
          iVar7 = *(int *)(iVar7 + 0x14);
        }
        else {
          iVar7 = iVar7 + 0xd;
        }
        FUN_0ca4ee20(iVar15 + 0x10,iVar7,0x3f);
        iVar6 = iVar6 + 0x50;
      } while (iVar14 < *(int *)(param_1 + 0x140));
    }
    uVar9 = *(undefined4 *)(param_2 + 0x94);
    uVar8 = *(undefined4 *)(param_2 + 0x98);
    uVar10 = *(undefined4 *)(param_2 + 0x9c);
    *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_2 + 0x90);
    *(undefined4 *)(param_1 + 0x14c) = uVar9;
    *(undefined4 *)(param_1 + 0x150) = uVar8;
    *(undefined4 *)(param_1 + 0x154) = uVar10;
    if ((int)((uint)*(byte *)(param_2 + 0xa0) << 0x1f) < 0) {
      iVar6 = *(int *)(param_2 + 0xa8);
    }
    else {
      iVar6 = param_2 + 0xa1;
    }
    FUN_0ca4ee20(param_1 + 0x158,iVar6,0x3f);
    *(undefined1 *)(param_1 + 0x197) = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = 0;
    bVar26 = (int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0;
    if (bVar26) {
      param_2 = *(int *)(param_2 + 0x20);
    }
    uStack_44 = 2;
    uStack_34 = *(undefined4 *)(param_1 + 8);
    if (!bVar26) {
      param_2 = param_2 + 0x19;
    }
    iStack_3c = iStack_4c;
    uStack_40 = param_2;
    puVar2 = (uint *)(**(code **)(param_1 + 4))(&uStack_44);
    return puVar2;
  }
  uVar13 = *(uint *)(param_2 + 0x34);
  puVar23 = *(undefined4 **)(param_2 + 0x38);
  if (uVar13 < 0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar13 << 1));
    iVar6 = (int)&uStack_44 + 1;
LAB_0c5320e8:
    func_0x0c595c58(iVar6,puVar23,uVar13 + 1);
    goto LAB_0c531f1e;
  }
  if (uVar13 < 0xfffffff0) {
    uVar22 = uVar13 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c9c1e5c(uVar22);
    uStack_44 = uVar22 | 1;
    uStack_40 = uVar13;
    iStack_3c = iVar6;
    goto LAB_0c5320e8;
  }
LAB_0c53215e:
  uVar27 = FUN_0ca47fd4();
  puVar16 = (uint *)((ulonglong)uVar27 >> 0x20);
  puVar2 = (uint *)uVar27;
  uStack_74 = uVar13;
  iStack_70 = param_2;
  iStack_6c = param_1;
  uStack_64 = unaff_r8;
  puStack_60 = puVar23;
  if (puVar16[5] == 2) {
    puStack_68 = auStack_50;
    FUN_0c52216c(&uStack_a8,puVar16,&stack0x00000258);
    puVar19 = (undefined4 *)((uint)(byte)puVar16[0x12] << 0x1f);
    bVar26 = -1 < (int)puVar19;
    if (bVar26) {
      puVar19 = (undefined4 *)((int)puVar16 + 0x49);
      puVar16 = (uint *)(uint)(byte)((byte)puVar16[0x12] >> 1);
    }
    _auStack_9c = 0;
    puStack_98 = (uint *)0x0;
    puVar17 = puVar16;
    if (!bVar26) {
      puVar17 = (uint *)puVar16[0x13];
      puVar19 = (undefined4 *)puVar16[0x14];
    }
    puStack_94 = (undefined4 *)0x0;
    puVar21 = unaff_r11;
    puVar16 = puStack_98;
    if (puVar17 != (uint *)0x0) {
      unaff_r10 = (undefined4 *)(auStack_9c + 1);
      puVar23 = (undefined4 *)((int)puVar19 + (int)puVar17);
      if ((puVar19 < unaff_r10) || (auStack_9c + 2 <= puVar19)) {
        puVar4 = unaff_r10;
        if (puVar17 < (uint *)0xb) {
          puVar18 = unaff_r10;
          if (puVar19 != puVar23) {
            if (5 < (int)puVar17 - 1U) goto LAB_0c53262a;
LAB_0c532508:
            puStack_98 = (uint *)0x0;
            puVar19 = (undefined4 *)((int)puVar19 + -1);
            puVar24 = puVar4;
            do {
              puVar19 = (undefined4 *)((int)puVar19 + 1);
              puVar11 = (undefined4 *)((int)puVar24 + 1);
              *(undefined1 *)puVar24 = *(undefined1 *)puVar19;
              puVar18 = (undefined4 *)((int)puVar4 + (int)puVar17);
              puVar24 = puVar11;
              puVar21 = unaff_r11;
            } while (puVar11 != (undefined4 *)((int)puVar4 + (int)puVar17));
          }
        }
        else {
          unaff_r11 = (undefined4 *)0x0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          uStack_b8 = 0;
          FUN_0c9c2924(auStack_9c,10,(int)puVar17 - 10,0);
          puStack_98 = (uint *)0x0;
          if ((int)(_auStack_9c << 0x1f) < 0) {
            puVar4 = puStack_94;
          }
          puVar18 = puVar4;
          puVar21 = (undefined4 *)0x0;
          if (puVar19 != puVar23) {
LAB_0c53262a:
            puStack_98 = (uint *)0x0;
            if ((uint)((int)puVar4 - (int)((int)puVar19 + 1)) < 3) goto LAB_0c532508;
            puVar16 = (uint *)((uint)puVar17 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar17 >> 2);
            puVar24 = (undefined4 *)((int)puVar16 + (int)puVar19);
            puVar21 = puVar4;
            puVar18 = puVar19;
            do {
              puVar11 = puVar18 + 1;
              *puVar21 = *puVar18;
              puVar21 = puVar21 + 1;
              puVar18 = puVar11;
            } while (puVar24 != puVar11);
            if (puVar17 != puVar16) {
              *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar19 + (int)unaff_r10);
              if ((puVar23 != (undefined4 *)((int)puVar24 + 1)) &&
                 (((undefined1 *)((int)puVar16 + (int)puVar4))[1] =
                       *(undefined1 *)((int)puVar24 + 1),
                 puVar23 != (undefined4 *)((int)puVar24 + 2))) {
                ((undefined1 *)((int)puVar16 + (int)puVar4))[2] = *(undefined1 *)((int)puVar24 + 2);
              }
            }
            puVar18 = (undefined4 *)((int)puVar4 + (int)puVar17);
            puVar21 = unaff_r11;
          }
        }
        *(undefined1 *)puVar18 = 0;
        puVar16 = puVar17;
        if (-1 < (int)(_auStack_9c << 0x1f)) {
          _auStack_9c = CONCAT31(stack0xffffff65,(char)((int)puVar17 << 1));
          puVar16 = puStack_98;
        }
      }
      else {
        puVar20 = &uStack_a8;
        if ((uint *)0xffffffef < puVar17) goto LAB_0c532716;
        if (puVar17 < (uint *)0xb) {
          auStack_84[0] = (char)((int)puVar17 << 1);
          if (puVar19 == puVar23) {
            puVar18 = (undefined4 *)(auStack_84 + 1);
          }
          else {
            puVar4 = (undefined4 *)(auStack_84 + 1);
            if (5 < (int)puVar17 - 1U) goto LAB_0c5326ac;
LAB_0c53239c:
            puVar19 = (undefined4 *)((int)puVar19 + -1);
            puVar18 = (undefined4 *)((int)puVar17 + (int)puVar4);
            do {
              puVar19 = (undefined4 *)((int)puVar19 + 1);
              puVar24 = (undefined4 *)((int)puVar4 + 1);
              *(undefined1 *)puVar4 = *(undefined1 *)puVar19;
              puVar4 = puVar24;
            } while (puVar24 != puVar18);
          }
        }
        else {
          unaff_r10 = (undefined4 *)((uint)(puVar17 + 4) & 0xfffffff0);
          puVar4 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
          auStack_84 = (undefined1  [4])((uint)unaff_r10 | 1);
          puVar18 = puVar4;
          puStack_80 = puVar17;
          puStack_7c = puVar4;
          if (puVar19 != puVar23) {
LAB_0c5326ac:
            if ((uint)((int)puVar4 - (int)((int)puVar19 + 1)) < 3) goto LAB_0c53239c;
            puVar16 = (uint *)((uint)puVar17 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)puVar17 >> 2);
            puVar18 = puVar19;
            puVar24 = puVar4;
            do {
              puVar11 = puVar24;
              *puVar11 = *puVar18;
              puVar18 = puVar18 + 1;
              puVar24 = puVar11 + 1;
            } while (puVar11 + 1 != (undefined4 *)((int)puVar4 + (int)puVar16));
            puVar3 = (undefined1 *)((int)puVar19 + (int)puVar16);
            if (((puVar17 == puVar16) ||
                (*(undefined1 *)(puVar4 + (int)unaff_r10) =
                      *(undefined1 *)(puVar19 + (int)unaff_r10),
                puVar23 == (undefined4 *)(puVar3 + 1))) ||
               (*(undefined1 *)((int)puVar11 + 5) = puVar3[1], puVar23 == (undefined4 *)(puVar3 + 2)
               )) {
              puVar18 = (undefined4 *)((int)puVar17 + (int)puVar4);
            }
            else {
              puVar18 = (undefined4 *)((int)puVar17 + (int)puVar4);
              *(undefined1 *)((int)puVar11 + 6) = puVar3[2];
            }
          }
        }
        *(undefined1 *)puVar18 = 0;
        puVar4 = puStack_7c;
        puVar16 = puStack_80;
        if (-1 < (int)auStack_84 << 0x1f) {
          puVar4 = (undefined4 *)(auStack_84 + 1);
          puVar16 = (uint *)((uint)auStack_84 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(auStack_9c,puVar4,puVar16);
        puVar16 = puStack_98;
        if ((int)auStack_84 << 0x1f < 0) {
          FUN_0c9c1eac(puStack_7c,(uint)auStack_84 & 0xfffffffe);
          puVar16 = puStack_98;
        }
      }
    }
    puStack_98 = puVar16;
    puVar16 = puStack_a0;
    if (-1 < (int)(uStack_a8 << 0x1f)) {
      *puVar2 = uStack_a8;
      puVar2[1] = (uint)puStack_a4;
      puVar2[2] = (uint)puStack_a0;
      goto LAB_0c5323ea;
    }
    if (puStack_a4 < (uint *)0xb) {
      puVar3 = (undefined1 *)((int)puVar2 + 1);
      *(char *)puVar2 = (char)((int)puStack_a4 << 1);
    }
    else {
      puVar17 = puStack_a4;
      puVar20 = puStack_a0;
      if ((uint *)0xffffffef < puStack_a4) goto LAB_0c532716;
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puStack_a4 + 4) & 0xfffffff0);
      *puVar2 = (uint)(puStack_a4 + 4) & 0xfffffff0 | 1;
      puVar2[1] = (uint)puStack_a4;
      puVar2[2] = (uint)puVar3;
    }
    func_0x0c595c58(puVar3,puVar16,(int)puStack_a4 + 1);
LAB_0c5323ea:
    FUN_0c9c7e38(auStack_84,auStack_9c);
    if (puStack_80 == (uint *)0x0) {
      FUN_0c9c803c(auStack_84,puVar2);
      if (puStack_80 != (uint *)0x0) {
        FUN_0c9c2adc(puVar2,0x2f);
      }
      puVar23 = puStack_94;
      puVar16 = puStack_98;
      if (-1 < (int)(_auStack_9c << 0x1f)) {
        puVar23 = (undefined4 *)(auStack_9c + 1);
        puVar16 = (uint *)(_auStack_9c >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar2,puVar23,puVar16);
    }
    else {
      FUN_0c9c2ef4(puVar2,auStack_9c);
    }
    if ((int)(_auStack_9c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_94,_auStack_9c & 0xfffffffe);
    }
    if (-1 < (int)(uStack_a8 << 0x1f)) {
      return puVar2;
    }
    FUN_0c9c1eac(puStack_a0,uStack_a8 & 0xfffffffe);
    return puVar2;
  }
  bVar1 = (byte)puVar16[0x12];
  _auStack_90 = 0;
  puStack_8c = (uint *)0x0;
  bVar26 = (bVar1 & 1) == 0;
  if (bVar26) {
    bVar1 = bVar1 >> 1;
  }
  puVar20 = (uint *)(uint)bVar1;
  puStack_88 = (undefined4 *)0x0;
  if (bVar26) {
    puVar19 = (undefined4 *)((int)puVar16 + 0x49);
  }
  else {
    puVar20 = (uint *)puVar16[0x13];
    puVar19 = (undefined4 *)puVar16[0x14];
  }
  puStack_68 = auStack_50;
  puVar17 = puVar16;
  if (puVar20 == (uint *)0x0) {
LAB_0c5321a2:
    bVar1 = (byte)puVar16[2];
    puVar20 = puStack_8c;
joined_r0x0c5322d2:
    puStack_8c = puVar20;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar13 = puVar16[3];
      uVar22 = puVar16[4];
      *puVar2 = puVar16[2];
      puVar2[1] = uVar13;
      puVar2[2] = uVar22;
      goto LAB_0c5321b4;
    }
    puVar19 = (undefined4 *)puVar16[3];
    puVar20 = (uint *)puVar16[4];
    if (puVar19 < (undefined4 *)0xb) {
      puVar3 = (undefined1 *)((int)puVar2 + 1);
      *(char *)puVar2 = (char)((int)puVar19 << 1);
    }
    else {
      puVar21 = unaff_r11;
      if ((undefined4 *)0xffffffef < puVar19) goto LAB_0c532716;
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar19 + 4) & 0xfffffff0);
      *puVar2 = (uint)(puVar19 + 4) & 0xfffffff0 | 1;
      puVar2[1] = (uint)puVar19;
      puVar2[2] = (uint)puVar3;
    }
    func_0x0c595c58(puVar3,puVar20,(undefined1 *)((int)puVar19 + 1));
LAB_0c5321b4:
    FUN_0c9c7e38(auStack_84,auStack_90);
    if (puStack_80 == (uint *)0x0) {
      FUN_0c9c803c(auStack_84,puVar2);
      if (puStack_80 != (uint *)0x0) {
        FUN_0c9c2adc(puVar2,0x2f);
      }
      puVar23 = puStack_88;
      puVar16 = puStack_8c;
      if (-1 < (int)(_auStack_90 << 0x1f)) {
        puVar23 = (undefined4 *)(auStack_90 + 1);
        puVar16 = (uint *)(_auStack_90 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar2,puVar23,puVar16);
    }
    else {
      FUN_0c9c2ef4(puVar2,auStack_90);
    }
    if (-1 < (int)(_auStack_90 << 0x1f)) {
      return puVar2;
    }
    FUN_0c9c1eac(puStack_88,_auStack_90 & 0xfffffffe);
    return puVar2;
  }
  unaff_r11 = (undefined4 *)(auStack_90 + 1);
  puVar23 = (undefined4 *)((int)puVar19 + (int)puVar20);
  if ((puVar19 < unaff_r11) || (auStack_90 + 2 <= puVar19)) {
    if (puVar20 < (uint *)0xb) {
      puStack_68 = auStack_50;
      if (puVar19 != puVar23) {
        puVar21 = unaff_r10;
        puVar4 = unaff_r11;
        puStack_68 = auStack_50;
        puVar3 = auStack_50;
        if (5 < (int)puVar20 - 1U) goto LAB_0c53255c;
LAB_0c5322a0:
        puStack_68 = puVar3;
        puStack_8c = (uint *)0x0;
        puVar3 = (undefined1 *)((int)puVar19 + -1);
        unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar20);
        do {
          puVar3 = puVar3 + 1;
          puVar19 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar3;
          puVar4 = puVar19;
        } while (unaff_r11 != puVar19);
      }
    }
    else {
      unaff_r10 = (undefined4 *)0x0;
      puVar21 = (undefined4 *)0x0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_b8 = 0;
      puStack_68 = auStack_50;
      FUN_0c9c2924(auStack_90,10,(int)puVar20 - 10,0);
      puStack_8c = (uint *)0x0;
      if ((int)(_auStack_90 << 0x1f) < 0) {
        unaff_r11 = puStack_88;
      }
      puVar4 = unaff_r11;
      if (puVar19 != puVar23) {
LAB_0c53255c:
        puStack_8c = (uint *)0x0;
        unaff_r10 = puVar21;
        puVar3 = puStack_68;
        if ((uint)((int)puVar4 - (int)((int)puVar19 + 1)) < 3) goto LAB_0c5322a0;
        puVar25 = (uint *)((uint)puVar20 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar20 >> 2);
        puVar24 = (undefined4 *)((int)puVar25 + (int)puVar19);
        puVar21 = puVar4;
        puVar18 = puVar19;
        do {
          puVar11 = puVar18 + 1;
          *puVar21 = *puVar18;
          puVar21 = puVar21 + 1;
          puVar18 = puVar11;
        } while (puVar24 != puVar11);
        unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar25);
        if (puVar20 != puVar25) {
          *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar19 + (int)unaff_r10);
          if (puVar23 != (undefined4 *)((int)puVar24 + 1)) {
            *(undefined1 *)((int)unaff_r11 + 1) = *(undefined1 *)((int)puVar24 + 1);
            puVar19 = (undefined4 *)((int)puVar24 + 2);
            bVar26 = puVar23 != puVar19;
            if (bVar26) {
              puVar19 = (undefined4 *)(uint)*(byte *)((int)puVar24 + 2);
            }
            if (bVar26) {
              *(char *)((int)unaff_r11 + 2) = (char)puVar19;
            }
          }
          unaff_r11 = (undefined4 *)((int)puVar4 + (int)puVar20);
        }
      }
    }
    *(undefined1 *)unaff_r11 = 0;
    bVar1 = (byte)puVar16[2];
    if (-1 < (int)(_auStack_90 << 0x1f)) {
      _auStack_90 = CONCAT31(stack0xffffff71,(char)((int)puVar20 << 1));
      puVar20 = puStack_8c;
    }
    goto joined_r0x0c5322d2;
  }
  puVar21 = unaff_r11;
  puStack_68 = auStack_50;
  if (puVar20 < (uint *)0xfffffff0) {
    if (puVar20 < (uint *)0xb) {
      auStack_84[0] = (char)((int)puVar20 << 1);
      if (puVar19 == puVar23) {
        puVar21 = (undefined4 *)(auStack_84 + 1);
        puStack_68 = auStack_50;
      }
      else {
        puVar4 = (undefined4 *)(auStack_84 + 1);
        puStack_68 = auStack_50;
        puVar3 = auStack_50;
        if (5 < (int)puVar20 - 1U) goto LAB_0c532492;
LAB_0c532246:
        puStack_68 = puVar3;
        puVar3 = (undefined1 *)((int)puVar19 + -1);
        puVar21 = (undefined4 *)((int)puVar20 + (int)puVar4);
        do {
          puVar3 = puVar3 + 1;
          puVar19 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar3;
          puVar4 = puVar19;
        } while (puVar19 != puVar21);
      }
    }
    else {
      unaff_r10 = (undefined4 *)((uint)(puVar20 + 4) & 0xfffffff0);
      puStack_68 = auStack_50;
      puVar21 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
      auStack_84 = (undefined1  [4])((uint)unaff_r10 | 1);
      puVar4 = puVar21;
      puStack_80 = puVar20;
      puStack_7c = puVar21;
      if (puVar19 != puVar23) {
LAB_0c532492:
        puVar3 = puStack_68;
        if ((uint)((int)puVar4 - (int)((int)puVar19 + 1)) < 3) goto LAB_0c532246;
        puVar25 = (uint *)((uint)puVar20 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar20 >> 2);
        puVar24 = (undefined4 *)((int)puVar25 + (int)puVar19);
        puVar21 = puVar4;
        puVar18 = puVar19;
        do {
          puVar11 = puVar18 + 1;
          *puVar21 = *puVar18;
          puVar21 = puVar21 + 1;
          puVar18 = puVar11;
        } while (puVar24 != puVar11);
        puVar21 = (undefined4 *)((int)puVar4 + (int)puVar25);
        if (puVar20 != puVar25) {
          *(undefined1 *)(puVar4 + (int)unaff_r10) = *(undefined1 *)(puVar19 + (int)unaff_r10);
          if ((puVar23 == (undefined4 *)((int)puVar24 + 1)) ||
             (*(undefined1 *)((int)puVar21 + 1) = *(undefined1 *)((int)puVar24 + 1),
             puVar23 == (undefined4 *)((int)puVar24 + 2))) {
            puVar21 = (undefined4 *)((int)puVar20 + (int)puVar4);
          }
          else {
            *(undefined1 *)((int)puVar21 + 2) = *(undefined1 *)((int)puVar24 + 2);
            puVar21 = (undefined4 *)((int)puVar20 + (int)puVar4);
          }
        }
      }
    }
    *(undefined1 *)puVar21 = 0;
    puVar19 = puStack_7c;
    puVar20 = puStack_80;
    if (-1 < (int)auStack_84 << 0x1f) {
      puVar19 = (undefined4 *)(auStack_84 + 1);
      puVar20 = (uint *)((uint)auStack_84 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(auStack_90,puVar19,puVar20);
    if ((int)auStack_84 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_7c,(uint)auStack_84 & 0xfffffffe);
    }
    goto LAB_0c5321a2;
  }
LAB_0c532716:
  uVar9 = 0xc53271b;
  uVar27 = FUN_0ca47fd4();
  iVar6 = (int)((ulonglong)uVar27 >> 0x20);
  puVar16 = (uint *)uVar27;
  if (puVar16[1] == 0) {
    return puVar16;
  }
  puStack_dc = puVar17;
  puStack_d8 = puVar2;
  puStack_d4 = puVar19;
  puStack_d0 = &uStack_a8;
  puStack_cc = puVar20;
  puStack_c8 = puVar23;
  puStack_c4 = unaff_r10;
  puStack_c0 = puVar21;
  uStack_bc = uVar9;
  FUN_0c532168(&uStack_108);
  puVar2 = puVar16 + 4;
  if (puVar16[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puVar2,0,0x188);
  if ((int)((uint)*(byte *)(iVar6 + 0x30) << 0x1f) < 0) {
    uVar13 = *(uint *)(iVar6 + 0x34);
    uVar9 = *(undefined4 *)(iVar6 + 0x38);
    if (uVar13 < 0xb) {
      uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar13 << 1));
      iVar14 = (int)&uStack_fc + 1;
    }
    else {
      if (0xffffffef < uVar13) goto LAB_0c5329d0;
      uVar22 = uVar13 + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c9c1e5c(uVar22);
      uStack_fc = uVar22 | 1;
      uStack_f8 = uVar13;
      puStack_f4 = (uint *)iVar14;
    }
    func_0x0c595c58(iVar14,uVar9,uVar13 + 1);
  }
  else {
    uStack_fc = *(uint *)(iVar6 + 0x30);
    uStack_f8 = *(uint *)(iVar6 + 0x34);
    puStack_f4 = *(uint **)(iVar6 + 0x38);
  }
  puVar17 = puStack_f4;
  if (-1 < (int)(uStack_fc << 0x1f)) {
    puVar17 = (uint *)((int)&uStack_fc + 1);
  }
  FUN_0ca4ee20(puVar2,puVar17,0x7f);
  if ((int)(uStack_fc << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_f4,uStack_fc & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x48) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar6 + 0x50);
  }
  else {
    iVar14 = iVar6 + 0x49;
  }
  FUN_0ca4ee20(puVar16 + 0x24,iVar14,0x3f);
  if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1f) < 0) {
    uVar13 = *(uint *)(iVar6 + 0x40);
    uVar9 = *(undefined4 *)(iVar6 + 0x44);
    if (uVar13 < 0xb) {
      uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uVar13 << 1));
      iVar14 = (int)&uStack_fc + 1;
    }
    else {
      if (0xffffffef < uVar13) {
LAB_0c5329d0:
        uVar27 = FUN_0ca47fd4();
        puVar23 = (undefined4 *)uVar27;
        FUN_0c3936ec(puVar23,(int)((ulonglong)uVar27 >> 0x20),&stack0x00000198);
        uVar13 = FUN_0c3e2c70(0);
        iVar6 = FUN_0c3937f8();
        iVar14 = FUN_0c39380c();
        if (iVar6 < 1) {
          iVar6 = puVar23[3];
        }
        if (iVar14 < 1) {
          iVar14 = puVar23[4];
        }
        FUN_0c3e2c44(uVar13,iVar6,iVar14);
        FUN_0c3e2ea4(uVar13,*puVar23);
        FUN_0c3e4080(uVar13,puVar23[2]);
        piVar5 = (int *)FUN_0c3e2e24(uVar13,0x2cbda864);
        FUN_0c3e2ec4(uVar13,piVar5);
        (**(code **)(*piVar5 + 0x44))(piVar5);
        iVar6 = puVar23[1];
        if (iVar6 != 0) {
          iVar6 = FUN_0c396864();
        }
        FUN_0c3e2fbc(uVar13,iVar6,1);
        iVar6 = puVar23[1];
        if (iVar6 != 0) {
          iVar6 = FUN_0c396864();
        }
        FUN_0c3e2f3c(uVar13,iVar6,puVar23[2]);
        puVar2 = (uint *)FUN_0ca57fd4(8);
        *puVar2 = uVar13;
        puVar2[1] = (uint)piVar5;
        return puVar2;
      }
      uVar22 = uVar13 + 0x10 & 0xfffffff0;
      iVar14 = FUN_0c9c1e5c(uVar22);
      uStack_fc = uVar22 | 1;
      uStack_f8 = uVar13;
      puStack_f4 = (uint *)iVar14;
    }
    func_0x0c595c58(iVar14,uVar9,uVar13 + 1);
  }
  else {
    uStack_fc = *(uint *)(iVar6 + 0x3c);
    uStack_f8 = *(uint *)(iVar6 + 0x40);
    puStack_f4 = *(uint **)(iVar6 + 0x44);
  }
  puVar17 = puStack_f4;
  if (-1 < (int)(uStack_fc << 0x1f)) {
    puVar17 = (uint *)((int)&uStack_fc + 1);
  }
  FUN_0ca4ee20(puVar16 + 0x34,puVar17,0x3f);
  if ((int)(uStack_fc << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_f4,uStack_fc & 0xfffffffe);
  }
  puVar16[0x44] = *(uint *)(iVar6 + 0x5c);
  puVar16[0x45] = *(uint *)(iVar6 + 0x54);
  puVar16[0x46] = *(uint *)(iVar6 + 0x58);
  *(undefined1 *)(puVar16 + 0x4d) = *(undefined1 *)(iVar6 + 0x6c);
  *(undefined1 *)((int)puVar16 + 0x135) = *(undefined1 *)(iVar6 + 0x6d);
  *(undefined1 *)((int)puVar16 + 0x136) = *(undefined1 *)(iVar6 + 0x6e);
  uVar13 = *(uint *)(iVar6 + 0x74);
  puVar16[0x4e] = *(uint *)(iVar6 + 0x70);
  puVar16[0x4f] = uVar13;
  puVar16[0x4c] = *(int *)(iVar6 + 100) - *(int *)(iVar6 + 0x60);
  iVar14 = *(int *)(iVar6 + 0x60);
  if (*(int *)(iVar6 + 100) != iVar14) {
    func_0x0c595e30(puVar16 + 0x47,iVar14,*(int *)(iVar6 + 100) - iVar14);
  }
  iVar14 = *(int *)(iVar6 + 0x7c) - *(int *)(iVar6 + 0x78) >> 3;
  iVar7 = iVar14 * 0x55555570;
  puVar16[0x50] = iVar14 * -0x55555555;
  uVar13 = FUN_0ca57fd4(iVar7);
  puVar16[0x51] = uVar13;
  func_0x0c596e18(uVar13,0,iVar7);
  if (0 < (int)puVar16[0x50]) {
    iVar14 = 0;
    iVar7 = 0;
    do {
      uVar13 = puVar16[0x51];
      iVar15 = *(int *)(iVar6 + 0x78) + iVar7 * 0x18;
      if ((int)((uint)*(byte *)(*(int *)(iVar6 + 0x78) + iVar7 * 0x18) << 0x1f) < 0) {
        iVar15 = *(int *)(iVar15 + 8);
      }
      else {
        iVar15 = iVar15 + 1;
      }
      FUN_0ca4ee20(uVar13 + iVar14,iVar15,0xf);
      iVar15 = *(int *)(iVar6 + 0x78) + iVar7 * 0x18;
      if ((int)((uint)*(byte *)(iVar15 + 0xc) << 0x1f) < 0) {
        iVar15 = *(int *)(iVar15 + 0x14);
      }
      else {
        iVar15 = iVar15 + 0xd;
      }
      FUN_0ca4ee20(uVar13 + iVar14 + 0x10,iVar15,0x3f);
      iVar7 = iVar7 + 1;
      iVar14 = iVar14 + 0x50;
    } while (iVar7 < (int)puVar16[0x50]);
  }
  uVar13 = *(uint *)(iVar6 + 0x94);
  uVar22 = *(uint *)(iVar6 + 0x98);
  uVar12 = *(uint *)(iVar6 + 0x9c);
  puVar16[0x52] = *(uint *)(iVar6 + 0x90);
  puVar16[0x53] = uVar13;
  puVar16[0x54] = uVar22;
  puVar16[0x55] = uVar12;
  if ((int)((uint)*(byte *)(iVar6 + 0xa0) << 0x1f) < 0) {
    iVar14 = *(int *)(iVar6 + 0xa8);
  }
  else {
    iVar14 = iVar6 + 0xa1;
  }
  FUN_0ca4ee20(puVar16 + 0x56,iVar14,0x3f);
  *(undefined1 *)((int)puVar16 + 0x197) = 0;
  uStack_e8 = 0;
  uStack_fc = 0;
  uStack_e4 = 0;
  uStack_ec = puVar16[2];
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
  puVar2 = (uint *)(*(code *)puVar16[1])(&uStack_fc);
  if ((int)(uStack_108 << 0x1f) < 0) {
    puVar2 = (uint *)FUN_0c9c1eac(iStack_100,uStack_108 & 0xfffffffe);
    return puVar2;
  }
  return puVar2;
}


