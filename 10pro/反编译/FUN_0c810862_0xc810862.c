// FUN_0c810862 @ 0xc810862  (thumb)

void FUN_0c810862(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint *extraout_r1;
  byte *pbVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  byte bVar14;
  uint uVar15;
  int unaff_r4;
  uint *puVar16;
  uint *puVar17;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar18;
  uint unaff_r10;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  
code_r0x0c810862:
  param_4 = (param_3 - 0x30) + param_4 * 10;
  if (param_4 <= unaff_r4) goto LAB_0c81084a;
  if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
LAB_0c81087a:
    uVar11 = unaff_r7[6];
    *(uint *)(uVar11 + 0x1c) = unaff_r7[2];
    *(undefined1 *)(uVar11 + 0x18) = 0xd;
    return;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  puVar13 = extraout_r1;
LAB_0c810c26:
  iVar4 = *(int *)(unaff_r7[5] + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(unaff_r7[5] + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      uVar11 = unaff_r7[5];
      *(undefined4 *)(uVar11 + 0x18) = uVar5;
      *(undefined4 *)(uVar11 + 0x1c) = uVar5;
      unaff_r6 = *(uint **)(uVar11 + 0x24);
      iVar4 = *(int *)(uVar11 + 0x20);
    }
    puVar13 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
  }
  unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
  puVar17 = unaff_r6 + 4;
  if (unaff_r6 + 4 < puVar13) {
    puVar17 = puVar13;
  }
  if (puVar17 == (uint *)0x0) goto LAB_0c810d68;
  uVar11 = power_event_report_callback(iVar4,puVar17);
  unaff_r6 = (uint *)((int)unaff_r6 + uVar11);
  puVar13 = (uint *)unaff_r7[5];
  puVar17 = (uint *)((int)puVar17 + uVar11);
  puVar12 = unaff_r6 + 4;
  puVar13[8] = uVar11;
  puVar13[9] = (uint)unaff_r6;
  puVar13[10] = (uint)puVar17;
  if (puVar12 <= puVar17) {
LAB_0c810656:
    *(uint **)(unaff_r7[5] + 0x24) = puVar12;
    if (unaff_r6 != (uint *)0x0) {
      if ((int)unaff_r5 < 1) {
        uVar6 = 0x1f6;
      }
      else {
        uVar6 = 0xb6;
      }
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      *unaff_r6 = -(int)unaff_r5;
      unaff_r6[1] = -(int)unaff_r5 >> 0x1f;
      *(undefined2 *)((int)unaff_r6 + 0xe) = uVar6;
    }
    return;
  }
LAB_0c810be8:
  FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c810bf2:
  FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c810bfe:
  puVar12 = (uint *)0x0;
  uVar24 = FUN_0c124180(0x2cc87374,0x52b);
  do {
    puVar7 = (uint *)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0x39) break;
    do {
      *puVar7 = (uint)((int)puVar17 + 1);
      uVar11 = *puVar17;
      puVar7 = (uint *)*unaff_r6;
      puVar17 = (uint *)*puVar7;
      unaff_r5 = (uint *)((int)unaff_r5 * 10 + -0x30 + (uint)(byte)uVar11);
      puVar13 = (uint *)puVar7[2];
      unaff_r10 = unaff_r10 + 1;
      if (puVar17 == puVar13) {
        unaff_r9 = 0;
        unaff_r7[3] = 0;
        unaff_r7[4] = 0;
        goto LAB_0c81048c;
      }
      uVar24 = CONCAT44(puVar7,(uint)(byte)*puVar17);
      if (9 < (byte)*puVar17 - 0x30) {
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        bVar20 = false;
        unaff_r9 = 0;
        unaff_r7[3] = 0;
        unaff_r7[4] = 0;
        goto LAB_0c8106a2;
      }
    } while (unaff_r5 < puVar12);
  } while (unaff_r5 == puVar12);
  unaff_r9 = 0;
  unaff_r7[4] = (uint)unaff_r5;
  if (puVar17 == puVar13) goto LAB_0c810e46;
  uVar15 = 0xcccccccc;
  uVar11 = 0xccccccc;
  uVar19 = unaff_r7[4];
  while (uVar23 = (ulonglong)CONCAT14((byte)*puVar17,uVar11), (byte)*puVar17 - 0x30 < 10) {
    puVar12 = unaff_r5;
    uVar18 = unaff_r9;
    if (uVar11 < unaff_r9 || unaff_r9 - uVar11 < (uint)(0xcccccccb < uVar19)) {
      do {
        unaff_r9 = uVar18;
        uVar11 = (uint)uVar23;
        if (unaff_r9 == uVar11 && uVar19 == uVar15) {
          if ((int)(uVar23 >> 0x20) != 0x39) break;
          unaff_r7[8] = 0x9999999a;
          unaff_r7[9] = 0x43a99999;
          unaff_r7[4] = uVar19;
        }
        else {
          unaff_r7[3] = (uint)puVar13;
          unaff_r7[4] = uVar19;
          uVar24 = FUN_0c67de40(uVar19,unaff_r9);
          *(undefined8 *)(unaff_r7 + 8) = uVar24;
          puVar13 = (uint *)unaff_r7[3];
        }
        if (puVar13 == puVar17) goto LAB_0c810a78;
        unaff_r7[3] = (uint)puVar12;
        uVar24 = *(undefined8 *)(unaff_r7 + 8);
        puVar16 = puVar17;
        puVar12 = puVar7;
        while( true ) {
          uVar18 = (uint)((ulonglong)uVar24 >> 0x20);
          if (9 < (byte)*puVar16 - 0x30) {
            bVar20 = true;
            *(undefined8 *)(unaff_r7 + 8) = uVar24;
            unaff_r5 = (uint *)unaff_r7[3];
            unaff_r7[3] = 1;
            puVar17 = puVar16;
            puVar7 = puVar12;
            goto LAB_0c8106a2;
          }
          iVar4 = FUN_0c67e3b8((int)uVar24,uVar18,0x99999999,0x7fb99999);
          if (iVar4 != 0) break;
          uVar24 = _fusion_async_cb((int)uVar24,uVar18,0,0x40240000);
          *puVar12 = (uint)((int)puVar16 + 1);
          uVar22 = FUN_0c67ddd8((byte)*puVar16 - 0x30);
          uVar24 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
          puVar12 = (uint *)*unaff_r6;
          puVar16 = (uint *)*puVar12;
          puVar13 = (uint *)puVar12[2];
          if (puVar16 == puVar13) {
            *(undefined8 *)(unaff_r7 + 8) = uVar24;
            unaff_r10 = unaff_r9;
            goto LAB_0c810a78;
          }
        }
        puVar13 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
        if (puVar13 == (uint *)0x0) goto LAB_0c81087a;
        puVar17 = (uint *)0x0;
        uVar19 = 0xc810aa9;
        uVar23 = FUN_0c124180(0x2cc87374,0x4d3);
        puVar7 = puVar16;
        unaff_r10 = unaff_r9;
      } while( true );
    }
    *puVar7 = (uint)((int)puVar17 + 1);
    bVar20 = CARRY4(uVar19 * 4,uVar19);
    uVar2 = uVar19 * 5;
    uVar18 = uVar19 >> 0x1e;
    puVar7 = (uint *)*unaff_r6;
    uVar1 = uVar19 * 10;
    uVar8 = (byte)*puVar17 - 0x30;
    uVar19 = uVar8 + uVar1;
    unaff_r9 = (unaff_r9 + (unaff_r9 << 2 | uVar18) + (uint)bVar20) * 2 + (uint)CARRY4(uVar2,uVar2)
               + (uint)CARRY4(uVar8,uVar1);
    puVar13 = (uint *)puVar7[2];
    puVar17 = (uint *)*puVar7;
    unaff_r10 = unaff_r10 + 1;
    unaff_r5 = puVar12;
    if (puVar17 == puVar13) {
      unaff_r7[4] = uVar19;
      unaff_r7[3] = unaff_r7[7];
      goto LAB_0c81048c;
    }
  }
  bVar20 = false;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[4] = uVar19;
  unaff_r7[3] = unaff_r7[7];
LAB_0c8106a2:
  if (puVar17 == puVar13) {
    if (bVar20) {
LAB_0c810a78:
      param_4 = 0;
      goto LAB_0c810a7a;
    }
LAB_0c81048c:
    unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
    puVar13 = *(uint **)(unaff_r7[5] + 0x28);
    puVar12 = unaff_r6 + 4;
    if (unaff_r7[3] == 0) {
      if (unaff_r7[7] != 0) {
        if (puVar12 <= puVar13) goto LAB_0c810656;
        goto LAB_0c810c26;
      }
      if (puVar13 < puVar12) {
        iVar4 = *(int *)(unaff_r7[5] + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(unaff_r7[5] + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            uVar11 = unaff_r7[5];
            *(undefined4 *)(uVar11 + 0x18) = uVar5;
            *(undefined4 *)(uVar11 + 0x1c) = uVar5;
            unaff_r6 = *(uint **)(uVar11 + 0x24);
            iVar4 = *(int *)(uVar11 + 0x20);
          }
          puVar13 = *(uint **)(unaff_r7[5] + 0x2c);
        }
        else {
          puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
        }
        unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
        puVar17 = unaff_r6 + 4;
        if (unaff_r6 + 4 < puVar13) {
          puVar17 = puVar13;
        }
        if (puVar17 == (uint *)0x0) goto LAB_0c810d68;
        uVar11 = power_event_report_callback(iVar4,puVar17);
        unaff_r6 = (uint *)((int)unaff_r6 + uVar11);
        puVar13 = (uint *)unaff_r7[5];
        puVar17 = (uint *)((int)puVar17 + uVar11);
        puVar12 = unaff_r6 + 4;
        puVar13[8] = uVar11;
        puVar13[9] = (uint)unaff_r6;
        puVar13[10] = (uint)puVar17;
        if (puVar17 < puVar12) goto LAB_0c810be8;
      }
      *(uint **)(unaff_r7[5] + 0x24) = puVar12;
      if (unaff_r6 == (uint *)0x0) {
        return;
      }
      if ((int)unaff_r5 < 0) {
        uVar6 = 0x1d6;
      }
      else {
        uVar6 = 0x1f6;
      }
      unaff_r6[3] = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
      *unaff_r6 = (uint)unaff_r5;
      *(undefined2 *)((int)unaff_r6 + 0xe) = uVar6;
      return;
    }
    if (unaff_r7[7] != 0) goto LAB_0c8104a6;
    if (puVar13 < puVar12) {
      iVar4 = *(int *)(unaff_r7[5] + 0x20);
      if (iVar4 == 0) {
        if (*(int *)(unaff_r7[5] + 0x18) == 0) {
          uVar5 = FUN_0c689664(1);
          uVar11 = unaff_r7[5];
          *(undefined4 *)(uVar11 + 0x18) = uVar5;
          *(undefined4 *)(uVar11 + 0x1c) = uVar5;
          unaff_r6 = *(uint **)(uVar11 + 0x24);
          iVar4 = *(int *)(uVar11 + 0x20);
        }
        puVar13 = *(uint **)(unaff_r7[5] + 0x2c);
      }
      else {
        puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
      }
      unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
      puVar17 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar13) {
        puVar17 = puVar13;
      }
      if (puVar17 == (uint *)0x0) goto LAB_0c810d68;
      uVar11 = power_event_report_callback(iVar4,puVar17);
      unaff_r6 = (uint *)((int)unaff_r6 + uVar11);
      puVar13 = (uint *)unaff_r7[5];
      puVar17 = (uint *)((int)puVar17 + uVar11);
      puVar12 = unaff_r6 + 4;
      puVar13[9] = (uint)unaff_r6;
      puVar13[10] = (uint)puVar17;
      puVar13[8] = uVar11;
      if (puVar17 < puVar12) goto LAB_0c810be8;
    }
    *(uint **)(unaff_r7[5] + 0x24) = puVar12;
    if (unaff_r6 == (uint *)0x0) {
      return;
    }
    uVar11 = unaff_r7[4];
    *unaff_r6 = uVar11;
    unaff_r6[1] = unaff_r9;
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    if ((int)unaff_r9 < 0) {
      *(undefined2 *)((int)unaff_r6 + 0xe) = 0x116;
      return;
    }
    goto joined_r0x0c810986;
  }
  bVar14 = (byte)*puVar17;
  if (bVar14 == 0x2e) {
    *puVar7 = (uint)((int)puVar17 + 1);
    puVar7 = (uint *)*unaff_r6;
    puVar17 = (uint *)*puVar7;
    puVar13 = (uint *)puVar7[2];
    if ((puVar17 != puVar13) && (uVar11 = (byte)*puVar17 - 0x30, (uVar11 & 0xff) < 10)) {
      if (!bVar20) {
        *unaff_r7 = uVar11;
        unaff_r7[1] = (uint)puVar13;
        if (unaff_r7[3] == 0) {
          uVar24 = FUN_0c67ddb8(unaff_r5);
          uVar11 = *unaff_r7;
          puVar13 = (uint *)unaff_r7[1];
          *(undefined8 *)(unaff_r7 + 8) = uVar24;
        }
        else {
          uVar24 = FUN_0c67de40(unaff_r7[4],unaff_r9);
          uVar11 = *unaff_r7;
          puVar13 = (uint *)unaff_r7[1];
          *(undefined8 *)(unaff_r7 + 8) = uVar24;
        }
      }
      unaff_r7[1] = (uint)unaff_r5;
      unaff_r8 = 0;
      while ((uVar11 & 0xff) < 10) {
        if ((int)unaff_r10 < 0x11) {
          uVar24 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],0,0x40240000);
          *puVar7 = (uint)((int)puVar17 + 1);
          uVar22 = FUN_0c67ddd8((byte)*puVar17 - 0x30);
          uVar24 = fusion_center_subscribe_all
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
          *(undefined8 *)(unaff_r7 + 8) = uVar24;
          unaff_r8 = unaff_r8 + -1;
          iVar4 = FUN_0c67e3cc((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
          if (iVar4 != 0) {
            unaff_r10 = unaff_r10 + 1;
          }
        }
        else {
          *puVar7 = (uint)((int)puVar17 + 1);
        }
        unaff_r5 = (uint *)*unaff_r6;
        puVar17 = (uint *)*unaff_r5;
        puVar13 = (uint *)unaff_r5[2];
        if (puVar17 == puVar13) goto LAB_0c810ad4;
        puVar7 = unaff_r5;
        uVar11 = (byte)*puVar17 - 0x30;
      }
      unaff_r5 = (uint *)unaff_r7[1];
      if (puVar17 != puVar13) {
        bVar20 = true;
        bVar14 = (byte)*puVar17;
        goto LAB_0c810786;
      }
LAB_0c810ad4:
      param_4 = 0;
      goto LAB_0c81088e;
    }
    puVar13 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
    if (puVar13 == (uint *)0x0) {
      uVar11 = unaff_r7[6];
      *(uint *)(uVar11 + 0x1c) = (int)puVar17 - puVar7[1];
      *(undefined1 *)(uVar11 + 0x18) = 0xe;
      return;
    }
    goto LAB_0c810bf2;
  }
  unaff_r8 = 0;
LAB_0c810786:
  if ((bVar14 != 0x65) && (bVar14 != 0x45)) {
    if (!bVar20) goto LAB_0c81048c;
    goto LAB_0c810ad4;
  }
  puVar17 = (uint *)((int)puVar17 + 1);
  *puVar7 = (uint)puVar17;
  if (!bVar20) {
    if (unaff_r7[3] == 0) {
      uVar24 = FUN_0c67ddb8(unaff_r5);
      *(undefined8 *)(unaff_r7 + 8) = uVar24;
    }
    else {
      uVar24 = FUN_0c67de40(unaff_r7[4],unaff_r9);
      *(undefined8 *)(unaff_r7 + 8) = uVar24;
    }
  }
  puVar13 = (uint *)*unaff_r6;
  pbVar10 = (byte *)*puVar13;
  pbVar9 = (byte *)puVar13[2];
  if (pbVar10 == (byte *)puVar13[2]) goto LAB_0c810938;
  uVar11 = (uint)*pbVar10;
  if (uVar11 == 0x2b) {
    bVar20 = false;
LAB_0c8107be:
    *puVar13 = (uint)(pbVar10 + 1);
    puVar13 = (uint *)*unaff_r6;
    pbVar9 = (byte *)*puVar13;
    if ((pbVar9 == (byte *)puVar13[2]) || (9 < *pbVar9 - 0x30)) goto LAB_0c810938;
    *puVar13 = (uint)(pbVar9 + 1);
    param_4 = *pbVar9 - 0x30;
    if (bVar20) {
      puVar3 = (undefined4 *)*unaff_r6;
      pbVar9 = (byte *)*puVar3;
      if ((byte *)puVar3[2] != pbVar9) goto LAB_0c8107fa;
      goto LAB_0c81088c;
    }
  }
  else {
    if (uVar11 == 0x2d) {
      bVar20 = true;
      goto LAB_0c8107be;
    }
    pbVar9 = pbVar10;
    if (9 < uVar11 - 0x30) goto LAB_0c810938;
    *puVar13 = (uint)(pbVar10 + 1);
    param_4 = *pbVar10 - 0x30;
  }
  unaff_r4 = 0x134 - unaff_r8;
LAB_0c81084a:
  puVar3 = (undefined4 *)*unaff_r6;
  pbVar9 = (byte *)*puVar3;
  if ((pbVar9 == (byte *)puVar3[2]) || (9 < *pbVar9 - 0x30)) goto LAB_0c81088e;
  *puVar3 = pbVar9 + 1;
  param_3 = (uint)*pbVar9;
  goto code_r0x0c810862;
LAB_0c810938:
  if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
    uVar11 = unaff_r7[6];
    *(uint *)(uVar11 + 0x1c) = (int)pbVar9 - puVar13[1];
    *(undefined1 *)(uVar11 + 0x18) = 0xf;
    return;
  }
  goto LAB_0c810bfe;
LAB_0c8107fa:
  if (9 < *pbVar9 - 0x30) goto LAB_0c81088c;
  *puVar3 = pbVar9 + 1;
  param_4 = (*pbVar9 - 0x30) + param_4 * 10;
  if (param_4 < 0xccccccc) {
    puVar3 = (undefined4 *)*unaff_r6;
    pbVar9 = (byte *)*puVar3;
    pbVar10 = (byte *)puVar3[2];
  }
  else {
    while( true ) {
      puVar3 = (undefined4 *)*unaff_r6;
      pbVar9 = (byte *)*puVar3;
      pbVar10 = (byte *)puVar3[2];
      if (pbVar9 == pbVar10) goto LAB_0c81088c;
      unaff_r5 = (uint *)(*pbVar9 - 0x30);
      if ((uint *)0x9 < unaff_r5) break;
      *puVar3 = pbVar9 + 1;
    }
  }
  if (pbVar9 == pbVar10) goto LAB_0c81088c;
  goto LAB_0c8107fa;
LAB_0c81088c:
  param_4 = -param_4;
LAB_0c81088e:
  param_4 = param_4 + unaff_r8;
  if (param_4 + 0x134 < 0 == SCARRY4(param_4,0x134)) {
    if (param_4 < 0) {
      uVar24 = _fusion_center_update_image
                         (unaff_r7[8],unaff_r7[9],*(undefined4 *)(param_4 * -8 + 0x2cda1bf8),
                          *(undefined4 *)(param_4 * -8 + 0x2cda1bfc));
    }
    else {
      if (0x134 < param_4) {
        FUN_0c124180(0x2cc873ec,0x30,0);
LAB_0c810e46:
        unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
        puVar13 = *(uint **)(unaff_r7[5] + 0x28);
        puVar12 = unaff_r6 + 4;
LAB_0c8104a6:
        if (puVar13 < puVar12) {
          iVar4 = *(int *)(unaff_r7[5] + 0x20);
          if (iVar4 == 0) {
            if (*(int *)(unaff_r7[5] + 0x18) == 0) {
              uVar5 = FUN_0c689664(1);
              uVar11 = unaff_r7[5];
              *(undefined4 *)(uVar11 + 0x18) = uVar5;
              *(undefined4 *)(uVar11 + 0x1c) = uVar5;
              unaff_r6 = *(uint **)(uVar11 + 0x24);
              iVar4 = *(int *)(uVar11 + 0x20);
            }
            puVar13 = *(uint **)(unaff_r7[5] + 0x2c);
          }
          else {
            puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
          }
          unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
          puVar17 = unaff_r6 + 4;
          if (unaff_r6 + 4 < puVar13) {
            puVar17 = puVar13;
          }
          if (puVar17 == (uint *)0x0) {
LAB_0c810d68:
            aod_alarm_cb();
            puVar13 = (uint *)unaff_r7[5];
            puVar13[8] = (uint)puVar17;
            puVar13[9] = (uint)unaff_r6;
            puVar13[10] = (uint)puVar17;
            goto LAB_0c810be8;
          }
          uVar11 = power_event_report_callback(iVar4,puVar17);
          unaff_r6 = (uint *)((int)unaff_r6 + uVar11);
          puVar13 = (uint *)unaff_r7[5];
          puVar17 = (uint *)((int)puVar17 + uVar11);
          puVar12 = unaff_r6 + 4;
          puVar13[9] = (uint)unaff_r6;
          puVar13[10] = (uint)puVar17;
          puVar13[8] = uVar11;
          if (puVar17 < puVar12) goto LAB_0c810be8;
        }
        *(uint **)(unaff_r7[5] + 0x24) = puVar12;
        if (unaff_r6 == (uint *)0x0) {
          return;
        }
        uVar15 = unaff_r7[4];
        unaff_r6[2] = 0;
        unaff_r6[3] = 0;
        uVar11 = -uVar15;
        unaff_r9 = -unaff_r9 - (uint)(uVar15 != 0);
        *unaff_r6 = uVar11;
        unaff_r6[1] = unaff_r9;
        if ((int)unaff_r9 < 0) {
          bVar21 = SBORROW4(unaff_r9,-1) != SBORROW4(unaff_r9 + 1,(uint)(uVar11 < 0x80000000));
          iVar4 = (unaff_r9 + 1) - (uint)(uVar11 < 0x80000000);
          bVar20 = iVar4 < 0;
          if (bVar20 != bVar21) {
            iVar4 = 0x96;
          }
          uVar6 = (undefined2)iVar4;
          if (bVar20 == bVar21) {
            uVar6 = 0xb6;
          }
          *(undefined2 *)((int)unaff_r6 + 0xe) = uVar6;
          return;
        }
joined_r0x0c810986:
        if (unaff_r9 != 0) {
          *(undefined2 *)((int)unaff_r6 + 0xe) = 0x196;
          return;
        }
        if (0x7fffffff < uVar11) {
          *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1d6;
          return;
        }
        *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1f6;
        return;
      }
LAB_0c810a7a:
      uVar24 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],*(undefined4 *)(param_4 * 8 + 0x2cda1bf8),
                                *(undefined4 *)(param_4 * 8 + 0x2cda1bfc));
    }
  }
  else if (param_4 + 0x268 < 0 == SCARRY4(param_4,0x268)) {
    uVar24 = _fusion_center_update_image(unaff_r7[8],unaff_r7[9],0x85ebc8a0,0x7fe1ccf3);
    iVar4 = (-0x134 - param_4) * 8;
    uVar24 = _fusion_center_update_image
                       ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                        *(undefined4 *)(iVar4 + 0x2cda1bf8),*(undefined4 *)(iVar4 + 0x2cda1bfc));
  }
  else {
    uVar24 = 0;
  }
  unaff_r5 = (uint *)((ulonglong)uVar24 >> 0x20);
  puVar17 = (uint *)uVar24;
  if (unaff_r7[7] != 0) {
    unaff_r5 = unaff_r5 + -0x20000000;
  }
  uVar11 = unaff_r7[5];
  unaff_r6 = *(uint **)(uVar11 + 0x24);
  puVar13 = *(uint **)(uVar11 + 0x28);
  puVar12 = unaff_r6 + 4;
  if (puVar13 < puVar12) {
    iVar4 = *(int *)(uVar11 + 0x20);
    if (iVar4 == 0) {
      if (*(int *)(uVar11 + 0x18) == 0) {
        uVar5 = FUN_0c689664(1);
        uVar11 = unaff_r7[5];
        *(undefined4 *)(uVar11 + 0x18) = uVar5;
        *(undefined4 *)(uVar11 + 0x1c) = uVar5;
        unaff_r6 = *(uint **)(uVar11 + 0x24);
        iVar4 = *(int *)(uVar11 + 0x20);
      }
      puVar13 = *(uint **)(unaff_r7[5] + 0x2c);
    }
    else {
      puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar4)) >> 1) - iVar4));
    }
    unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
    puVar7 = unaff_r6 + 4;
    if (unaff_r6 + 4 < puVar13) {
      puVar7 = puVar13;
    }
    if (puVar7 == (uint *)0x0) {
      aod_alarm_cb();
      puVar13 = (uint *)unaff_r7[5];
      puVar13[8] = 0;
      puVar13[9] = (uint)unaff_r6;
      puVar13[10] = 0;
      goto LAB_0c810be8;
    }
    uVar11 = power_event_report_callback(iVar4,puVar7);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar11);
    puVar13 = (uint *)unaff_r7[5];
    puVar12 = unaff_r6 + 4;
    puVar13[9] = (uint)unaff_r6;
    puVar13[10] = uVar11 + (int)puVar7;
    puVar13[8] = uVar11;
    if ((uint *)(uVar11 + (int)puVar7) < puVar12) goto LAB_0c810be8;
  }
  *(uint **)(unaff_r7[5] + 0x24) = puVar12;
  if (unaff_r6 == (uint *)0x0) {
    return;
  }
  unaff_r6[2] = 0;
  unaff_r6[3] = 0;
  *unaff_r6 = (uint)puVar17;
  unaff_r6[1] = (uint)unaff_r5;
  *(undefined2 *)((int)unaff_r6 + 0xe) = 0x216;
  return;
}


