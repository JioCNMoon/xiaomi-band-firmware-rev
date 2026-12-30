// FUN_0c835c58 @ 0xc835c58  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c835c58(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,char param_7)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  byte *pbVar19;
  undefined4 uVar20;
  uint *puVar21;
  uint *puVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint *puStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a0;
  uint *puStack_9c;
  uint *puStack_98;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [4];
  int iStack_68;
  int iStack_60;
  int iStack_5c;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    pbVar12 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar12 = param_3 + 1;
  }
  FUN_0c85475c(1,0x2cca2610,0x2cca2600,0x147,param_7,pbVar12);
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_3 + 4);
    pbVar5 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar5 = param_3 + 1;
    uVar10 = (uint)(*param_3 >> 1);
  }
  uVar24 = connect_newphone_on_destroy(*(undefined4 *)(param_1 + 0x10),pbVar5,uVar10,0x2cb3d3f4);
  uVar20 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar18 = (undefined4)uVar24;
  uVar25 = FUN_0c7d63a0();
  uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  if ((int)uVar25 != 0) {
    FUN_0c8348a4(param_2,uVar6,uVar18,uVar20);
    uVar6 = extraout_r1;
  }
  uVar25 = app_flashlight_subscribe_task(param_2,uVar6,param_5,param_6,0x2cb57b44);
  uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar6 = (undefined4)uVar25;
  if (param_7 == '\0') {
    uVar25 = app_flashlight_subscribe_task(param_2,0x2cb47da8,param_5,param_6,0x2cb47da8);
    uVar16 = (undefined4)((ulonglong)uVar25 >> 0x20);
    FUN_0c859214(param_2,uVar16,(int)uVar25,uVar16,uVar24);
    FUN_0c7d63f8(param_2,extraout_r1_00,(int)uVar25,uVar16);
    uVar16 = extraout_r1_01;
  }
  else {
    uVar24 = FUN_0c7d62a8();
    uVar16 = (undefined4)((ulonglong)uVar24 >> 0x20);
    puStack_a8 = (uint *)uVar24;
    if (puStack_a8 == (uint *)0x0) {
      puStack_b0 = (uint *)0x0;
      puStack_ac = (uint *)0x0;
      puStack_a0 = (uint *)0x0;
      puStack_9c = (uint *)0x0;
      puStack_98 = puStack_a8;
      FUN_0c7d57f0(auStack_78,param_2,uVar18,uVar20);
LAB_0c835d40:
      iVar2 = FUN_0c7d5854(auStack_78);
      if (iVar2 != 0) {
        do {
          if (iStack_5c == 0) {
            iStack_5c = app_mijia_start_timer
                                  (auStack_78[0],*(undefined4 *)(iStack_68 + iStack_60 * 8 + 4));
          }
          iVar2 = iStack_5c;
          uVar10 = func_0x0c4c85b0(iStack_5c);
          if (uVar10 < 0xb) {
            uStack_90 = CONCAT31(uStack_90._1_3_,(char)(uVar10 << 1));
            uVar9 = (int)&uStack_90 + 1;
            if (uVar10 != 0) goto LAB_0c8361ea;
          }
          else {
            uVar11 = uVar10 + 0x10 & 0xfffffff0;
            uVar9 = FUN_0c689664(uVar11);
            uStack_90 = uVar11 | 1;
            uStack_8c = uVar10;
            uStack_88 = uVar9;
LAB_0c8361ea:
            uVar9 = func_0x0c4c7d80(uVar9,iVar2,uVar10);
          }
          *(undefined1 *)(uVar9 + uVar10) = 0;
          if (puStack_a8 <= puStack_ac) {
            iVar2 = (int)puStack_ac - (int)puStack_b0;
            uVar10 = (iVar2 >> 2) * -0x55555555 + 1;
            if (0x15555555 < uVar10) goto LAB_0c8362e4;
            iVar8 = (int)puStack_a8 - (int)puStack_b0 >> 2;
            if ((uint)((int)puStack_a8 - (int)puStack_b0) < 0x7fffffed) {
              if ((uint)(iVar8 * 0x55555556) < uVar10) {
                iVar8 = iVar2 + 0xc;
                goto LAB_0c835fbe;
              }
              if (iVar8 * 0x55555556 != 0) {
                iVar8 = iVar8 * 8;
                goto LAB_0c835fbe;
              }
              iVar4 = 0;
              puVar3 = (uint *)0x0;
            }
            else {
              iVar8 = -4;
LAB_0c835fbe:
              iVar4 = FUN_0c689664(iVar8);
              puVar3 = (uint *)(iVar4 + iVar8);
            }
            puVar1 = puStack_a8;
            puVar14 = puStack_b0;
            puVar22 = (uint *)(iVar4 + iVar2);
            if (puVar22 != (uint *)0x0) {
              *puVar22 = uStack_90;
              puVar22[1] = uStack_8c;
              puVar22[2] = uStack_88;
              uStack_90 = 0;
              uStack_8c = 0;
              uStack_88 = 0;
            }
            puVar7 = puVar22 + 3;
            puVar15 = puStack_ac;
            puVar21 = puVar22;
            puStack_a8 = puVar3;
            if (puStack_ac != puStack_b0) goto LAB_0c835ffa;
            goto LAB_0c836292;
          }
          if (puStack_ac == (uint *)0x0) goto LAB_0c836262;
          *puStack_ac = uStack_90;
          puStack_ac[1] = uStack_8c;
          puStack_ac[2] = uStack_88;
          puStack_ac = puStack_ac + 3;
          iVar2 = FUN_0c7d5854(auStack_78);
          if (iVar2 == 0) break;
        } while( true );
      }
      FUN_0c7d57f0(auStack_50,param_2,uVar6,uVar17);
      goto LAB_0c835db4;
    }
  }
  FUN_0c7d63f8(param_2,uVar16,uVar18,uVar20);
  FUN_0c7d63f8(param_2,extraout_r1_02,uVar6,uVar17);
  return;
LAB_0c836262:
  puStack_ac = (uint *)0xc;
  goto LAB_0c836070;
LAB_0c835ffa:
  do {
    puVar3 = puVar15 + -3;
    uVar10 = *puVar3;
    uVar9 = puVar15[-2];
    uVar11 = puVar15[-1];
    puVar15[-3] = 0;
    puVar21[-3] = uVar10;
    puVar21[-2] = uVar9;
    puVar21[-1] = uVar11;
    puVar15[-2] = 0;
    puVar15[-1] = 0;
    puVar15 = puVar3;
    puVar21 = puVar21 + -3;
  } while (puStack_b0 != puVar3);
  iVar2 = -0xc - (int)puStack_b0;
  bVar23 = puStack_b0 == puStack_ac;
  puVar3 = puStack_ac;
  puStack_b0 = puVar22 + ((((uint)((int)puStack_ac + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                         -3;
  puVar22 = puVar22 + ((((uint)((int)puStack_ac + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  puStack_ac = puVar7;
  if (bVar23) {
LAB_0c836292:
    puStack_b0 = puVar22;
    puStack_ac = puVar7;
    if (puVar14 != (uint *)0x0) goto LAB_0c83605e;
  }
  else {
    do {
      while (puVar22 = puVar3 + -3, -1 < (int)((uint)(byte)*puVar22 << 0x1f)) {
        puVar3 = puVar22;
        if (puVar22 == puVar14) goto LAB_0c83605e;
      }
      FUN_0c688864(puVar3[-1],*puVar22 & 0xfffffffe);
      puVar3 = puVar22;
    } while (puVar22 != puVar14);
LAB_0c83605e:
    FUN_0c688864(puVar14,(int)puVar1 - (int)puVar14);
  }
LAB_0c836070:
  if (((byte)uStack_90 & 1) != 0) {
    FUN_0c688864(uStack_88,uStack_90 & 0xfffffffe);
  }
  goto LAB_0c835d40;
LAB_0c836270:
  puStack_9c = (uint *)0xc;
  goto LAB_0c836182;
LAB_0c83610c:
  do {
    puVar3 = puVar15 + -3;
    uVar10 = *puVar3;
    uVar9 = puVar15[-2];
    uVar11 = puVar15[-1];
    puVar15[-3] = 0;
    puVar21[-3] = uVar10;
    puVar21[-2] = uVar9;
    puVar21[-1] = uVar11;
    puVar15[-2] = 0;
    puVar15[-1] = 0;
    puVar15 = puVar3;
    puVar21 = puVar21 + -3;
  } while (puStack_a0 != puVar3);
  iVar2 = -0xc - (int)puStack_a0;
  bVar23 = puStack_a0 == puStack_9c;
  puVar3 = puStack_9c;
  puStack_a0 = puVar22 + ((((uint)((int)puStack_9c + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                         -3;
  puVar22 = puVar22 + ((((uint)((int)puStack_9c + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  puStack_9c = puVar7;
  if (bVar23) {
LAB_0c8362b0:
    puStack_a0 = puVar22;
    puStack_9c = puVar7;
    if (puVar14 != (uint *)0x0) goto LAB_0c836170;
  }
  else {
    do {
      while (puVar22 = puVar3 + -3, (int)((uint)(byte)*puVar22 << 0x1f) < 0) {
        FUN_0c688864(puVar3[-1],*puVar22 & 0xfffffffe);
        puVar3 = puVar22;
        if (puVar22 == puVar14) goto LAB_0c836170;
      }
      puVar3 = puVar22;
    } while (puVar22 != puVar14);
LAB_0c836170:
    FUN_0c688864(puVar14,(int)puVar1 - (int)puVar14);
  }
LAB_0c836182:
  if (((byte)uStack_84 & 1) != 0) {
    FUN_0c688864(uStack_7c,(uint)uStack_84 & 0xfffffffe);
  }
LAB_0c835db4:
  iVar2 = FUN_0c7d5854(auStack_50);
  while (iVar2 != 0) {
    if (iStack_34 == 0) {
      iStack_34 = app_mijia_start_timer
                            (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
    }
    iVar2 = iStack_34;
    puVar3 = (uint *)func_0x0c4c85b0(iStack_34);
    if (puVar3 < (uint *)0xb) {
      uStack_84 = (uint *)CONCAT31(uStack_84._1_3_,(char)((int)puVar3 << 1));
      uVar10 = (int)&uStack_84 + 1;
      if (puVar3 != (uint *)0x0) goto LAB_0c8361c2;
    }
    else {
      uVar10 = FUN_0c689664((uint)(puVar3 + 4) & 0xfffffff0);
      uStack_84 = (uint *)((uint)(puVar3 + 4) & 0xfffffff0 | 1);
      puStack_80 = puVar3;
      uStack_7c = uVar10;
LAB_0c8361c2:
      uVar10 = func_0x0c4c7d80(uVar10,iVar2,puVar3);
    }
    *(byte *)(uVar10 + (int)puVar3) = 0;
    if (puStack_98 <= puStack_9c) {
      iVar2 = (int)puStack_9c - (int)puStack_a0;
      uVar10 = (iVar2 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar10) {
LAB_0c8362e4:
        uVar24 = heapcheck();
        pbVar12 = (byte *)((ulonglong)uVar24 >> 0x20);
        iVar2 = (int)uVar24;
        uVar18 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x10);
        uVar20 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x14);
        uVar24 = FUN_0c7d6a38(*(undefined4 *)(iVar2 + 0x10),pbVar12,uVar18,uVar20,0x2cc9d6e0);
        uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
        if ((int)((uint)*pbVar12 << 0x1f) < 0) {
          uVar10 = *(uint *)(pbVar12 + 4);
        }
        else {
          uVar10 = (uint)(*pbVar12 >> 1);
        }
        uVar17 = uVar6;
        if (uVar10 != 0) {
          FUN_0c835c58(iVar2,*(undefined4 *)(iVar2 + 0x10),pbVar12,pbVar12[0xd],uVar24,pbVar12[0xd])
          ;
          uVar17 = extraout_r1_15;
        }
        uVar16 = *(undefined4 *)(iVar2 + 0x10);
        iVar8 = *(int *)(*(int *)(iVar2 + 0x5c) + 0x104);
        common_settings_ecb(uVar16,uVar17,*(undefined4 *)(iVar8 + 0x10),
                            *(undefined4 *)(iVar8 + 0x14));
        FUN_0c7d6a4c(uVar16,extraout_r1_10,uVar18,uVar20,0x2cca2658);
        uVar25 = unsubscribe_hr_data(*(undefined4 *)(iVar2 + 0x10));
        uVar16 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar17 = (undefined4)uVar25;
        uVar13 = *(undefined4 *)(iVar2 + 0x10);
        if ((int)((uint)*(byte *)(iVar2 + 100) << 0x1f) < 0) {
          iVar8 = *(int *)(iVar2 + 0x6c);
        }
        else {
          iVar8 = iVar2 + 0x65;
        }
        heartrate_measure_cb(uVar13,iVar8);
        FUN_0c7d6a4c(uVar13,extraout_r1_11,uVar17,uVar16,0x2ccbbda8);
        uVar13 = *(undefined4 *)(iVar2 + 0x10);
        if ((int)((uint)*(byte *)(iVar2 + 0x7c) << 0x1f) < 0) {
          iVar8 = *(int *)(iVar2 + 0x84);
        }
        else {
          iVar8 = iVar2 + 0x7d;
        }
        heartrate_measure_cb(uVar13,iVar8);
        FUN_0c7d6a4c(uVar13,extraout_r1_12,uVar17,uVar16,0x2cc87dd4);
        uVar13 = *(undefined4 *)(iVar2 + 0x10);
        if ((int)((uint)*(byte *)(iVar2 + 0x70) << 0x1f) < 0) {
          iVar8 = *(int *)(iVar2 + 0x78);
        }
        else {
          iVar8 = iVar2 + 0x71;
        }
        heartrate_measure_cb(uVar13,iVar8);
        FUN_0c7d6a4c(uVar13,7,uVar17,uVar16,0x2cc99500);
        FUN_0c7d6a4c(*(undefined4 *)(iVar2 + 0x10),7,uVar18,uVar20,0x2cca2660);
        uVar17 = *(undefined4 *)(iVar2 + 0x10);
        if ((int)((uint)*(byte *)(iVar2 + 100) << 0x1f) < 0) {
          iVar8 = *(int *)(iVar2 + 0x6c);
        }
        else {
          iVar8 = iVar2 + 0x65;
        }
        heartrate_measure_cb(uVar17,iVar8);
        FUN_0c7d6a4c(uVar17,extraout_r1_13,uVar18,uVar20,0x2cbecc00);
        uVar17 = *(undefined4 *)(iVar2 + 0x10);
        FUN_0c7d6b60(uVar17,*(undefined4 *)(*(int *)(iVar2 + 0x60) + 4));
        FUN_0c7d6a4c(uVar17,0x2cca2668,uVar18,uVar20,0x2cca2668);
        FUN_0c7d63f8(*(undefined4 *)(iVar2 + 0x10),extraout_r1_14,(int)uVar24,uVar6);
        return;
      }
      iVar8 = (int)puStack_98 - (int)puStack_a0 >> 2;
      if ((uint)((int)puStack_98 - (int)puStack_a0) < 0x7fffffed) {
        if ((uint)(iVar8 * 0x55555556) < uVar10) {
          iVar8 = iVar2 + 0xc;
          goto LAB_0c8360d0;
        }
        if (iVar8 * 0x55555556 != 0) {
          iVar8 = iVar8 * 8;
          goto LAB_0c8360d0;
        }
        iVar4 = 0;
        puVar3 = (uint *)0x0;
      }
      else {
        iVar8 = -4;
LAB_0c8360d0:
        iVar4 = FUN_0c689664(iVar8);
        puVar3 = (uint *)(iVar4 + iVar8);
      }
      puVar1 = puStack_98;
      puVar14 = puStack_a0;
      puVar22 = (uint *)(iVar4 + iVar2);
      if (puVar22 != (uint *)0x0) {
        *puVar22 = (uint)uStack_84;
        puVar22[1] = (uint)puStack_80;
        puVar22[2] = uStack_7c;
        uStack_84 = (uint *)0x0;
        puStack_80 = (uint *)0x0;
        uStack_7c = 0;
      }
      puVar7 = puVar22 + 3;
      puVar15 = puStack_9c;
      puVar21 = puVar22;
      puStack_98 = puVar3;
      if (puStack_9c != puStack_a0) goto LAB_0c83610c;
      goto LAB_0c8362b0;
    }
    if (puStack_9c == (uint *)0x0) goto LAB_0c836270;
    *puStack_9c = (uint)uStack_84;
    puStack_9c[1] = (uint)puStack_80;
    puStack_9c[2] = uStack_7c;
    puStack_9c = puStack_9c + 3;
    iVar2 = FUN_0c7d5854(auStack_50);
  }
  FUN_0c859270(&uStack_84,&puStack_b0,&puStack_a0);
  uVar10 = uStack_7c;
  puVar15 = puStack_80;
  puVar22 = uStack_84;
  FUN_0c7d58c8(auStack_50);
  FUN_0c7d58c8(auStack_78);
  puVar1 = puStack_a0;
  uVar16 = extraout_r1_03;
  puVar3 = puStack_9c;
  puVar14 = puStack_9c;
  if (puStack_a0 != (uint *)0x0) {
    while (puVar21 = puVar3, puVar1 != puVar21) {
      puVar3 = puVar21 + -3;
      puVar14 = puStack_a0;
      if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
        FUN_0c688864(puVar21[-1],*puVar3 & 0xfffffffe);
        puVar14 = puStack_a0;
      }
    }
    puStack_9c = puVar1;
    FUN_0c688864(puVar14,(int)puStack_98 - (int)puVar14);
    uVar16 = extraout_r1_04;
  }
  puVar1 = puStack_b0;
  puVar3 = puStack_ac;
  puVar14 = puStack_ac;
  if (puStack_b0 != (uint *)0x0) {
    while (puVar1 != puVar3) {
      while (puVar21 = puVar3 + -3, -1 < (int)((uint)(byte)*puVar21 << 0x1f)) {
        puVar14 = puStack_b0;
        puVar3 = puVar21;
        if (puVar1 == puVar21) goto LAB_0c835e90;
      }
      FUN_0c688864(puVar3[-1],*puVar21 & 0xfffffffe);
      puVar3 = puVar21;
      puVar14 = puStack_b0;
    }
LAB_0c835e90:
    puStack_ac = puVar1;
    FUN_0c688864(puVar14,(int)puStack_a8 - (int)puVar14);
    uVar16 = extraout_r1_05;
  }
  if (puVar22 == puVar15) {
    FUN_0c7d63f8(param_2,uVar16,uVar18,uVar20);
    FUN_0c7d63f8(param_2,extraout_r1_09,uVar6,uVar17);
    if (puVar22 == (uint *)0x0) {
      return;
    }
  }
  else {
    uVar24 = app_flashlight_subscribe_task(param_2,0x2cb47da8,param_5,param_6,0x2cb47da8);
    uVar13 = (undefined4)((ulonglong)uVar24 >> 0x20);
    pbVar5 = (byte *)((int)puVar22 + 1);
    uVar16 = uVar13;
    do {
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        pbVar19 = *(byte **)(pbVar5 + 7);
        uVar25 = app_flashlight_subscribe_task(param_2,uVar16,uVar18,uVar20,pbVar19);
      }
      else {
        uVar25 = app_flashlight_subscribe_task(param_2,uVar16,uVar18,uVar20,pbVar5);
        pbVar19 = pbVar5;
      }
      adjust_temp_by_spec(param_2,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar13,pbVar19,
                          pbVar12,uVar25);
      puVar3 = (uint *)(pbVar5 + 0xb);
      pbVar5 = pbVar5 + 0xc;
      uVar16 = extraout_r1_06;
    } while (puVar15 != puVar3);
    FUN_0c7d63f8(param_2,extraout_r1_06,(int)uVar24,uVar13);
    FUN_0c7d63f8(param_2,extraout_r1_07,uVar18,uVar20);
    FUN_0c7d63f8(param_2,extraout_r1_08,uVar6,uVar17);
    if (puVar22 == (uint *)0x0) {
      return;
    }
    do {
      while (puVar3 = puVar15 + -3, (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
        FUN_0c688864(puVar15[-1],*puVar3 & 0xfffffffe);
        puVar15 = puVar3;
        if (puVar22 == puVar3) {
          FUN_0c688864(puVar22,uVar10 - (int)puVar22);
          return;
        }
      }
      puVar15 = puVar3;
    } while (puVar22 != puVar3);
  }
  FUN_0c688864(puVar22,uVar10 - (int)puVar22);
  return;
}


