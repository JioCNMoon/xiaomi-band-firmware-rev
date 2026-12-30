// FUN_0c8103fc @ 0xc8103fc  (thumb)

void FUN_0c8103fc(undefined4 param_1,byte *param_2,undefined4 *param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  byte bVar14;
  byte *pbVar15;
  uint *puVar16;
  uint uVar17;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  int iVar18;
  uint uVar19;
  uint unaff_r10;
  uint *puVar20;
  char in_ZR;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  
  if (in_ZR == '\0') {
    uVar7 = (uint)*param_4;
    if (uVar7 == 0x2d) {
      *param_3 = param_4 + 1;
      param_3 = (undefined4 *)*unaff_r6;
      pbVar15 = (byte *)*param_3;
      param_2 = (byte *)param_3[2];
      if (param_2 == pbVar15) goto LAB_0c810536;
      unaff_r7[7] = 1;
      uVar7 = (uint)*pbVar15;
      param_2 = pbVar15;
    }
    else {
      unaff_r7[7] = 0;
      param_2 = param_4;
    }
    if (uVar7 == 0x30) {
      unaff_r5 = (uint *)0x0;
      uVar7 = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      bVar21 = false;
      unaff_r10 = 0;
      *param_3 = param_2 + 1;
      puVar20 = (uint *)*unaff_r6;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r4 = (uint *)*puVar20;
      puVar16 = (uint *)puVar20[2];
      goto LAB_0c8106a2;
    }
    if (uVar7 - 0x31 < 9) {
      *param_3 = param_2 + 1;
      puVar20 = (uint *)*unaff_r6;
      unaff_r4 = (uint *)*puVar20;
      unaff_r5 = (uint *)(*param_2 - 0x30);
      if (unaff_r7[7] != 0) {
        puVar16 = (uint *)puVar20[2];
        if (puVar16 != unaff_r4) {
          unaff_r10 = 0;
          puVar10 = (uint *)0xccccccc;
          goto LAB_0c810454;
        }
        unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
        puVar20 = *(uint **)(unaff_r7[5] + 0x28);
        puVar10 = unaff_r6 + 4;
        goto LAB_0c810650;
      }
      puVar16 = (uint *)puVar20[2];
      if (unaff_r4 == puVar16) {
        unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
        puVar20 = *(uint **)(unaff_r7[5] + 0x28);
        puVar10 = unaff_r6 + 4;
        goto LAB_0c8109a8;
      }
      unaff_r10 = unaff_r7[7];
      while( true ) {
        if (9 < (byte)*unaff_r4 - 0x30) {
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          bVar21 = false;
          uVar7 = 0;
          unaff_r7[3] = 0;
          unaff_r7[4] = 0;
          goto LAB_0c8106a2;
        }
        if (((uint *)0x19999998 < unaff_r5) &&
           ((unaff_r5 != (uint *)0x19999999 || (0x35 < (byte)*unaff_r4)))) break;
        *puVar20 = (uint)((int)unaff_r4 + 1);
        uVar7 = *unaff_r4;
        puVar20 = (uint *)*unaff_r6;
        unaff_r4 = (uint *)*puVar20;
        unaff_r5 = (uint *)((int)unaff_r5 * 10 + -0x30 + (uint)(byte)uVar7);
        puVar16 = (uint *)puVar20[2];
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == puVar16) goto LAB_0c810484;
      }
      uVar7 = 0;
      unaff_r7[4] = (uint)unaff_r5;
      if (unaff_r4 == puVar16) {
        unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
        puVar20 = *(uint **)(unaff_r7[5] + 0x28);
        puVar10 = unaff_r6 + 4;
        goto LAB_0c81095a;
      }
      uVar4 = 0x99999999;
      uVar17 = unaff_r7[4];
      do {
        if (9 < (byte)*unaff_r4 - 0x30) {
          bVar21 = false;
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          unaff_r7[4] = uVar17;
          unaff_r7[3] = 1;
          goto LAB_0c8106a2;
        }
        if (0x19999999 < uVar7 || uVar7 + 0xe6666667 < (uint)(0x99999998 < uVar17)) {
          if (uVar7 != 0x19999999 || uVar17 != 0x99999999) goto LAB_0c810a02;
          if (0x35 < (byte)*unaff_r4) {
            unaff_r7[8] = 0x9999999a;
            unaff_r7[9] = 0x43b99999;
            unaff_r7[4] = uVar17;
            puVar10 = puVar20;
            goto LAB_0c810a1a;
          }
        }
        *puVar20 = (uint)((int)unaff_r4 + 1);
        bVar21 = CARRY4(uVar17 * 4,uVar17);
        uVar1 = uVar17 * 5;
        uVar2 = uVar17 >> 0x1e;
        puVar20 = (uint *)*unaff_r6;
        uVar19 = uVar17 * 10;
        uVar9 = (byte)*unaff_r4 - 0x30;
        uVar17 = uVar9 + uVar19;
        uVar7 = (uVar7 + (uVar7 << 2 | uVar2) + (uint)bVar21) * 2 + (uint)CARRY4(uVar1,uVar1) +
                (uint)CARRY4(uVar9,uVar19);
        puVar16 = (uint *)puVar20[2];
        unaff_r4 = (uint *)*puVar20;
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == puVar16) {
          unaff_r7[4] = uVar17;
          unaff_r7[3] = 1;
          goto LAB_0c81048c;
        }
      } while( true );
    }
  }
LAB_0c810536:
  uVar7 = (uint)*(byte *)(unaff_r7[6] + 0x18);
  if (uVar7 == 0) {
    uVar7 = unaff_r7[6];
    *(int *)(uVar7 + 0x1c) = (int)param_2 - param_3[1];
    *(undefined1 *)(uVar7 + 0x18) = 3;
    return;
  }
  FUN_0c124180(0x2cc87374,0x4b2,0);
  puVar20 = extraout_r1;
LAB_0c810ba6:
  iVar13 = *(int *)(uVar7 + 0x20);
  if (iVar13 == 0) {
    if (*(int *)(uVar7 + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      uVar7 = unaff_r7[5];
      *(undefined4 *)(uVar7 + 0x18) = uVar5;
      *(undefined4 *)(uVar7 + 0x1c) = uVar5;
      unaff_r6 = *(uint **)(uVar7 + 0x24);
      iVar13 = *(int *)(uVar7 + 0x20);
    }
    puVar20 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar20 = (uint *)((int)puVar20 + (((uint)((int)puVar20 + (1 - iVar13)) >> 1) - iVar13));
  }
  unaff_r6 = (uint *)((int)unaff_r6 - iVar13);
  puVar10 = unaff_r6 + 4;
  if (unaff_r6 + 4 < puVar20) {
    puVar10 = puVar20;
  }
  if (puVar10 == (uint *)0x0) {
    aod_alarm_cb();
    puVar16 = (uint *)unaff_r7[5];
    puVar16[8] = 0;
    puVar16[9] = (uint)unaff_r6;
    puVar16[10] = 0;
  }
  else {
    uVar7 = power_event_report_callback(iVar13,puVar10);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar7);
    puVar16 = (uint *)unaff_r7[5];
    puVar12 = unaff_r6 + 4;
    puVar16[9] = (uint)unaff_r6;
    puVar16[10] = uVar7 + (int)puVar10;
    puVar16[8] = uVar7;
    if (puVar12 <= (uint *)(uVar7 + (int)puVar10)) goto LAB_0c8108e0;
  }
LAB_0c810be8:
  FUN_0c124180(0x2cc8eb74,0x81,0);
  do {
    FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c810bfe:
    puVar10 = (uint *)0x0;
    uVar25 = FUN_0c124180(0x2cc87374,0x52b);
    do {
      puVar20 = (uint *)((ulonglong)uVar25 >> 0x20);
      if ((int)uVar25 == 0x39) break;
      do {
        *puVar20 = (uint)((int)unaff_r4 + 1);
        uVar7 = *unaff_r4;
        puVar20 = (uint *)*unaff_r6;
        unaff_r4 = (uint *)*puVar20;
        unaff_r5 = (uint *)((int)unaff_r5 * 10 + -0x30 + (uint)(byte)uVar7);
        puVar16 = (uint *)puVar20[2];
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == puVar16) goto LAB_0c810484;
LAB_0c810454:
        uVar25 = CONCAT44(puVar20,(uint)(byte)*unaff_r4);
        if (9 < (byte)*unaff_r4 - 0x30) {
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          bVar21 = false;
          uVar7 = 0;
          unaff_r7[3] = 0;
          unaff_r7[4] = 0;
          goto LAB_0c8106a2;
        }
      } while (unaff_r5 < puVar10);
    } while (unaff_r5 == puVar10);
    uVar7 = 0;
    unaff_r7[4] = (uint)unaff_r5;
    if (unaff_r4 == puVar16) goto LAB_0c810e46;
    uVar4 = 0xcccccccc;
    uVar2 = 0xccccccc;
    uVar17 = unaff_r7[4];
    while (uVar24 = (ulonglong)CONCAT14((byte)*unaff_r4,uVar2), (byte)*unaff_r4 - 0x30 < 10) {
      uVar19 = uVar7;
      if (uVar2 < uVar7 || uVar7 - uVar2 < (uint)(0xcccccccb < uVar17)) {
        do {
          uVar7 = uVar19;
          uVar2 = (uint)uVar24;
          if (uVar7 == uVar2 && uVar17 == uVar4) {
            if ((int)(uVar24 >> 0x20) != 0x39) break;
            unaff_r7[8] = 0x9999999a;
            unaff_r7[9] = 0x43a99999;
            unaff_r7[4] = uVar17;
            puVar10 = puVar20;
          }
          else {
LAB_0c810a02:
            unaff_r7[3] = (uint)puVar16;
            unaff_r7[4] = uVar17;
            uVar25 = FUN_0c67de40(uVar17,uVar7);
            *(undefined8 *)(unaff_r7 + 8) = uVar25;
            puVar16 = (uint *)unaff_r7[3];
            puVar10 = puVar20;
          }
LAB_0c810a1a:
          if (puVar16 == unaff_r4) goto LAB_0c810a78;
          unaff_r7[3] = (uint)unaff_r5;
          uVar25 = *(undefined8 *)(unaff_r7 + 8);
          puVar20 = unaff_r4;
          while( true ) {
            uVar19 = (uint)((ulonglong)uVar25 >> 0x20);
            if (9 < (byte)*puVar20 - 0x30) {
              bVar21 = true;
              *(undefined8 *)(unaff_r7 + 8) = uVar25;
              unaff_r5 = (uint *)unaff_r7[3];
              unaff_r7[3] = 1;
              unaff_r4 = puVar20;
              puVar20 = puVar10;
              goto LAB_0c8106a2;
            }
            iVar13 = FUN_0c67e3b8((int)uVar25,uVar19,0x99999999,0x7fb99999);
            if (iVar13 != 0) break;
            uVar25 = _fusion_async_cb((int)uVar25,uVar19,0,0x40240000);
            *puVar10 = (uint)((int)puVar20 + 1);
            uVar23 = FUN_0c67ddd8((byte)*puVar20 - 0x30);
            uVar25 = fusion_center_subscribe_all
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar25,
                                (int)((ulonglong)uVar25 >> 0x20));
            puVar10 = (uint *)*unaff_r6;
            puVar20 = (uint *)*puVar10;
            puVar16 = (uint *)puVar10[2];
            if (puVar20 == puVar16) {
              *(undefined8 *)(unaff_r7 + 8) = uVar25;
              unaff_r10 = uVar7;
              goto LAB_0c810a78;
            }
          }
          puVar16 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
          if (puVar16 == (uint *)0x0) goto LAB_0c81087a;
          unaff_r4 = (uint *)0x0;
          uVar17 = 0xc810aa9;
          uVar24 = FUN_0c124180(0x2cc87374,0x4d3);
          unaff_r5 = puVar10;
          unaff_r10 = uVar7;
        } while( true );
      }
      *puVar20 = (uint)((int)unaff_r4 + 1);
      bVar21 = CARRY4(uVar17 * 4,uVar17);
      uVar9 = uVar17 * 5;
      uVar19 = uVar17 >> 0x1e;
      puVar20 = (uint *)*unaff_r6;
      uVar1 = uVar17 * 10;
      uVar8 = (byte)*unaff_r4 - 0x30;
      uVar17 = uVar8 + uVar1;
      uVar7 = (uVar7 + (uVar7 << 2 | uVar19) + (uint)bVar21) * 2 + (uint)CARRY4(uVar9,uVar9) +
              (uint)CARRY4(uVar8,uVar1);
      puVar16 = (uint *)puVar20[2];
      unaff_r4 = (uint *)*puVar20;
      unaff_r10 = unaff_r10 + 1;
      if (unaff_r4 == puVar16) {
        unaff_r7[4] = uVar17;
        unaff_r7[3] = unaff_r7[7];
        goto LAB_0c81048c;
      }
    }
    bVar21 = false;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[4] = uVar17;
    unaff_r7[3] = unaff_r7[7];
LAB_0c8106a2:
    if (unaff_r4 == puVar16) {
      if (!bVar21) goto LAB_0c81048c;
LAB_0c810a78:
      iVar13 = 0;
      goto LAB_0c810a7a;
    }
    bVar14 = (byte)*unaff_r4;
    if (bVar14 != 0x2e) {
      iVar18 = 0;
LAB_0c810786:
      if ((bVar14 != 0x65) && (bVar14 != 0x45)) {
        if (bVar21) goto LAB_0c810ad4;
        goto LAB_0c81048c;
      }
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
      *puVar20 = (uint)unaff_r4;
      if (!bVar21) {
        if (unaff_r7[3] == 0) {
          uVar25 = FUN_0c67ddb8(unaff_r5);
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
        else {
          uVar25 = FUN_0c67de40(unaff_r7[4],uVar7);
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
      }
      puVar16 = (uint *)*unaff_r6;
      pbVar11 = (byte *)*puVar16;
      pbVar15 = (byte *)puVar16[2];
      if (pbVar11 != (byte *)puVar16[2]) {
        uVar4 = (uint)*pbVar11;
        if (uVar4 == 0x2b) {
          bVar21 = false;
LAB_0c8107be:
          *puVar16 = (uint)(pbVar11 + 1);
          puVar16 = (uint *)*unaff_r6;
          pbVar15 = (byte *)*puVar16;
          if ((pbVar15 == (byte *)puVar16[2]) || (9 < *pbVar15 - 0x30)) goto LAB_0c810938;
          *puVar16 = (uint)(pbVar15 + 1);
          iVar13 = *pbVar15 - 0x30;
          if (bVar21) {
            puVar3 = (undefined4 *)*unaff_r6;
            pbVar15 = (byte *)*puVar3;
            if ((byte *)puVar3[2] != pbVar15) goto LAB_0c8107fa;
            goto LAB_0c81088c;
          }
        }
        else {
          if (uVar4 == 0x2d) {
            bVar21 = true;
            goto LAB_0c8107be;
          }
          pbVar15 = pbVar11;
          if (9 < uVar4 - 0x30) goto LAB_0c810938;
          *puVar16 = (uint)(pbVar11 + 1);
          iVar13 = *pbVar11 - 0x30;
        }
        goto LAB_0c81084a;
      }
LAB_0c810938:
      if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
        uVar7 = unaff_r7[6];
        *(uint *)(uVar7 + 0x1c) = (int)pbVar15 - puVar16[1];
        *(undefined1 *)(uVar7 + 0x18) = 0xf;
        return;
      }
      goto LAB_0c810bfe;
    }
    *puVar20 = (uint)((int)unaff_r4 + 1);
    puVar20 = (uint *)*unaff_r6;
    unaff_r4 = (uint *)*puVar20;
    puVar16 = (uint *)puVar20[2];
    if ((unaff_r4 != puVar16) && (uVar4 = (byte)*unaff_r4 - 0x30, (uVar4 & 0xff) < 10)) {
      if (!bVar21) {
        *unaff_r7 = uVar4;
        unaff_r7[1] = (uint)puVar16;
        if (unaff_r7[3] == 0) {
          uVar25 = FUN_0c67ddb8(unaff_r5);
          uVar4 = *unaff_r7;
          puVar16 = (uint *)unaff_r7[1];
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
        else {
          uVar25 = FUN_0c67de40(unaff_r7[4],uVar7);
          uVar4 = *unaff_r7;
          puVar16 = (uint *)unaff_r7[1];
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
        }
      }
      unaff_r7[1] = (uint)unaff_r5;
      iVar18 = 0;
      while ((uVar4 & 0xff) < 10) {
        if ((int)unaff_r10 < 0x11) {
          uVar25 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],0,0x40240000);
          *puVar20 = (uint)((int)unaff_r4 + 1);
          uVar23 = FUN_0c67ddd8((byte)*unaff_r4 - 0x30);
          uVar25 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar25,
                              (int)((ulonglong)uVar25 >> 0x20));
          *(undefined8 *)(unaff_r7 + 8) = uVar25;
          iVar18 = iVar18 + -1;
          iVar13 = FUN_0c67e3cc((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0);
          if (iVar13 != 0) {
            unaff_r10 = unaff_r10 + 1;
          }
        }
        else {
          *puVar20 = (uint)((int)unaff_r4 + 1);
        }
        unaff_r5 = (uint *)*unaff_r6;
        unaff_r4 = (uint *)*unaff_r5;
        puVar16 = (uint *)unaff_r5[2];
        if (unaff_r4 == puVar16) goto LAB_0c810ad4;
        puVar20 = unaff_r5;
        uVar4 = (byte)*unaff_r4 - 0x30;
      }
      unaff_r5 = (uint *)unaff_r7[1];
      if (unaff_r4 != puVar16) {
        bVar21 = true;
        bVar14 = (byte)*unaff_r4;
        goto LAB_0c810786;
      }
LAB_0c810ad4:
      iVar13 = 0;
      goto LAB_0c81088e;
    }
    puVar16 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
    if (puVar16 == (uint *)0x0) {
      uVar7 = unaff_r7[6];
      *(uint *)(uVar7 + 0x1c) = (int)unaff_r4 - puVar20[1];
      *(undefined1 *)(uVar7 + 0x18) = 0xe;
      return;
    }
  } while( true );
LAB_0c810484:
  uVar7 = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
LAB_0c81048c:
  unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
  puVar20 = *(uint **)(unaff_r7[5] + 0x28);
  puVar10 = unaff_r6 + 4;
  if (unaff_r7[3] == 0) {
    if (unaff_r7[7] == 0) {
LAB_0c8109a8:
      if (puVar20 < puVar10) {
        iVar13 = *(int *)(unaff_r7[5] + 0x20);
        if (iVar13 == 0) {
          if (*(int *)(unaff_r7[5] + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            uVar7 = unaff_r7[5];
            *(undefined4 *)(uVar7 + 0x18) = uVar5;
            *(undefined4 *)(uVar7 + 0x1c) = uVar5;
            unaff_r6 = *(uint **)(uVar7 + 0x24);
            iVar13 = *(int *)(uVar7 + 0x20);
          }
          puVar20 = *(uint **)(unaff_r7[5] + 0x2c);
        }
        else {
          puVar20 = (uint *)((int)puVar20 + (((uint)((int)puVar20 + (1 - iVar13)) >> 1) - iVar13));
        }
        unaff_r6 = (uint *)((int)unaff_r6 - iVar13);
        unaff_r4 = unaff_r6 + 4;
        if (unaff_r6 + 4 < puVar20) {
          unaff_r4 = puVar20;
        }
        if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
        uVar7 = power_event_report_callback(iVar13,unaff_r4);
        unaff_r6 = (uint *)((int)unaff_r6 + uVar7);
        puVar16 = (uint *)unaff_r7[5];
        unaff_r4 = (uint *)((int)unaff_r4 + uVar7);
        puVar10 = unaff_r6 + 4;
        puVar16[8] = uVar7;
        puVar16[9] = (uint)unaff_r6;
        puVar16[10] = (uint)unaff_r4;
        if (unaff_r4 < puVar10) goto LAB_0c810be8;
      }
      *(uint **)(unaff_r7[5] + 0x24) = puVar10;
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
LAB_0c810650:
    if (puVar10 <= puVar20) goto LAB_0c810656;
    goto LAB_0c810c26;
  }
  if (unaff_r7[7] == 0) {
LAB_0c81095a:
    if (puVar20 < puVar10) {
      iVar13 = *(int *)(unaff_r7[5] + 0x20);
      if (iVar13 == 0) {
        if (*(int *)(unaff_r7[5] + 0x18) == 0) {
          uVar5 = FUN_0c689664(1);
          uVar4 = unaff_r7[5];
          *(undefined4 *)(uVar4 + 0x18) = uVar5;
          *(undefined4 *)(uVar4 + 0x1c) = uVar5;
          unaff_r6 = *(uint **)(uVar4 + 0x24);
          iVar13 = *(int *)(uVar4 + 0x20);
        }
        puVar20 = *(uint **)(unaff_r7[5] + 0x2c);
      }
      else {
        puVar20 = (uint *)((int)puVar20 + (((uint)((int)puVar20 + (1 - iVar13)) >> 1) - iVar13));
      }
      unaff_r6 = (uint *)((int)unaff_r6 - iVar13);
      unaff_r4 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar20) {
        unaff_r4 = puVar20;
      }
      if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
      uVar4 = power_event_report_callback(iVar13,unaff_r4);
      unaff_r6 = (uint *)((int)unaff_r6 + uVar4);
      puVar16 = (uint *)unaff_r7[5];
      unaff_r4 = (uint *)((int)unaff_r4 + uVar4);
      puVar10 = unaff_r6 + 4;
      puVar16[9] = (uint)unaff_r6;
      puVar16[10] = (uint)unaff_r4;
      puVar16[8] = uVar4;
      if (unaff_r4 < puVar10) goto LAB_0c810be8;
    }
    *(uint **)(unaff_r7[5] + 0x24) = puVar10;
    if (unaff_r6 == (uint *)0x0) {
      return;
    }
    uVar4 = unaff_r7[4];
    *unaff_r6 = uVar4;
    unaff_r6[1] = uVar7;
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    if ((int)uVar7 < 0) {
      *(undefined2 *)((int)unaff_r6 + 0xe) = 0x116;
      return;
    }
    goto joined_r0x0c810986;
  }
  goto LAB_0c8104a6;
LAB_0c8107fa:
  if (9 < *pbVar15 - 0x30) goto LAB_0c81088c;
  *puVar3 = pbVar15 + 1;
  iVar13 = (*pbVar15 - 0x30) + iVar13 * 10;
  if (iVar13 < 0xccccccc) {
    puVar3 = (undefined4 *)*unaff_r6;
    pbVar15 = (byte *)*puVar3;
    pbVar11 = (byte *)puVar3[2];
  }
  else {
    while( true ) {
      puVar3 = (undefined4 *)*unaff_r6;
      pbVar15 = (byte *)*puVar3;
      pbVar11 = (byte *)puVar3[2];
      if (pbVar15 == pbVar11) goto LAB_0c81088c;
      unaff_r5 = (uint *)(*pbVar15 - 0x30);
      if ((uint *)0x9 < unaff_r5) break;
      *puVar3 = pbVar15 + 1;
    }
  }
  if (pbVar15 == pbVar11) goto LAB_0c81088c;
  goto LAB_0c8107fa;
LAB_0c81084a:
  do {
    puVar3 = (undefined4 *)*unaff_r6;
    pbVar15 = (byte *)*puVar3;
    if ((pbVar15 == (byte *)puVar3[2]) || (9 < *pbVar15 - 0x30)) goto LAB_0c81088e;
    *puVar3 = pbVar15 + 1;
    iVar13 = (*pbVar15 - 0x30) + iVar13 * 10;
  } while (iVar13 <= 0x134 - iVar18);
  if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
LAB_0c81087a:
    uVar7 = unaff_r7[6];
    *(uint *)(uVar7 + 0x1c) = unaff_r7[2];
    *(undefined1 *)(uVar7 + 0x18) = 0xd;
    return;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  puVar20 = extraout_r1_00;
LAB_0c810c26:
  iVar13 = *(int *)(unaff_r7[5] + 0x20);
  if (iVar13 == 0) {
    if (*(int *)(unaff_r7[5] + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      uVar7 = unaff_r7[5];
      *(undefined4 *)(uVar7 + 0x18) = uVar5;
      *(undefined4 *)(uVar7 + 0x1c) = uVar5;
      unaff_r6 = *(uint **)(uVar7 + 0x24);
      iVar13 = *(int *)(uVar7 + 0x20);
    }
    puVar20 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar20 = (uint *)((int)puVar20 + (((uint)((int)puVar20 + (1 - iVar13)) >> 1) - iVar13));
  }
  unaff_r6 = (uint *)((int)unaff_r6 - iVar13);
  unaff_r4 = unaff_r6 + 4;
  if (unaff_r6 + 4 < puVar20) {
    unaff_r4 = puVar20;
  }
  if (unaff_r4 != (uint *)0x0) {
    uVar7 = power_event_report_callback(iVar13,unaff_r4);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar7);
    puVar16 = (uint *)unaff_r7[5];
    unaff_r4 = (uint *)((int)unaff_r4 + uVar7);
    puVar10 = unaff_r6 + 4;
    puVar16[8] = uVar7;
    puVar16[9] = (uint)unaff_r6;
    puVar16[10] = (uint)unaff_r4;
    if (unaff_r4 < puVar10) goto LAB_0c810be8;
LAB_0c810656:
    *(uint **)(unaff_r7[5] + 0x24) = puVar10;
    if (unaff_r6 == (uint *)0x0) {
      return;
    }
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
    return;
  }
  goto LAB_0c810d68;
LAB_0c810a7a:
  uVar25 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar13 * 8 + 0x2cda1bf8),
                            *(undefined4 *)(iVar13 * 8 + 0x2cda1bfc));
LAB_0c8108c6:
  unaff_r5 = (uint *)((ulonglong)uVar25 >> 0x20);
  unaff_r4 = (uint *)uVar25;
  if (unaff_r7[7] != 0) {
    unaff_r5 = unaff_r5 + -0x20000000;
  }
  uVar7 = unaff_r7[5];
  unaff_r6 = *(uint **)(uVar7 + 0x24);
  puVar20 = *(uint **)(uVar7 + 0x28);
  puVar12 = unaff_r6 + 4;
  if (puVar12 <= puVar20) {
LAB_0c8108e0:
    *(uint **)(unaff_r7[5] + 0x24) = puVar12;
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
  iVar13 = -iVar13;
LAB_0c81088e:
  iVar13 = iVar13 + iVar18;
  if (iVar13 + 0x134 < 0 != SCARRY4(iVar13,0x134)) {
    if (iVar13 + 0x268 < 0 == SCARRY4(iVar13,0x268)) {
      uVar25 = _fusion_center_update_image(unaff_r7[8],unaff_r7[9],0x85ebc8a0,0x7fe1ccf3);
      iVar13 = (-0x134 - iVar13) * 8;
      uVar25 = _fusion_center_update_image
                         ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),
                          *(undefined4 *)(iVar13 + 0x2cda1bf8),*(undefined4 *)(iVar13 + 0x2cda1bfc))
      ;
    }
    else {
      uVar25 = 0;
    }
    goto LAB_0c8108c6;
  }
  if (iVar13 < 0) {
    uVar25 = _fusion_center_update_image
                       (unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar13 * -8 + 0x2cda1bf8),
                        *(undefined4 *)(iVar13 * -8 + 0x2cda1bfc));
    goto LAB_0c8108c6;
  }
  if (iVar13 < 0x135) goto LAB_0c810a7a;
  FUN_0c124180(0x2cc873ec,0x30,0);
LAB_0c810e46:
  unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
  puVar20 = *(uint **)(unaff_r7[5] + 0x28);
  puVar10 = unaff_r6 + 4;
LAB_0c8104a6:
  if (puVar20 < puVar10) {
    iVar13 = *(int *)(unaff_r7[5] + 0x20);
    if (iVar13 == 0) {
      if (*(int *)(unaff_r7[5] + 0x18) == 0) {
        uVar5 = FUN_0c689664(1);
        uVar4 = unaff_r7[5];
        *(undefined4 *)(uVar4 + 0x18) = uVar5;
        *(undefined4 *)(uVar4 + 0x1c) = uVar5;
        unaff_r6 = *(uint **)(uVar4 + 0x24);
        iVar13 = *(int *)(uVar4 + 0x20);
      }
      puVar20 = *(uint **)(unaff_r7[5] + 0x2c);
    }
    else {
      puVar20 = (uint *)((int)puVar20 + (((uint)((int)puVar20 + (1 - iVar13)) >> 1) - iVar13));
    }
    unaff_r6 = (uint *)((int)unaff_r6 - iVar13);
    unaff_r4 = unaff_r6 + 4;
    if (unaff_r6 + 4 < puVar20) {
      unaff_r4 = puVar20;
    }
    if (unaff_r4 == (uint *)0x0) {
LAB_0c810d68:
      aod_alarm_cb();
      puVar16 = (uint *)unaff_r7[5];
      puVar16[8] = (uint)unaff_r4;
      puVar16[9] = (uint)unaff_r6;
      puVar16[10] = (uint)unaff_r4;
      goto LAB_0c810be8;
    }
    uVar4 = power_event_report_callback(iVar13,unaff_r4);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar4);
    puVar16 = (uint *)unaff_r7[5];
    unaff_r4 = (uint *)((int)unaff_r4 + uVar4);
    puVar10 = unaff_r6 + 4;
    puVar16[9] = (uint)unaff_r6;
    puVar16[10] = (uint)unaff_r4;
    puVar16[8] = uVar4;
    if (unaff_r4 < puVar10) goto LAB_0c810be8;
  }
  *(uint **)(unaff_r7[5] + 0x24) = puVar10;
  if (unaff_r6 == (uint *)0x0) {
    return;
  }
  uVar17 = unaff_r7[4];
  unaff_r6[2] = 0;
  unaff_r6[3] = 0;
  uVar4 = -uVar17;
  uVar7 = -uVar7 - (uint)(uVar17 != 0);
  *unaff_r6 = uVar4;
  unaff_r6[1] = uVar7;
  if ((int)uVar7 < 0) {
    bVar22 = SBORROW4(uVar7,-1) != SBORROW4(uVar7 + 1,(uint)(uVar4 < 0x80000000));
    iVar13 = (uVar7 + 1) - (uint)(uVar4 < 0x80000000);
    bVar21 = iVar13 < 0;
    if (bVar21 != bVar22) {
      iVar13 = 0x96;
    }
    uVar6 = (undefined2)iVar13;
    if (bVar21 == bVar22) {
      uVar6 = 0xb6;
    }
    *(undefined2 *)((int)unaff_r6 + 0xe) = uVar6;
    return;
  }
joined_r0x0c810986:
  if (uVar7 != 0) {
    *(undefined2 *)((int)unaff_r6 + 0xe) = 0x196;
    return;
  }
  if (uVar4 < 0x80000000) {
    *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1f6;
    return;
  }
  *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1d6;
  return;
}


