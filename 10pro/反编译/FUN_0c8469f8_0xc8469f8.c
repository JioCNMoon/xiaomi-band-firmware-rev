// FUN_0c8469f8 @ 0xc8469f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c8469f8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *unaff_r9;
  uint *puVar17;
  uint *puVar18;
  uint unaff_r11;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint *puStack_74;
  uint *puStack_5c;
  uint *puStack_54;
  undefined1 auStack_50 [4];
  uint *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if (in_stack_00000000 != 2) {
    return 0x300000000;
  }
  uVar19 = FUN_0c81f69c();
  if ((int)uVar19 == 0) {
    FUN_0c85475c(2,0x2cc9d79c,0x2cb81714,0xb1);
    return 0x300000000;
  }
  uVar1 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar19 >> 0x20),*in_stack_00000004,
                       in_stack_00000004[1]);
  uVar20 = FUN_0c7d6d04(param_1,uVar1,in_stack_00000004[2],in_stack_00000004[3]);
  iVar10 = *(int *)((int)uVar19 + 0x20);
  uVar11 = *(undefined4 *)(iVar10 + 0x10);
  uVar13 = *(undefined4 *)(iVar10 + 0x14);
  uVar19 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar20 >> 0x20),uVar11,uVar13);
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar2 = (undefined4)uVar19;
  puVar3 = (uint *)func_0x0c4c85b0(uVar1);
  if (puVar3 < (uint *)0xb) {
    auStack_50[0] = (char)((int)puVar3 << 1);
    puVar16 = (uint *)(auStack_50 + 1);
    if (puVar3 != (uint *)0x0) goto LAB_0c846e30;
  }
  else {
    puVar16 = (uint *)FUN_0c689664((uint)(puVar3 + 4) & 0xfffffff0);
    auStack_50 = (undefined1  [4])((uint)(puVar3 + 4) & 0xfffffff0 | 1);
    puStack_4c = puVar3;
    puStack_48 = puVar16;
LAB_0c846e30:
    puVar16 = (uint *)func_0x0c4c7d80(puVar16,uVar1,puVar3);
  }
  *(byte *)((int)puVar16 + (int)puVar3) = 0;
  puVar16 = (uint *)0x0;
  puVar14 = (uint *)0x0;
  puVar3 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  while( true ) {
    puVar4 = puStack_4c;
    if (-1 < (int)(((uint)auStack_50 & 0xff) << 0x1f)) {
      puVar4 = (uint *)(((uint)auStack_50 & 0xff) >> 1);
    }
    if (puVar4 <= puVar16) {
      puVar16 = (uint *)((int)puVar3 - (int)puVar14);
      puStack_5c = (uint *)(((int)puVar16 >> 2) * -0x55555555 + -1);
      goto LAB_0c846c94;
    }
    puVar4 = (uint *)FUN_0c15d314(auStack_50,0x2e,puVar16);
    if (puVar4 == (uint *)0xffffffff) break;
    uVar8 = (uint)auStack_50 & 0xff;
    puVar15 = puVar3;
    if ((int)(uVar8 << 0x1f) < 0) {
      puVar18 = puStack_4c;
      puVar17 = puStack_48;
      if (puStack_4c < puVar16) goto LAB_0c84703c;
    }
    else {
      if ((uint *)(uint)(auStack_50[0] >> 1) < puVar16) goto LAB_0c84703c;
      puVar18 = (uint *)(uint)(auStack_50[0] >> 1);
      puVar17 = (uint *)(auStack_50 + 1);
    }
    unaff_r9 = (uint *)((int)puVar18 - (int)puVar16);
    if ((uint *)((int)puVar4 - (int)puVar16) <= (uint *)((int)puVar18 - (int)puVar16)) {
      unaff_r9 = (uint *)((int)puVar4 - (int)puVar16);
    }
    if ((uint *)0xffffffef < unaff_r9) goto LAB_0c84703c;
    if (unaff_r9 < (uint *)0xb) {
      uStack_38._0_4_ = CONCAT31(uStack_38._1_3_,(char)((int)unaff_r9 << 1));
      uVar8 = (int)&uStack_38 + 1;
      if (unaff_r9 != (uint *)0x0) goto LAB_0c846c40;
    }
    else {
      unaff_r11 = (uint)(unaff_r9 + 4) & 0xfffffff0;
      uVar8 = FUN_0c689664(unaff_r11);
      uStack_38._0_4_ = unaff_r11 | 1;
      uStack_38._4_4_ = unaff_r9;
      uStack_30._0_4_ = uVar8;
LAB_0c846c40:
      uVar8 = func_0x0c4c7d80(uVar8,(byte *)((int)puVar17 + (int)puVar16),unaff_r9);
    }
    *(byte *)(uVar8 + (int)unaff_r9) = 0;
    if (puVar3 < puStack_54) {
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0xc;
        unaff_r11 = (uint)uStack_38 & 1;
        goto LAB_0c846c10;
      }
      *puVar3 = (uint)uStack_38;
      puVar3[1] = (uint)uStack_38._4_4_;
      puVar3[2] = (uint)uStack_30;
      puVar3 = puVar3 + 3;
    }
    else {
      puVar18 = (uint *)((int)puVar3 - (int)puVar14);
      uVar8 = 0x15555555;
      uVar12 = ((int)puVar18 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar12) goto LAB_0c84703c;
      unaff_r9 = (uint *)((int)puStack_54 - (int)puVar14);
      iVar10 = (int)unaff_r9 >> 2;
      if (unaff_r9 < (uint *)0x7fffffed) {
        if ((uint)(iVar10 * 0x55555556) < uVar12) {
          puStack_54 = puVar18 + 3;
          goto LAB_0c846b68;
        }
        if (iVar10 * 0x55555556 != 0) {
          puStack_54 = (uint *)(iVar10 << 3);
          goto LAB_0c846b68;
        }
        puStack_54 = (uint *)0x0;
        puVar16 = (uint *)0x0;
        if (puVar18 == (uint *)0x0) goto LAB_0c846c60;
LAB_0c846b7a:
        puStack_54 = puVar16;
        unaff_r11 = 0;
        *puVar18 = (uint)uStack_38;
        puVar18[1] = (uint)uStack_38._4_4_;
        puVar18[2] = (uint)uStack_30;
        uStack_38._0_4_ = 0;
        uStack_38._4_4_ = (uint *)0x0;
        uStack_30._0_4_ = 0;
      }
      else {
        puStack_54 = (uint *)0xfffffffc;
LAB_0c846b68:
        iVar10 = FUN_0c689664(puStack_54);
        puStack_54 = (uint *)(iVar10 + (int)puStack_54);
        puVar18 = (uint *)(iVar10 + (int)puVar18);
        puVar16 = puStack_54;
        if (puVar18 != (uint *)0x0) goto LAB_0c846b7a;
LAB_0c846c60:
        unaff_r11 = (uint)uStack_38 & 1;
      }
      puVar16 = puVar18;
      if (puVar3 == puVar14) {
        if (puVar14 != (uint *)0x0) goto LAB_0c846c04;
      }
      else {
        do {
          puVar17 = puVar15 + -3;
          uVar8 = *puVar17;
          uVar12 = puVar15[-2];
          uVar9 = puVar15[-1];
          puVar15[-3] = 0;
          puVar16[-3] = uVar8;
          puVar16[-2] = uVar12;
          puVar16[-1] = uVar9;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar15 = puVar17;
        } while (puVar14 != puVar17);
        puVar3 = puVar3 + -3;
        uVar8 = (int)puVar3 - (int)puVar14;
        while( true ) {
          if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
            FUN_0c688864(puVar3[2],*puVar3 & 0xfffffffe);
          }
          puVar16 = puVar18 + (((uVar8 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
          puStack_5c = puVar4;
          if (puVar14 == puVar3) break;
          puVar3 = puVar3 + -3;
        }
LAB_0c846c04:
        FUN_0c688864(puVar14,unaff_r9);
      }
      puVar3 = puVar18 + 3;
      puVar14 = puVar16;
LAB_0c846c10:
      if (unaff_r11 != 0) {
        FUN_0c688864((uint)uStack_30,(uint)uStack_38 & 0xfffffffe);
      }
    }
    puVar16 = (uint *)((int)puVar4 + 1);
  }
  uVar8 = (int)auStack_50 << 0x1f;
  unaff_r9 = puVar3;
  if ((int)uVar8 < 0) {
    puVar15 = puStack_4c;
    puVar18 = puStack_48;
    if (puStack_4c < puVar16) goto LAB_0c84703c;
  }
  else {
    puVar15 = (uint *)(uint)(auStack_50[0] >> 1);
    if ((uint *)(uint)(auStack_50[0] >> 1) < puVar16) goto LAB_0c84703c;
    puVar18 = (uint *)(auStack_50 + 1);
  }
  puVar15 = (uint *)((int)puVar15 - (int)puVar16);
  puVar4 = puVar18;
  if (puVar15 < (uint *)0xfffffff0) {
    if (puVar15 < (uint *)0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)puVar15 * '\x02');
      uVar8 = (int)&uStack_44 + 1;
      if (puVar15 != (uint *)0x0) goto LAB_0c846fcc;
    }
    else {
      uVar8 = FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
      uStack_44 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
      puStack_40 = puVar15;
      uStack_3c = uVar8;
LAB_0c846fcc:
      uVar8 = func_0x0c4c7d80(uVar8,(byte *)((int)puVar18 + (int)puVar16),puVar15);
    }
    *(byte *)(uVar8 + (int)puVar15) = 0;
    if (puVar3 < puStack_54) {
      if (puVar3 == (uint *)0x0) {
        puVar16 = (uint *)(0xc - (int)puVar14);
        puStack_5c = (uint *)(((int)puVar16 >> 2) * -0x55555555 + -1);
        puVar3 = (uint *)0xc;
        unaff_r11 = uStack_44 & 1;
        goto LAB_0c846f9c;
      }
      puVar16 = (uint *)((int)(puVar3 + 3) - (int)puVar14);
      puStack_5c = (uint *)(((int)puVar16 >> 2) * -0x55555555 + -1);
      *puVar3 = uStack_44;
      puVar3[1] = (uint)puStack_40;
      puVar3[2] = uStack_3c;
      puVar3 = puVar3 + 3;
      goto LAB_0c846c94;
    }
    puVar16 = (uint *)((int)puVar3 - (int)puVar14);
    uVar8 = 0x15555555;
    uVar12 = ((int)puVar16 >> 2) * -0x55555555 + 1;
    if (uVar12 < 0x15555556) {
      puVar4 = (uint *)((int)puStack_54 - (int)puVar14);
      iVar10 = (int)puVar4 >> 2;
      if (puVar4 < (uint *)0x7fffffed) {
        if ((uint)(iVar10 * 0x55555556) < uVar12) {
          puStack_54 = puVar16 + 3;
          goto LAB_0c846ed8;
        }
        if (iVar10 * 0x55555556 != 0) {
          puStack_54 = (uint *)(iVar10 * 8);
          goto LAB_0c846ed8;
        }
        iVar10 = 0;
        puStack_54 = (uint *)0x0;
      }
      else {
        puStack_54 = (uint *)0xfffffffc;
LAB_0c846ed8:
        iVar10 = FUN_0c689664(puStack_54);
        puStack_54 = (uint *)(iVar10 + (int)puStack_54);
      }
      puVar15 = (uint *)(iVar10 + (int)puVar16);
      if (puVar15 == (uint *)0x0) {
        unaff_r11 = uStack_44 & 1;
      }
      else {
        unaff_r11 = 0;
        *puVar15 = uStack_44;
        puVar15[1] = (uint)puStack_40;
        puVar15[2] = uStack_3c;
        uStack_44 = 0;
        puStack_40 = (uint *)0x0;
        uStack_3c = 0;
      }
      puVar16 = puVar15;
      puVar18 = puVar3;
      puStack_74 = puVar15;
      if (puVar3 != puVar14) {
        do {
          puVar17 = puVar18 + -3;
          uVar8 = *puVar17;
          uVar12 = puVar18[-2];
          uVar9 = puVar18[-1];
          puVar18[-3] = 0;
          puVar16[-3] = uVar8;
          puVar16[-2] = uVar12;
          puVar16[-1] = uVar9;
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar18 = puVar17;
        } while (puVar14 != puVar17);
        unaff_r9 = puVar3 + -3;
        iVar10 = (((uint)((int)unaff_r9 - (int)puVar14) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
        puVar15 = puVar15 + iVar10 * -3;
        puVar16 = (uint *)(iVar10 * 0xc + 0xc);
        puStack_5c = (uint *)(((int)puVar16 >> 2) * -0x55555555 + -1);
        goto LAB_0c846f72;
      }
      if (puVar14 != (uint *)0x0) {
        puVar16 = (uint *)0xc;
        puStack_5c = (uint *)0x0;
        goto LAB_0c846f8e;
      }
      puVar16 = (uint *)0xc;
      puStack_5c = puVar3;
      goto LAB_0c846f96;
    }
  }
LAB_0c84703c:
  heapcheck();
  puVar14 = (uint *)((int)uVar8 >> 0x1c);
  uVar8 = extraout_r1_03;
  uVar12 = extraout_r1_03;
  if (SBORROW4((int)puVar14,0xb8)) {
    (&stack0x00000228)[(int)puVar15] = (char)puVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while (FUN_0c688864(uVar8,uVar12 & 0xfffffffe), unaff_r9 != puVar14) {
    while( true ) {
      unaff_r9 = unaff_r9 + -3;
LAB_0c846f72:
      if ((int)((uint)(byte)*unaff_r9 << 0x1f) < 0) break;
      if (unaff_r9 == puVar14) goto LAB_0c846f8e;
    }
    uVar12 = *unaff_r9;
    uVar8 = unaff_r9[2];
  }
LAB_0c846f8e:
  FUN_0c688864(puVar14,puVar4);
LAB_0c846f96:
  puVar3 = puStack_74 + 3;
  puVar14 = puVar15;
LAB_0c846f9c:
  if (unaff_r11 != 0) {
    FUN_0c688864(uStack_3c,uStack_44 & 0xfffffffe);
  }
LAB_0c846c94:
  if ((int)((uint)(byte)puVar3[-3] << 0x1f) < 0) {
    pbVar6 = (byte *)puVar3[-1];
  }
  else {
    pbVar6 = (byte *)((int)puVar3 + -0xb);
  }
  uVar21 = heartrate_measure_cb(param_1,pbVar6);
  uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar19 = common_settings_ecb(param_1,uVar7,uVar11,uVar13);
  if (puVar16 != (uint *)0xc) {
    puVar16 = (uint *)0x0;
    pbVar6 = (byte *)((int)puVar14 + 1);
    do {
      uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
      FUN_0c7d63f8(param_1,uVar13,(int)uVar19,uVar13);
      uVar11 = extraout_r1;
      if ((pbVar6[-1] & 1) != 0) {
        uVar11 = *(undefined4 *)(pbVar6 + 7);
      }
      uVar19 = FUN_0c7d6a38(param_1,uVar11,(int)uVar19,uVar13);
      puVar16 = (uint *)((int)puVar16 + 1);
      pbVar6 = pbVar6 + 0xc;
    } while (puVar16 < puStack_5c);
  }
  uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar10 = FUN_0c7d62a8(uVar2,uVar5);
  if (iVar10 == 0) {
    uVar22 = FUN_0c7d62a8((int)uVar19,uVar11);
    if ((int)uVar22 == 0) {
      uStack_30 = uVar21;
      uStack_38 = uVar19;
      FUN_0c7dbab8(param_1,(int)((ulonglong)uVar22 >> 0x20),uVar2,uVar5);
    }
  }
  detail_refresh(param_1,uVar1);
  detail_refresh(param_1,(int)uVar20);
  FUN_0c7d63f8(param_1,extraout_r1_00,uVar2,uVar5);
  FUN_0c7d63f8(param_1,extraout_r1_01,(int)uVar21,uVar7);
  FUN_0c7d63f8(param_1,extraout_r1_02,(int)uVar19,uVar11);
  if ((int)auStack_50 << 0x1f < 0) {
    FUN_0c688864(puStack_48,(uint)auStack_50 & 0xfffffffe);
  }
  if (puVar14 != (uint *)0x0) {
    while (puVar16 = puVar3, puVar3 != puVar14) {
      while (puVar3 = puVar16 + -3, (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
        FUN_0c688864(puVar16[-1],*puVar3 & 0xfffffffe);
        puVar16 = puVar3;
        if (puVar14 == puVar3) goto LAB_0c846d68;
      }
    }
LAB_0c846d68:
    FUN_0c688864(puVar14,(int)puStack_54 - (int)puVar14);
  }
  return 0x300000000;
}


