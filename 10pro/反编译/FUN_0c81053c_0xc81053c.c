// FUN_0c81053c @ 0xc81053c  (thumb)

void FUN_0c81053c(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
  uint *extraout_r1;
  uint *puVar11;
  uint *extraout_r1_00;
  uint uVar12;
  byte *pbVar13;
  uint *puVar14;
  byte bVar15;
  uint uVar16;
  uint *unaff_r4;
  uint *puVar17;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  int iVar18;
  uint uVar19;
  uint unaff_r10;
  uint uVar20;
  char in_ZR;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  
  if (in_ZR != '\0') {
    uVar12 = unaff_r7[6];
    *(int *)(uVar12 + 0x1c) = param_2 - *(int *)(param_3 + 4);
    *(undefined1 *)(uVar12 + 0x18) = 3;
    return;
  }
  FUN_0c124180(0x2cc87374,0x4b2,0);
  puVar11 = extraout_r1;
LAB_0c810ba6:
  iVar4 = *(int *)(param_4 + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(param_4 + 0x18) == 0) {
      uVar6 = FUN_0c689664(1);
      uVar12 = unaff_r7[5];
      *(undefined4 *)(uVar12 + 0x18) = uVar6;
      *(undefined4 *)(uVar12 + 0x1c) = uVar6;
      unaff_r6 = *(uint **)(uVar12 + 0x24);
      iVar4 = *(int *)(uVar12 + 0x20);
    }
    puVar11 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar11 = (uint *)((int)puVar11 + (((uint)((int)puVar11 + (1 - iVar4)) >> 1) - iVar4));
  }
  unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
  puVar14 = unaff_r6 + 4;
  if (unaff_r6 + 4 < puVar11) {
    puVar14 = puVar11;
  }
  if (puVar14 == (uint *)0x0) {
    aod_alarm_cb();
    puVar11 = (uint *)unaff_r7[5];
    puVar11[8] = 0;
    puVar11[9] = (uint)unaff_r6;
    puVar11[10] = 0;
  }
  else {
    uVar12 = power_event_report_callback(iVar4,puVar14);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar12);
    puVar11 = (uint *)unaff_r7[5];
    puVar8 = unaff_r6 + 4;
    puVar11[9] = (uint)unaff_r6;
    puVar11[10] = uVar12 + (int)puVar14;
    puVar11[8] = uVar12;
    if (puVar8 <= (uint *)(uVar12 + (int)puVar14)) goto LAB_0c8108e0;
  }
LAB_0c810be8:
  FUN_0c124180(0x2cc8eb74,0x81,0);
  do {
    FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c810bfe:
    puVar14 = (uint *)0x0;
    uVar25 = FUN_0c124180(0x2cc87374,0x52b);
    do {
      puVar8 = (uint *)((ulonglong)uVar25 >> 0x20);
      if ((int)uVar25 == 0x39) break;
      do {
        *puVar8 = (uint)((int)unaff_r4 + 1);
        uVar12 = *unaff_r4;
        puVar8 = (uint *)*unaff_r6;
        unaff_r4 = (uint *)*puVar8;
        unaff_r5 = (uint *)((int)unaff_r5 * 10 + -0x30 + (uint)(byte)uVar12);
        puVar11 = (uint *)puVar8[2];
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == puVar11) {
          uVar12 = 0;
          unaff_r7[3] = 0;
          unaff_r7[4] = 0;
          goto LAB_0c81048c;
        }
        uVar25 = CONCAT44(puVar8,(uint)(byte)*unaff_r4);
        if (9 < (byte)*unaff_r4 - 0x30) {
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          bVar21 = false;
          uVar12 = 0;
          unaff_r7[3] = 0;
          unaff_r7[4] = 0;
          goto LAB_0c8106a2;
        }
      } while (unaff_r5 < puVar14);
    } while (unaff_r5 == puVar14);
    uVar12 = 0;
    unaff_r7[4] = (uint)unaff_r5;
    if (unaff_r4 == puVar11) goto LAB_0c810e46;
    uVar16 = 0xcccccccc;
    uVar5 = 0xccccccc;
    uVar20 = unaff_r7[4];
    while (uVar24 = (ulonglong)CONCAT14((byte)*unaff_r4,uVar5), (byte)*unaff_r4 - 0x30 < 10) {
      puVar14 = unaff_r5;
      uVar19 = uVar12;
      if (uVar5 < uVar12 || uVar12 - uVar5 < (uint)(0xcccccccb < uVar20)) {
        do {
          uVar12 = uVar19;
          uVar5 = (uint)uVar24;
          if (uVar12 == uVar5 && uVar20 == uVar16) {
            if ((int)(uVar24 >> 0x20) != 0x39) break;
            unaff_r7[8] = 0x9999999a;
            unaff_r7[9] = 0x43a99999;
            unaff_r7[4] = uVar20;
          }
          else {
            unaff_r7[3] = (uint)puVar11;
            unaff_r7[4] = uVar20;
            uVar25 = FUN_0c67de40(uVar20,uVar12);
            *(undefined8 *)(unaff_r7 + 8) = uVar25;
            puVar11 = (uint *)unaff_r7[3];
          }
          if (puVar11 == unaff_r4) goto LAB_0c810a78;
          unaff_r7[3] = (uint)puVar14;
          uVar25 = *(undefined8 *)(unaff_r7 + 8);
          puVar17 = unaff_r4;
          puVar14 = puVar8;
          while( true ) {
            uVar19 = (uint)((ulonglong)uVar25 >> 0x20);
            if (9 < (byte)*puVar17 - 0x30) {
              bVar21 = true;
              *(undefined8 *)(unaff_r7 + 8) = uVar25;
              unaff_r5 = (uint *)unaff_r7[3];
              unaff_r7[3] = 1;
              unaff_r4 = puVar17;
              puVar8 = puVar14;
              goto LAB_0c8106a2;
            }
            iVar4 = FUN_0c67e3b8((int)uVar25,uVar19,0x99999999,0x7fb99999);
            if (iVar4 != 0) break;
            uVar25 = _fusion_async_cb((int)uVar25,uVar19,0,0x40240000);
            *puVar14 = (uint)((int)puVar17 + 1);
            uVar23 = FUN_0c67ddd8((byte)*puVar17 - 0x30);
            uVar25 = fusion_center_subscribe_all
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar25,
                                (int)((ulonglong)uVar25 >> 0x20));
            puVar14 = (uint *)*unaff_r6;
            puVar17 = (uint *)*puVar14;
            puVar11 = (uint *)puVar14[2];
            if (puVar17 == puVar11) {
              *(undefined8 *)(unaff_r7 + 8) = uVar25;
              unaff_r10 = uVar12;
              goto LAB_0c810a78;
            }
          }
          puVar11 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
          if (puVar11 == (uint *)0x0) goto LAB_0c81087a;
          unaff_r4 = (uint *)0x0;
          uVar20 = 0xc810aa9;
          uVar24 = FUN_0c124180(0x2cc87374,0x4d3);
          puVar8 = puVar17;
          unaff_r10 = uVar12;
        } while( true );
      }
      *puVar8 = (uint)((int)unaff_r4 + 1);
      bVar21 = CARRY4(uVar20 * 4,uVar20);
      uVar2 = uVar20 * 5;
      uVar19 = uVar20 >> 0x1e;
      puVar8 = (uint *)*unaff_r6;
      uVar1 = uVar20 * 10;
      uVar9 = (byte)*unaff_r4 - 0x30;
      uVar20 = uVar9 + uVar1;
      uVar12 = (uVar12 + (uVar12 << 2 | uVar19) + (uint)bVar21) * 2 + (uint)CARRY4(uVar2,uVar2) +
               (uint)CARRY4(uVar9,uVar1);
      puVar11 = (uint *)puVar8[2];
      unaff_r4 = (uint *)*puVar8;
      unaff_r10 = unaff_r10 + 1;
      unaff_r5 = puVar14;
      if (unaff_r4 == puVar11) {
        unaff_r7[4] = uVar20;
        unaff_r7[3] = unaff_r7[7];
        goto LAB_0c81048c;
      }
    }
    bVar21 = false;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[4] = uVar20;
    unaff_r7[3] = unaff_r7[7];
LAB_0c8106a2:
    if (unaff_r4 == puVar11) {
      if (bVar21) {
LAB_0c810a78:
        iVar4 = 0;
        goto LAB_0c810a7a;
      }
LAB_0c81048c:
      unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
      puVar11 = *(uint **)(unaff_r7[5] + 0x28);
      puVar14 = unaff_r6 + 4;
      if (unaff_r7[3] == 0) {
        if (unaff_r7[7] != 0) {
          if (puVar14 <= puVar11) goto LAB_0c810656;
          goto LAB_0c810c26;
        }
        if (puVar11 < puVar14) {
          iVar4 = *(int *)(unaff_r7[5] + 0x20);
          if (iVar4 == 0) {
            if (*(int *)(unaff_r7[5] + 0x18) == 0) {
              uVar6 = FUN_0c689664(1);
              uVar12 = unaff_r7[5];
              *(undefined4 *)(uVar12 + 0x18) = uVar6;
              *(undefined4 *)(uVar12 + 0x1c) = uVar6;
              unaff_r6 = *(uint **)(uVar12 + 0x24);
              iVar4 = *(int *)(uVar12 + 0x20);
            }
            puVar11 = *(uint **)(unaff_r7[5] + 0x2c);
          }
          else {
            puVar11 = (uint *)((int)puVar11 + (((uint)((int)puVar11 + (1 - iVar4)) >> 1) - iVar4));
          }
          unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
          unaff_r4 = unaff_r6 + 4;
          if (unaff_r6 + 4 < puVar11) {
            unaff_r4 = puVar11;
          }
          if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
          uVar12 = power_event_report_callback(iVar4,unaff_r4);
          unaff_r6 = (uint *)((int)unaff_r6 + uVar12);
          puVar11 = (uint *)unaff_r7[5];
          unaff_r4 = (uint *)((int)unaff_r4 + uVar12);
          puVar14 = unaff_r6 + 4;
          puVar11[8] = uVar12;
          puVar11[9] = (uint)unaff_r6;
          puVar11[10] = (uint)unaff_r4;
          if (unaff_r4 < puVar14) goto LAB_0c810be8;
        }
        *(uint **)(unaff_r7[5] + 0x24) = puVar14;
        if (unaff_r6 == (uint *)0x0) {
          return;
        }
        if ((int)unaff_r5 < 0) {
          uVar7 = 0x1d6;
        }
        else {
          uVar7 = 0x1f6;
        }
        unaff_r6[3] = 0;
        unaff_r6[1] = 0;
        unaff_r6[2] = 0;
        *unaff_r6 = (uint)unaff_r5;
        *(undefined2 *)((int)unaff_r6 + 0xe) = uVar7;
        return;
      }
      if (unaff_r7[7] != 0) goto LAB_0c8104a6;
      if (puVar11 < puVar14) {
        iVar4 = *(int *)(unaff_r7[5] + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(unaff_r7[5] + 0x18) == 0) {
            uVar6 = FUN_0c689664(1);
            uVar5 = unaff_r7[5];
            *(undefined4 *)(uVar5 + 0x18) = uVar6;
            *(undefined4 *)(uVar5 + 0x1c) = uVar6;
            unaff_r6 = *(uint **)(uVar5 + 0x24);
            iVar4 = *(int *)(uVar5 + 0x20);
          }
          puVar11 = *(uint **)(unaff_r7[5] + 0x2c);
        }
        else {
          puVar11 = (uint *)((int)puVar11 + (((uint)((int)puVar11 + (1 - iVar4)) >> 1) - iVar4));
        }
        unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
        unaff_r4 = unaff_r6 + 4;
        if (unaff_r6 + 4 < puVar11) {
          unaff_r4 = puVar11;
        }
        if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
        uVar5 = power_event_report_callback(iVar4,unaff_r4);
        unaff_r6 = (uint *)((int)unaff_r6 + uVar5);
        puVar11 = (uint *)unaff_r7[5];
        unaff_r4 = (uint *)((int)unaff_r4 + uVar5);
        puVar14 = unaff_r6 + 4;
        puVar11[9] = (uint)unaff_r6;
        puVar11[10] = (uint)unaff_r4;
        puVar11[8] = uVar5;
        if (unaff_r4 < puVar14) goto LAB_0c810be8;
      }
      *(uint **)(unaff_r7[5] + 0x24) = puVar14;
      if (unaff_r6 == (uint *)0x0) {
        return;
      }
      uVar5 = unaff_r7[4];
      *unaff_r6 = uVar5;
      unaff_r6[1] = uVar12;
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      if ((int)uVar12 < 0) {
        *(undefined2 *)((int)unaff_r6 + 0xe) = 0x116;
        return;
      }
      goto joined_r0x0c810986;
    }
    bVar15 = (byte)*unaff_r4;
    if (bVar15 != 0x2e) {
      iVar18 = 0;
LAB_0c810786:
      if ((bVar15 != 0x65) && (bVar15 != 0x45)) {
        if (!bVar21) goto LAB_0c81048c;
        goto LAB_0c810ad4;
      }
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
      *puVar8 = (uint)unaff_r4;
      if (!bVar21) {
        if (unaff_r7[3] == 0) {
          uVar25 = FUN_0c67ddb8(unaff_r5);
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
        else {
          uVar25 = FUN_0c67de40(unaff_r7[4],uVar12);
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
      }
      puVar11 = (uint *)*unaff_r6;
      pbVar13 = (byte *)*puVar11;
      pbVar10 = (byte *)puVar11[2];
      if (pbVar13 != (byte *)puVar11[2]) {
        uVar5 = (uint)*pbVar13;
        if (uVar5 == 0x2b) {
          bVar21 = false;
LAB_0c8107be:
          *puVar11 = (uint)(pbVar13 + 1);
          puVar11 = (uint *)*unaff_r6;
          pbVar10 = (byte *)*puVar11;
          if ((pbVar10 == (byte *)puVar11[2]) || (9 < *pbVar10 - 0x30)) goto LAB_0c810938;
          *puVar11 = (uint)(pbVar10 + 1);
          iVar4 = *pbVar10 - 0x30;
          if (bVar21) {
            puVar3 = (undefined4 *)*unaff_r6;
            pbVar10 = (byte *)*puVar3;
            if ((byte *)puVar3[2] != pbVar10) break;
            goto LAB_0c81088c;
          }
        }
        else {
          if (uVar5 == 0x2d) {
            bVar21 = true;
            goto LAB_0c8107be;
          }
          pbVar10 = pbVar13;
          if (9 < uVar5 - 0x30) goto LAB_0c810938;
          *puVar11 = (uint)(pbVar13 + 1);
          iVar4 = *pbVar13 - 0x30;
        }
        goto LAB_0c81084a;
      }
LAB_0c810938:
      if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
        uVar12 = unaff_r7[6];
        *(uint *)(uVar12 + 0x1c) = (int)pbVar10 - puVar11[1];
        *(undefined1 *)(uVar12 + 0x18) = 0xf;
        return;
      }
      goto LAB_0c810bfe;
    }
    *puVar8 = (uint)((int)unaff_r4 + 1);
    puVar8 = (uint *)*unaff_r6;
    unaff_r4 = (uint *)*puVar8;
    puVar11 = (uint *)puVar8[2];
    if ((unaff_r4 != puVar11) && (uVar5 = (byte)*unaff_r4 - 0x30, (uVar5 & 0xff) < 10)) {
      if (!bVar21) {
        *unaff_r7 = uVar5;
        unaff_r7[1] = (uint)puVar11;
        if (unaff_r7[3] == 0) {
          uVar25 = FUN_0c67ddb8(unaff_r5);
          uVar5 = *unaff_r7;
          puVar11 = (uint *)unaff_r7[1];
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
        else {
          uVar25 = FUN_0c67de40(unaff_r7[4],uVar12);
          uVar5 = *unaff_r7;
          puVar11 = (uint *)unaff_r7[1];
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
      }
      unaff_r7[1] = (uint)unaff_r5;
      iVar18 = 0;
      while ((uVar5 & 0xff) < 10) {
        if ((int)unaff_r10 < 0x11) {
          uVar25 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],0,0x40240000);
          *puVar8 = (uint)((int)unaff_r4 + 1);
          uVar23 = FUN_0c67ddd8((byte)*unaff_r4 - 0x30);
          uVar25 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar25,
                              (int)((ulonglong)uVar25 >> 0x20));
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
          iVar18 = iVar18 + -1;
          iVar4 = FUN_0c67e3cc((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0);
          if (iVar4 != 0) {
            unaff_r10 = unaff_r10 + 1;
          }
        }
        else {
          *puVar8 = (uint)((int)unaff_r4 + 1);
        }
        unaff_r5 = (uint *)*unaff_r6;
        unaff_r4 = (uint *)*unaff_r5;
        puVar11 = (uint *)unaff_r5[2];
        if (unaff_r4 == puVar11) goto LAB_0c810ad4;
        puVar8 = unaff_r5;
        uVar5 = (byte)*unaff_r4 - 0x30;
      }
      unaff_r5 = (uint *)unaff_r7[1];
      if (unaff_r4 != puVar11) {
        bVar21 = true;
        bVar15 = (byte)*unaff_r4;
        goto LAB_0c810786;
      }
LAB_0c810ad4:
      iVar4 = 0;
      goto LAB_0c81088e;
    }
    puVar11 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
    if (puVar11 == (uint *)0x0) {
      uVar12 = unaff_r7[6];
      *(uint *)(uVar12 + 0x1c) = (int)unaff_r4 - puVar8[1];
      *(undefined1 *)(uVar12 + 0x18) = 0xe;
      return;
    }
  } while( true );
LAB_0c8107fa:
  if (9 < *pbVar10 - 0x30) goto LAB_0c81088c;
  *puVar3 = pbVar10 + 1;
  iVar4 = (*pbVar10 - 0x30) + iVar4 * 10;
  if (iVar4 < 0xccccccc) {
    puVar3 = (undefined4 *)*unaff_r6;
    pbVar10 = (byte *)*puVar3;
    pbVar13 = (byte *)puVar3[2];
  }
  else {
    while( true ) {
      puVar3 = (undefined4 *)*unaff_r6;
      pbVar10 = (byte *)*puVar3;
      pbVar13 = (byte *)puVar3[2];
      if (pbVar10 == pbVar13) goto LAB_0c81088c;
      unaff_r5 = (uint *)(*pbVar10 - 0x30);
      if ((uint *)0x9 < unaff_r5) break;
      *puVar3 = pbVar10 + 1;
    }
  }
  if (pbVar10 == pbVar13) goto LAB_0c81088c;
  goto LAB_0c8107fa;
LAB_0c81084a:
  do {
    puVar3 = (undefined4 *)*unaff_r6;
    pbVar10 = (byte *)*puVar3;
    if ((pbVar10 == (byte *)puVar3[2]) || (9 < *pbVar10 - 0x30)) goto LAB_0c81088e;
    *puVar3 = pbVar10 + 1;
    iVar4 = (*pbVar10 - 0x30) + iVar4 * 10;
  } while (iVar4 <= 0x134 - iVar18);
  if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
LAB_0c81087a:
    uVar12 = unaff_r7[6];
    *(uint *)(uVar12 + 0x1c) = unaff_r7[2];
    *(undefined1 *)(uVar12 + 0x18) = 0xd;
    return;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  puVar11 = extraout_r1_00;
LAB_0c810c26:
  iVar4 = *(int *)(unaff_r7[5] + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(unaff_r7[5] + 0x18) == 0) {
      uVar6 = FUN_0c689664(1);
      uVar12 = unaff_r7[5];
      *(undefined4 *)(uVar12 + 0x18) = uVar6;
      *(undefined4 *)(uVar12 + 0x1c) = uVar6;
      unaff_r6 = *(uint **)(uVar12 + 0x24);
      iVar4 = *(int *)(uVar12 + 0x20);
    }
    puVar11 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar11 = (uint *)((int)puVar11 + (((uint)((int)puVar11 + (1 - iVar4)) >> 1) - iVar4));
  }
  unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
  unaff_r4 = unaff_r6 + 4;
  if (unaff_r6 + 4 < puVar11) {
    unaff_r4 = puVar11;
  }
  if (unaff_r4 != (uint *)0x0) {
    uVar12 = power_event_report_callback(iVar4,unaff_r4);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar12);
    puVar11 = (uint *)unaff_r7[5];
    unaff_r4 = (uint *)((int)unaff_r4 + uVar12);
    puVar14 = unaff_r6 + 4;
    puVar11[8] = uVar12;
    puVar11[9] = (uint)unaff_r6;
    puVar11[10] = (uint)unaff_r4;
    if (puVar14 <= unaff_r4) {
LAB_0c810656:
      *(uint **)(unaff_r7[5] + 0x24) = puVar14;
      if (unaff_r6 == (uint *)0x0) {
        return;
      }
      if ((int)unaff_r5 < 1) {
        uVar7 = 0x1f6;
      }
      else {
        uVar7 = 0xb6;
      }
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      *unaff_r6 = -(int)unaff_r5;
      unaff_r6[1] = -(int)unaff_r5 >> 0x1f;
      *(undefined2 *)((int)unaff_r6 + 0xe) = uVar7;
      return;
    }
    goto LAB_0c810be8;
  }
LAB_0c810d68:
  aod_alarm_cb();
  puVar11 = (uint *)unaff_r7[5];
  puVar11[8] = (uint)unaff_r4;
  puVar11[9] = (uint)unaff_r6;
  puVar11[10] = (uint)unaff_r4;
  goto LAB_0c810be8;
LAB_0c810a7a:
  uVar25 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar4 * 8 + 0x2cda1bf8),
                            *(undefined4 *)(iVar4 * 8 + 0x2cda1bfc));
LAB_0c8108c6:
  unaff_r5 = (uint *)((ulonglong)uVar25 >> 0x20);
  unaff_r4 = (uint *)uVar25;
  if (unaff_r7[7] != 0) {
    unaff_r5 = unaff_r5 + -0x20000000;
  }
  param_4 = unaff_r7[5];
  unaff_r6 = *(uint **)(param_4 + 0x24);
  puVar11 = *(uint **)(param_4 + 0x28);
  puVar8 = unaff_r6 + 4;
  if (puVar8 <= puVar11) {
LAB_0c8108e0:
    *(uint **)(unaff_r7[5] + 0x24) = puVar8;
    if (unaff_r6 != (uint *)0x0) {
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      *unaff_r6 = (uint)unaff_r4;
      unaff_r6[1] = (uint)unaff_r5;
      *(undefined2 *)((int)unaff_r6 + 0xe) = 0x216;
    }
    return;
  }
  goto LAB_0c810ba6;
LAB_0c81088c:
  iVar4 = -iVar4;
LAB_0c81088e:
  iVar4 = iVar4 + iVar18;
  if (iVar4 + 0x134 < 0 != SCARRY4(iVar4,0x134)) {
    if (iVar4 + 0x268 < 0 == SCARRY4(iVar4,0x268)) {
      uVar25 = _fusion_center_update_image(unaff_r7[8],unaff_r7[9],0x85ebc8a0,0x7fe1ccf3);
      iVar4 = (-0x134 - iVar4) * 8;
      uVar25 = _fusion_center_update_image
                         ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                          *(undefined4 *)(iVar4 + 0x2cda1bf8),*(undefined4 *)(iVar4 + 0x2cda1bfc));
    }
    else {
      uVar25 = 0;
    }
    goto LAB_0c8108c6;
  }
  if (iVar4 < 0) {
    uVar25 = _fusion_center_update_image
                       (unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar4 * -8 + 0x2cda1bf8),
                        *(undefined4 *)(iVar4 * -8 + 0x2cda1bfc));
    goto LAB_0c8108c6;
  }
  if (iVar4 < 0x135) goto LAB_0c810a7a;
  FUN_0c124180(0x2cc873ec,0x30,0);
LAB_0c810e46:
  unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
  puVar11 = *(uint **)(unaff_r7[5] + 0x28);
  puVar14 = unaff_r6 + 4;
LAB_0c8104a6:
  if (puVar11 < puVar14) {
    iVar4 = *(int *)(unaff_r7[5] + 0x20);
    if (iVar4 == 0) {
      if (*(int *)(unaff_r7[5] + 0x18) == 0) {
        uVar6 = FUN_0c689664(1);
        uVar5 = unaff_r7[5];
        *(undefined4 *)(uVar5 + 0x18) = uVar6;
        *(undefined4 *)(uVar5 + 0x1c) = uVar6;
        unaff_r6 = *(uint **)(uVar5 + 0x24);
        iVar4 = *(int *)(uVar5 + 0x20);
      }
      puVar11 = *(uint **)(unaff_r7[5] + 0x2c);
    }
    else {
      puVar11 = (uint *)((int)puVar11 + (((uint)((int)puVar11 + (1 - iVar4)) >> 1) - iVar4));
    }
    unaff_r6 = (uint *)((int)unaff_r6 - iVar4);
    unaff_r4 = unaff_r6 + 4;
    if (unaff_r6 + 4 < puVar11) {
      unaff_r4 = puVar11;
    }
    if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
    uVar5 = power_event_report_callback(iVar4,unaff_r4);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar5);
    puVar11 = (uint *)unaff_r7[5];
    unaff_r4 = (uint *)((int)unaff_r4 + uVar5);
    puVar14 = unaff_r6 + 4;
    puVar11[9] = (uint)unaff_r6;
    puVar11[10] = (uint)unaff_r4;
    puVar11[8] = uVar5;
    if (unaff_r4 < puVar14) goto LAB_0c810be8;
  }
  *(uint **)(unaff_r7[5] + 0x24) = puVar14;
  if (unaff_r6 == (uint *)0x0) {
    return;
  }
  uVar16 = unaff_r7[4];
  unaff_r6[2] = 0;
  unaff_r6[3] = 0;
  uVar5 = -uVar16;
  uVar12 = -uVar12 - (uint)(uVar16 != 0);
  *unaff_r6 = uVar5;
  unaff_r6[1] = uVar12;
  if ((int)uVar12 < 0) {
    bVar22 = SBORROW4(uVar12,-1) != SBORROW4(uVar12 + 1,(uint)(uVar5 < 0x80000000));
    iVar4 = (uVar12 + 1) - (uint)(uVar5 < 0x80000000);
    bVar21 = iVar4 < 0;
    if (bVar21 != bVar22) {
      iVar4 = 0x96;
    }
    uVar7 = (undefined2)iVar4;
    if (bVar21 == bVar22) {
      uVar7 = 0xb6;
    }
    *(undefined2 *)((int)unaff_r6 + 0xe) = uVar7;
    return;
  }
joined_r0x0c810986:
  if (uVar12 != 0) {
    *(undefined2 *)((int)unaff_r6 + 0xe) = 0x196;
    return;
  }
  if (0x7fffffff < uVar5) {
    *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1d6;
    return;
  }
  *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1f6;
  return;
}


