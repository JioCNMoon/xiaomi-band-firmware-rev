// FUN_0c532168 @ 0xc532168  (thumb)

uint * FUN_0c532168(uint *param_1,uint *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  uint *puStack_a4;
  int iStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint *puStack_8c;
  uint *puStack_88;
  undefined4 *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_58;
  uint *puStack_54;
  uint *puStack_50;
  undefined1 auStack_4c [2];
  undefined1 auStack_4a [2];
  uint *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [2];
  undefined1 auStack_3e [2];
  uint *puStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [4];
  uint *puStack_30;
  undefined4 *puStack_2c;
  
  if (param_2[5] == 2) {
    FUN_0c52216c(&uStack_58);
    puVar15 = (undefined4 *)((uint)(byte)param_2[0x12] << 0x1f);
    bVar21 = -1 < (int)puVar15;
    puVar16 = param_2;
    if (bVar21) {
      puVar15 = (undefined4 *)((int)param_2 + 0x49);
      puVar16 = (uint *)(uint)(byte)((byte)param_2[0x12] >> 1);
    }
    _auStack_4c = 0;
    puStack_48 = (uint *)0x0;
    param_2 = puVar16;
    if (!bVar21) {
      param_2 = (uint *)puVar16[0x13];
      puVar15 = (undefined4 *)puVar16[0x14];
    }
    puStack_44 = (undefined4 *)0x0;
    puVar17 = unaff_r11;
    puVar16 = puStack_48;
    if (param_2 != (uint *)0x0) {
      unaff_r10 = (undefined4 *)(auStack_4c + 1);
      unaff_r9 = (undefined4 *)((int)puVar15 + (int)param_2);
      if ((puVar15 < unaff_r10) || (auStack_4c + 2 <= puVar15)) {
        puVar3 = unaff_r10;
        if (param_2 < (uint *)0xb) {
          puVar13 = unaff_r10;
          if (puVar15 != unaff_r9) {
            if (5 < (int)param_2 - 1U) goto LAB_0c53262a;
LAB_0c532508:
            puStack_48 = (uint *)0x0;
            puVar15 = (undefined4 *)((int)puVar15 + -1);
            puVar18 = puVar3;
            do {
              puVar15 = (undefined4 *)((int)puVar15 + 1);
              puVar11 = (undefined4 *)((int)puVar18 + 1);
              *(undefined1 *)puVar18 = *(undefined1 *)puVar15;
              puVar13 = (undefined4 *)((int)puVar3 + (int)param_2);
              puVar18 = puVar11;
              puVar17 = unaff_r11;
            } while (puVar11 != (undefined4 *)((int)puVar3 + (int)param_2));
          }
        }
        else {
          unaff_r11 = (undefined4 *)0x0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_68 = 0;
          FUN_0c9c2924(auStack_4c,10,(int)param_2 - 10,0);
          puStack_48 = (uint *)0x0;
          if ((int)(_auStack_4c << 0x1f) < 0) {
            puVar3 = puStack_44;
          }
          puVar13 = puVar3;
          puVar17 = (undefined4 *)0x0;
          if (puVar15 != unaff_r9) {
LAB_0c53262a:
            puStack_48 = (uint *)0x0;
            if ((uint)((int)puVar3 - (int)((int)puVar15 + 1)) < 3) goto LAB_0c532508;
            puVar16 = (uint *)((uint)param_2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)param_2 >> 2);
            puVar18 = (undefined4 *)((int)puVar16 + (int)puVar15);
            puVar17 = puVar3;
            puVar13 = puVar15;
            do {
              puVar11 = puVar13 + 1;
              *puVar17 = *puVar13;
              puVar17 = puVar17 + 1;
              puVar13 = puVar11;
            } while (puVar18 != puVar11);
            if (param_2 != puVar16) {
              *(undefined1 *)(puVar3 + (int)unaff_r10) = *(undefined1 *)(puVar15 + (int)unaff_r10);
              if ((unaff_r9 != (undefined4 *)((int)puVar18 + 1)) &&
                 (((undefined1 *)((int)puVar16 + (int)puVar3))[1] =
                       *(undefined1 *)((int)puVar18 + 1),
                 unaff_r9 != (undefined4 *)((int)puVar18 + 2))) {
                ((undefined1 *)((int)puVar16 + (int)puVar3))[2] = *(undefined1 *)((int)puVar18 + 2);
              }
            }
            puVar13 = (undefined4 *)((int)puVar3 + (int)param_2);
            puVar17 = unaff_r11;
          }
        }
        *(undefined1 *)puVar13 = 0;
        puVar16 = param_2;
        if (-1 < (int)(_auStack_4c << 0x1f)) {
          _auStack_4c = CONCAT31(stack0xffffffb5,(char)((int)param_2 << 1));
          puVar16 = puStack_48;
        }
      }
      else {
        puVar16 = &uStack_58;
        if ((uint *)0xffffffef < param_2) goto LAB_0c532716;
        if (param_2 < (uint *)0xb) {
          auStack_34[0] = (char)((int)param_2 << 1);
          if (puVar15 == unaff_r9) {
            puVar13 = (undefined4 *)(auStack_34 + 1);
          }
          else {
            puVar3 = (undefined4 *)(auStack_34 + 1);
            if (5 < (int)param_2 - 1U) goto LAB_0c5326ac;
LAB_0c53239c:
            puVar15 = (undefined4 *)((int)puVar15 + -1);
            puVar13 = (undefined4 *)((int)param_2 + (int)puVar3);
            do {
              puVar15 = (undefined4 *)((int)puVar15 + 1);
              puVar18 = (undefined4 *)((int)puVar3 + 1);
              *(undefined1 *)puVar3 = *(undefined1 *)puVar15;
              puVar3 = puVar18;
            } while (puVar18 != puVar13);
          }
        }
        else {
          unaff_r10 = (undefined4 *)((uint)(param_2 + 4) & 0xfffffff0);
          puVar3 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
          auStack_34 = (undefined1  [4])((uint)unaff_r10 | 1);
          puVar13 = puVar3;
          puStack_30 = param_2;
          puStack_2c = puVar3;
          if (puVar15 != unaff_r9) {
LAB_0c5326ac:
            if ((uint)((int)puVar3 - (int)((int)puVar15 + 1)) < 3) goto LAB_0c53239c;
            puVar16 = (uint *)((uint)param_2 & 0xfffffffc);
            unaff_r10 = (undefined4 *)((uint)param_2 >> 2);
            puVar13 = puVar15;
            puVar18 = puVar3;
            do {
              puVar11 = puVar18;
              *puVar11 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar18 = puVar11 + 1;
            } while (puVar11 + 1 != (undefined4 *)((int)puVar3 + (int)puVar16));
            puVar2 = (undefined1 *)((int)puVar15 + (int)puVar16);
            if (((param_2 == puVar16) ||
                (*(undefined1 *)(puVar3 + (int)unaff_r10) =
                      *(undefined1 *)(puVar15 + (int)unaff_r10),
                unaff_r9 == (undefined4 *)(puVar2 + 1))) ||
               (*(undefined1 *)((int)puVar11 + 5) = puVar2[1],
               unaff_r9 == (undefined4 *)(puVar2 + 2))) {
              puVar13 = (undefined4 *)((int)param_2 + (int)puVar3);
            }
            else {
              puVar13 = (undefined4 *)((int)param_2 + (int)puVar3);
              *(undefined1 *)((int)puVar11 + 6) = puVar2[2];
            }
          }
        }
        *(undefined1 *)puVar13 = 0;
        puVar3 = puStack_2c;
        puVar16 = puStack_30;
        if (-1 < (int)auStack_34 << 0x1f) {
          puVar3 = (undefined4 *)(auStack_34 + 1);
          puVar16 = (uint *)((uint)auStack_34 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(auStack_4c,puVar3,puVar16);
        puVar16 = puStack_48;
        if ((int)auStack_34 << 0x1f < 0) {
          FUN_0c9c1eac(puStack_2c,(uint)auStack_34 & 0xfffffffe);
          puVar16 = puStack_48;
        }
      }
    }
    puStack_48 = puVar16;
    puVar16 = puStack_50;
    if (-1 < (int)(uStack_58 << 0x1f)) {
      *param_1 = uStack_58;
      param_1[1] = (uint)puStack_54;
      param_1[2] = (uint)puStack_50;
      goto LAB_0c5323ea;
    }
    if (puStack_54 < (uint *)0xb) {
      puVar2 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)((int)puStack_54 << 1);
    }
    else {
      param_2 = puStack_54;
      if ((uint *)0xffffffef < puStack_54) goto LAB_0c532716;
      puVar2 = (undefined1 *)FUN_0c9c1e5c((uint)(puStack_54 + 4) & 0xfffffff0);
      *param_1 = (uint)(puStack_54 + 4) & 0xfffffff0 | 1;
      param_1[1] = (uint)puStack_54;
      param_1[2] = (uint)puVar2;
    }
    func_0x0c595c58(puVar2,puVar16,(int)puStack_54 + 1);
LAB_0c5323ea:
    FUN_0c9c7e38(auStack_34,auStack_4c);
    if (puStack_30 == (uint *)0x0) {
      FUN_0c9c803c(auStack_34,param_1);
      if (puStack_30 != (uint *)0x0) {
        FUN_0c9c2adc(param_1,0x2f);
      }
      puVar15 = puStack_44;
      puVar16 = puStack_48;
      if (-1 < (int)(_auStack_4c << 0x1f)) {
        puVar15 = (undefined4 *)(auStack_4c + 1);
        puVar16 = (uint *)(_auStack_4c >> 1 & 0x7f);
      }
      FUN_0c9c25bc(param_1,puVar15,puVar16);
    }
    else {
      FUN_0c9c2ef4(param_1,auStack_4c);
    }
    if ((int)(_auStack_4c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_44,_auStack_4c & 0xfffffffe);
    }
    if (-1 < (int)(uStack_58 << 0x1f)) {
      return param_1;
    }
    FUN_0c9c1eac(puStack_50,uStack_58 & 0xfffffffe);
    return param_1;
  }
  bVar1 = (byte)param_2[0x12];
  _auStack_40 = 0;
  puStack_3c = (uint *)0x0;
  bVar21 = (bVar1 & 1) == 0;
  if (bVar21) {
    bVar1 = bVar1 >> 1;
  }
  puVar16 = (uint *)(uint)bVar1;
  puStack_38 = (undefined4 *)0x0;
  if (bVar21) {
    puVar15 = (undefined4 *)((int)param_2 + 0x49);
  }
  else {
    puVar16 = (uint *)param_2[0x13];
    puVar15 = (undefined4 *)param_2[0x14];
  }
  if (puVar16 == (uint *)0x0) {
LAB_0c5321a2:
    bVar1 = (byte)param_2[2];
    puVar16 = puStack_3c;
joined_r0x0c5322d2:
    puStack_3c = puVar16;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar6 = param_2[3];
      uVar10 = param_2[4];
      *param_1 = param_2[2];
      param_1[1] = uVar6;
      param_1[2] = uVar10;
      goto LAB_0c5321b4;
    }
    puVar15 = (undefined4 *)param_2[3];
    puVar16 = (uint *)param_2[4];
    if (puVar15 < (undefined4 *)0xb) {
      puVar2 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)((int)puVar15 << 1);
    }
    else {
      puVar17 = unaff_r11;
      if ((undefined4 *)0xffffffef < puVar15) goto LAB_0c532716;
      puVar2 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar15 + 4) & 0xfffffff0);
      *param_1 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
      param_1[1] = (uint)puVar15;
      param_1[2] = (uint)puVar2;
    }
    func_0x0c595c58(puVar2,puVar16,(undefined1 *)((int)puVar15 + 1));
LAB_0c5321b4:
    FUN_0c9c7e38(auStack_34,auStack_40);
    if (puStack_30 == (uint *)0x0) {
      FUN_0c9c803c(auStack_34,param_1);
      if (puStack_30 != (uint *)0x0) {
        FUN_0c9c2adc(param_1,0x2f);
      }
      puVar15 = puStack_38;
      puVar16 = puStack_3c;
      if (-1 < (int)(_auStack_40 << 0x1f)) {
        puVar15 = (undefined4 *)(auStack_40 + 1);
        puVar16 = (uint *)(_auStack_40 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(param_1,puVar15,puVar16);
    }
    else {
      FUN_0c9c2ef4(param_1,auStack_40);
    }
    if (-1 < (int)(_auStack_40 << 0x1f)) {
      return param_1;
    }
    FUN_0c9c1eac(puStack_38,_auStack_40 & 0xfffffffe);
    return param_1;
  }
  unaff_r11 = (undefined4 *)(auStack_40 + 1);
  unaff_r9 = (undefined4 *)((int)puVar15 + (int)puVar16);
  if ((puVar15 < unaff_r11) || (auStack_40 + 2 <= puVar15)) {
    if (puVar16 < (uint *)0xb) {
      if (puVar15 != unaff_r9) {
        puVar17 = unaff_r10;
        puVar3 = unaff_r11;
        if (5 < (int)puVar16 - 1U) goto LAB_0c53255c;
LAB_0c5322a0:
        puStack_3c = (uint *)0x0;
        puVar2 = (undefined1 *)((int)puVar15 + -1);
        unaff_r11 = (undefined4 *)((int)puVar3 + (int)puVar16);
        do {
          puVar2 = puVar2 + 1;
          puVar15 = (undefined4 *)((int)puVar3 + 1);
          *(undefined1 *)puVar3 = *puVar2;
          puVar3 = puVar15;
        } while (unaff_r11 != puVar15);
      }
    }
    else {
      unaff_r10 = (undefined4 *)0x0;
      puVar17 = (undefined4 *)0x0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_68 = 0;
      FUN_0c9c2924(auStack_40,10,(int)puVar16 - 10,0);
      puStack_3c = (uint *)0x0;
      if ((int)(_auStack_40 << 0x1f) < 0) {
        unaff_r11 = puStack_38;
      }
      puVar3 = unaff_r11;
      if (puVar15 != unaff_r9) {
LAB_0c53255c:
        puStack_3c = (uint *)0x0;
        unaff_r10 = puVar17;
        if ((uint)((int)puVar3 - (int)((int)puVar15 + 1)) < 3) goto LAB_0c5322a0;
        puVar19 = (uint *)((uint)puVar16 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar16 >> 2);
        puVar18 = (undefined4 *)((int)puVar19 + (int)puVar15);
        puVar17 = puVar3;
        puVar13 = puVar15;
        do {
          puVar11 = puVar13 + 1;
          *puVar17 = *puVar13;
          puVar17 = puVar17 + 1;
          puVar13 = puVar11;
        } while (puVar18 != puVar11);
        unaff_r11 = (undefined4 *)((int)puVar3 + (int)puVar19);
        if (puVar16 != puVar19) {
          *(undefined1 *)(puVar3 + (int)unaff_r10) = *(undefined1 *)(puVar15 + (int)unaff_r10);
          if (unaff_r9 != (undefined4 *)((int)puVar18 + 1)) {
            *(undefined1 *)((int)unaff_r11 + 1) = *(undefined1 *)((int)puVar18 + 1);
            puVar15 = (undefined4 *)((int)puVar18 + 2);
            bVar21 = unaff_r9 != puVar15;
            if (bVar21) {
              puVar15 = (undefined4 *)(uint)*(byte *)((int)puVar18 + 2);
            }
            if (bVar21) {
              *(char *)((int)unaff_r11 + 2) = (char)puVar15;
            }
          }
          unaff_r11 = (undefined4 *)((int)puVar3 + (int)puVar16);
        }
      }
    }
    *(undefined1 *)unaff_r11 = 0;
    bVar1 = (byte)param_2[2];
    if (-1 < (int)(_auStack_40 << 0x1f)) {
      _auStack_40 = CONCAT31(stack0xffffffc1,(char)((int)puVar16 << 1));
      puVar16 = puStack_3c;
    }
    goto joined_r0x0c5322d2;
  }
  puVar17 = unaff_r11;
  if (puVar16 < (uint *)0xfffffff0) {
    if (puVar16 < (uint *)0xb) {
      auStack_34[0] = (char)((int)puVar16 << 1);
      if (puVar15 == unaff_r9) {
        puVar17 = (undefined4 *)(auStack_34 + 1);
      }
      else {
        puVar3 = (undefined4 *)(auStack_34 + 1);
        if (5 < (int)puVar16 - 1U) goto LAB_0c532492;
LAB_0c532246:
        puVar2 = (undefined1 *)((int)puVar15 + -1);
        puVar17 = (undefined4 *)((int)puVar16 + (int)puVar3);
        do {
          puVar2 = puVar2 + 1;
          puVar15 = (undefined4 *)((int)puVar3 + 1);
          *(undefined1 *)puVar3 = *puVar2;
          puVar3 = puVar15;
        } while (puVar15 != puVar17);
      }
    }
    else {
      unaff_r10 = (undefined4 *)((uint)(puVar16 + 4) & 0xfffffff0);
      puVar17 = (undefined4 *)FUN_0c9c1e5c(unaff_r10);
      auStack_34 = (undefined1  [4])((uint)unaff_r10 | 1);
      puVar3 = puVar17;
      puStack_30 = puVar16;
      puStack_2c = puVar17;
      if (puVar15 != unaff_r9) {
LAB_0c532492:
        if ((uint)((int)puVar3 - (int)((int)puVar15 + 1)) < 3) goto LAB_0c532246;
        puVar19 = (uint *)((uint)puVar16 & 0xfffffffc);
        unaff_r10 = (undefined4 *)((uint)puVar16 >> 2);
        puVar18 = (undefined4 *)((int)puVar19 + (int)puVar15);
        puVar17 = puVar3;
        puVar13 = puVar15;
        do {
          puVar11 = puVar13 + 1;
          *puVar17 = *puVar13;
          puVar17 = puVar17 + 1;
          puVar13 = puVar11;
        } while (puVar18 != puVar11);
        puVar17 = (undefined4 *)((int)puVar3 + (int)puVar19);
        if (puVar16 != puVar19) {
          *(undefined1 *)(puVar3 + (int)unaff_r10) = *(undefined1 *)(puVar15 + (int)unaff_r10);
          if ((unaff_r9 == (undefined4 *)((int)puVar18 + 1)) ||
             (*(undefined1 *)((int)puVar17 + 1) = *(undefined1 *)((int)puVar18 + 1),
             unaff_r9 == (undefined4 *)((int)puVar18 + 2))) {
            puVar17 = (undefined4 *)((int)puVar16 + (int)puVar3);
          }
          else {
            *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar18 + 2);
            puVar17 = (undefined4 *)((int)puVar16 + (int)puVar3);
          }
        }
      }
    }
    *(undefined1 *)puVar17 = 0;
    puVar15 = puStack_2c;
    puVar16 = puStack_30;
    if (-1 < (int)auStack_34 << 0x1f) {
      puVar15 = (undefined4 *)(auStack_34 + 1);
      puVar16 = (uint *)((uint)auStack_34 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(auStack_40,puVar15,puVar16);
    if ((int)auStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_2c,(uint)auStack_34 & 0xfffffffe);
    }
    goto LAB_0c5321a2;
  }
LAB_0c532716:
  uVar20 = 0xc53271b;
  uVar22 = FUN_0ca47fd4();
  iVar4 = (int)((ulonglong)uVar22 >> 0x20);
  puVar19 = (uint *)uVar22;
  if (puVar19[1] == 0) {
    return puVar19;
  }
  puStack_8c = param_2;
  puStack_88 = param_1;
  puStack_84 = puVar15;
  puStack_80 = &uStack_58;
  puStack_7c = puVar16;
  puStack_78 = unaff_r9;
  puStack_74 = unaff_r10;
  puStack_70 = puVar17;
  uStack_6c = uVar20;
  FUN_0c532168(&uStack_b8);
  puVar16 = puVar19 + 4;
  if (puVar19[0x51] != 0) {
    FUN_0ca57f88();
  }
  func_0x0c596e18(puVar16,0,0x188);
  if ((int)((uint)*(byte *)(iVar4 + 0x30) << 0x1f) < 0) {
    uVar6 = *(uint *)(iVar4 + 0x34);
    uVar20 = *(undefined4 *)(iVar4 + 0x38);
    if (uVar6 < 0xb) {
      uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar6 << 1));
      iVar7 = (int)&uStack_ac + 1;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c5329d0;
      uVar10 = uVar6 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar10);
      uStack_ac = uVar10 | 1;
      uStack_a8 = uVar6;
      puStack_a4 = (uint *)iVar7;
    }
    func_0x0c595c58(iVar7,uVar20,uVar6 + 1);
  }
  else {
    uStack_ac = *(uint *)(iVar4 + 0x30);
    uStack_a8 = *(uint *)(iVar4 + 0x34);
    puStack_a4 = *(uint **)(iVar4 + 0x38);
  }
  puVar8 = puStack_a4;
  if (-1 < (int)(uStack_ac << 0x1f)) {
    puVar8 = (uint *)((int)&uStack_ac + 1);
  }
  FUN_0ca4ee20(puVar16,puVar8,0x7f);
  if ((int)(uStack_ac << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_a4,uStack_ac & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(iVar4 + 0x48) << 0x1f) < 0) {
    iVar7 = *(int *)(iVar4 + 0x50);
  }
  else {
    iVar7 = iVar4 + 0x49;
  }
  FUN_0ca4ee20(puVar19 + 0x24,iVar7,0x3f);
  if ((int)((uint)*(byte *)(iVar4 + 0x3c) << 0x1f) < 0) {
    uVar6 = *(uint *)(iVar4 + 0x40);
    uVar20 = *(undefined4 *)(iVar4 + 0x44);
    if (uVar6 < 0xb) {
      uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uVar6 << 1));
      iVar7 = (int)&uStack_ac + 1;
    }
    else {
      if (0xffffffef < uVar6) {
LAB_0c5329d0:
        uVar22 = FUN_0ca47fd4();
        puVar15 = (undefined4 *)uVar22;
        FUN_0c3936ec(puVar15,(int)((ulonglong)uVar22 >> 0x20),&stack0x000001e8);
        uVar6 = FUN_0c3e2c70(0);
        iVar4 = FUN_0c3937f8();
        iVar7 = FUN_0c39380c();
        if (iVar4 < 1) {
          iVar4 = puVar15[3];
        }
        if (iVar7 < 1) {
          iVar7 = puVar15[4];
        }
        FUN_0c3e2c44(uVar6,iVar4,iVar7);
        FUN_0c3e2ea4(uVar6,*puVar15);
        FUN_0c3e4080(uVar6,puVar15[2]);
        piVar5 = (int *)FUN_0c3e2e24(uVar6,0x2cbda864);
        FUN_0c3e2ec4(uVar6,piVar5);
        (**(code **)(*piVar5 + 0x44))(piVar5);
        iVar4 = puVar15[1];
        if (iVar4 != 0) {
          iVar4 = FUN_0c396864();
        }
        FUN_0c3e2fbc(uVar6,iVar4,1);
        iVar4 = puVar15[1];
        if (iVar4 != 0) {
          iVar4 = FUN_0c396864();
        }
        FUN_0c3e2f3c(uVar6,iVar4,puVar15[2]);
        puVar16 = (uint *)FUN_0ca57fd4(8);
        *puVar16 = uVar6;
        puVar16[1] = (uint)piVar5;
        return puVar16;
      }
      uVar10 = uVar6 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar10);
      uStack_ac = uVar10 | 1;
      uStack_a8 = uVar6;
      puStack_a4 = (uint *)iVar7;
    }
    func_0x0c595c58(iVar7,uVar20,uVar6 + 1);
  }
  else {
    uStack_ac = *(uint *)(iVar4 + 0x3c);
    uStack_a8 = *(uint *)(iVar4 + 0x40);
    puStack_a4 = *(uint **)(iVar4 + 0x44);
  }
  puVar8 = puStack_a4;
  if (-1 < (int)(uStack_ac << 0x1f)) {
    puVar8 = (uint *)((int)&uStack_ac + 1);
  }
  FUN_0ca4ee20(puVar19 + 0x34,puVar8,0x3f);
  if ((int)(uStack_ac << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_a4,uStack_ac & 0xfffffffe);
  }
  puVar19[0x44] = *(uint *)(iVar4 + 0x5c);
  puVar19[0x45] = *(uint *)(iVar4 + 0x54);
  puVar19[0x46] = *(uint *)(iVar4 + 0x58);
  *(undefined1 *)(puVar19 + 0x4d) = *(undefined1 *)(iVar4 + 0x6c);
  *(undefined1 *)((int)puVar19 + 0x135) = *(undefined1 *)(iVar4 + 0x6d);
  *(undefined1 *)((int)puVar19 + 0x136) = *(undefined1 *)(iVar4 + 0x6e);
  uVar6 = *(uint *)(iVar4 + 0x74);
  puVar19[0x4e] = *(uint *)(iVar4 + 0x70);
  puVar19[0x4f] = uVar6;
  puVar19[0x4c] = *(int *)(iVar4 + 100) - *(int *)(iVar4 + 0x60);
  iVar7 = *(int *)(iVar4 + 0x60);
  if (*(int *)(iVar4 + 100) != iVar7) {
    func_0x0c595e30(puVar19 + 0x47,iVar7,*(int *)(iVar4 + 100) - iVar7);
  }
  iVar7 = *(int *)(iVar4 + 0x7c) - *(int *)(iVar4 + 0x78) >> 3;
  iVar14 = iVar7 * 0x55555570;
  puVar19[0x50] = iVar7 * -0x55555555;
  uVar6 = FUN_0ca57fd4(iVar14);
  puVar19[0x51] = uVar6;
  func_0x0c596e18(uVar6,0,iVar14);
  if (0 < (int)puVar19[0x50]) {
    iVar7 = 0;
    iVar14 = 0;
    do {
      uVar6 = puVar19[0x51];
      iVar9 = *(int *)(iVar4 + 0x78) + iVar14 * 0x18;
      if ((int)((uint)*(byte *)(*(int *)(iVar4 + 0x78) + iVar14 * 0x18) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar9 + 8);
      }
      else {
        iVar9 = iVar9 + 1;
      }
      FUN_0ca4ee20(uVar6 + iVar7,iVar9,0xf);
      iVar9 = *(int *)(iVar4 + 0x78) + iVar14 * 0x18;
      if ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar9 + 0x14);
      }
      else {
        iVar9 = iVar9 + 0xd;
      }
      FUN_0ca4ee20(uVar6 + iVar7 + 0x10,iVar9,0x3f);
      iVar14 = iVar14 + 1;
      iVar7 = iVar7 + 0x50;
    } while (iVar14 < (int)puVar19[0x50]);
  }
  uVar6 = *(uint *)(iVar4 + 0x94);
  uVar10 = *(uint *)(iVar4 + 0x98);
  uVar12 = *(uint *)(iVar4 + 0x9c);
  puVar19[0x52] = *(uint *)(iVar4 + 0x90);
  puVar19[0x53] = uVar6;
  puVar19[0x54] = uVar10;
  puVar19[0x55] = uVar12;
  if ((int)((uint)*(byte *)(iVar4 + 0xa0) << 0x1f) < 0) {
    iVar7 = *(int *)(iVar4 + 0xa8);
  }
  else {
    iVar7 = iVar4 + 0xa1;
  }
  FUN_0ca4ee20(puVar19 + 0x56,iVar7,0x3f);
  *(undefined1 *)((int)puVar19 + 0x197) = 0;
  uStack_98 = 0;
  uStack_ac = 0;
  uStack_94 = 0;
  uStack_9c = puVar19[2];
  if ((int)((uint)*(byte *)(iVar4 + 0x18) << 0x1f) < 0) {
    uStack_a8 = *(int *)(iVar4 + 0x20);
  }
  else {
    uStack_a8 = iVar4 + 0x19;
  }
  iStack_a0 = iStack_b0;
  if (-1 < (int)(uStack_b8 << 0x1f)) {
    iStack_a0 = (int)&uStack_b8 + 1;
  }
  puStack_a4 = puVar16;
  puVar16 = (uint *)(*(code *)puVar19[1])(&uStack_ac);
  if ((int)(uStack_b8 << 0x1f) < 0) {
    puVar16 = (uint *)FUN_0c9c1eac(iStack_b0,uStack_b8 & 0xfffffffe);
    return puVar16;
  }
  return puVar16;
}


