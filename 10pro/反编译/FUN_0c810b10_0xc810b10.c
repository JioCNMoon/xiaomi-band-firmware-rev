// FUN_0c810b10 @ 0xc810b10  (thumb)

void FUN_0c810b10(undefined4 param_1,uint *param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint *extraout_r1;
  uint *puVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint unaff_r10;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  
code_r0x0c810b10:
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[3] = param_3;
  unaff_r7[4] = param_3;
  uVar14 = param_3;
LAB_0c8106a2:
  if (unaff_r4 == param_4) {
    if (param_3 == 0) goto LAB_0c81048c;
    goto LAB_0c810a78;
  }
  bVar11 = (byte)*unaff_r4;
  if (bVar11 == 0x2e) {
    *param_2 = (uint)((int)unaff_r4 + 1);
    param_2 = (uint *)*unaff_r6;
    unaff_r4 = (uint *)*param_2;
    puVar9 = (uint *)param_2[2];
    if ((unaff_r4 == puVar9) || (uVar13 = (byte)*unaff_r4 - 0x30, 9 < (uVar13 & 0xff))) {
      param_4 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
      if (param_4 != (uint *)0x0) goto LAB_0c810bf2;
      uVar14 = unaff_r7[6];
      *(uint *)(uVar14 + 0x1c) = (int)unaff_r4 - param_2[1];
      *(undefined1 *)(uVar14 + 0x18) = 0xe;
      return;
    }
    if (param_3 == 0) {
      *unaff_r7 = uVar13;
      unaff_r7[1] = (uint)puVar9;
      if (unaff_r7[3] == 0) {
        uVar22 = FUN_0c67ddb8(unaff_r5);
        uVar13 = *unaff_r7;
        puVar9 = (uint *)unaff_r7[1];
        *(undefined8 *)(unaff_r7 + 8) = uVar22;
      }
      else {
        uVar22 = FUN_0c67de40(unaff_r7[4],uVar14);
        uVar13 = *unaff_r7;
        puVar9 = (uint *)unaff_r7[1];
        *(undefined8 *)(unaff_r7 + 8) = uVar22;
      }
    }
    unaff_r7[1] = (uint)unaff_r5;
    iVar16 = 0;
    while ((uVar13 & 0xff) < 10) {
      if ((int)unaff_r10 < 0x11) {
        uVar22 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],0,0x40240000);
        *param_2 = (uint)((int)unaff_r4 + 1);
        uVar23 = FUN_0c67ddd8((byte)*unaff_r4 - 0x30);
        uVar22 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
        *(undefined8 *)(unaff_r7 + 8) = uVar22;
        iVar16 = iVar16 + -1;
        iVar3 = FUN_0c67e3cc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0);
        if (iVar3 != 0) {
          unaff_r10 = unaff_r10 + 1;
        }
      }
      else {
        *param_2 = (uint)((int)unaff_r4 + 1);
      }
      unaff_r5 = (uint *)*unaff_r6;
      unaff_r4 = (uint *)*unaff_r5;
      puVar9 = (uint *)unaff_r5[2];
      if (unaff_r4 == puVar9) goto LAB_0c810ad4;
      param_2 = unaff_r5;
      uVar13 = (byte)*unaff_r4 - 0x30;
    }
    unaff_r5 = (uint *)unaff_r7[1];
    if (unaff_r4 != puVar9) {
      param_3 = 1;
      bVar11 = (byte)*unaff_r4;
      goto LAB_0c810786;
    }
  }
  else {
    iVar16 = 0;
LAB_0c810786:
    if ((bVar11 == 0x65) || (bVar11 == 0x45)) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
      *param_2 = (uint)unaff_r4;
      if (param_3 == 0) {
        if (unaff_r7[3] == 0) {
          uVar22 = FUN_0c67ddb8(unaff_r5);
          *(undefined8 *)(unaff_r7 + 8) = uVar22;
        }
        else {
          uVar22 = FUN_0c67de40(unaff_r7[4],uVar14);
          *(undefined8 *)(unaff_r7 + 8) = uVar22;
        }
      }
      param_4 = (uint *)*unaff_r6;
      pbVar10 = (byte *)*param_4;
      pbVar8 = (byte *)param_4[2];
      if (pbVar10 == (byte *)param_4[2]) goto LAB_0c810938;
      uVar13 = (uint)*pbVar10;
      if (uVar13 == 0x2b) {
        bVar20 = false;
LAB_0c8107be:
        *param_4 = (uint)(pbVar10 + 1);
        param_4 = (uint *)*unaff_r6;
        pbVar8 = (byte *)*param_4;
        if ((pbVar8 == (byte *)param_4[2]) || (9 < *pbVar8 - 0x30)) {
LAB_0c810938:
          if (*(char *)(unaff_r7[6] + 0x18) != '\0') goto LAB_0c810bfe;
          uVar14 = unaff_r7[6];
          *(uint *)(uVar14 + 0x1c) = (int)pbVar8 - param_4[1];
          *(undefined1 *)(uVar14 + 0x18) = 0xf;
          return;
        }
        *param_4 = (uint)(pbVar8 + 1);
        iVar3 = *pbVar8 - 0x30;
        if (bVar20) {
          puVar4 = (undefined4 *)*unaff_r6;
          pbVar8 = (byte *)*puVar4;
          if ((byte *)puVar4[2] != pbVar8) {
            while (*pbVar8 - 0x30 < 10) {
              *puVar4 = pbVar8 + 1;
              iVar3 = (*pbVar8 - 0x30) + iVar3 * 10;
              if (iVar3 < 0xccccccc) {
                puVar4 = (undefined4 *)*unaff_r6;
                pbVar8 = (byte *)*puVar4;
                pbVar10 = (byte *)puVar4[2];
              }
              else {
                while( true ) {
                  puVar4 = (undefined4 *)*unaff_r6;
                  pbVar8 = (byte *)*puVar4;
                  pbVar10 = (byte *)puVar4[2];
                  if (pbVar8 == pbVar10) goto LAB_0c81088c;
                  unaff_r5 = (uint *)(*pbVar8 - 0x30);
                  if ((uint *)0x9 < unaff_r5) break;
                  *puVar4 = pbVar8 + 1;
                }
              }
              if (pbVar8 == pbVar10) break;
            }
          }
LAB_0c81088c:
          iVar3 = -iVar3;
          goto LAB_0c81088e;
        }
      }
      else {
        if (uVar13 == 0x2d) {
          bVar20 = true;
          goto LAB_0c8107be;
        }
        pbVar8 = pbVar10;
        if (9 < uVar13 - 0x30) goto LAB_0c810938;
        *param_4 = (uint)(pbVar10 + 1);
        iVar3 = *pbVar10 - 0x30;
      }
      while( true ) {
        puVar4 = (undefined4 *)*unaff_r6;
        pbVar8 = (byte *)*puVar4;
        if ((pbVar8 == (byte *)puVar4[2]) || (9 < *pbVar8 - 0x30)) break;
        *puVar4 = pbVar8 + 1;
        iVar3 = (*pbVar8 - 0x30) + iVar3 * 10;
        if (0x134 - iVar16 < iVar3) {
          if (*(char *)(unaff_r7[6] + 0x18) != '\0') {
            FUN_0c124180(0x2cc87374,0x526,0);
            puVar9 = extraout_r1;
            goto LAB_0c810c26;
          }
LAB_0c81087a:
          uVar14 = unaff_r7[6];
          *(uint *)(uVar14 + 0x1c) = unaff_r7[2];
          *(undefined1 *)(uVar14 + 0x18) = 0xd;
          return;
        }
      }
      goto LAB_0c81088e;
    }
    if (param_3 == 0) goto LAB_0c81048c;
  }
LAB_0c810ad4:
  iVar3 = 0;
LAB_0c81088e:
  iVar3 = iVar3 + iVar16;
  if (iVar3 + 0x134 < 0 == SCARRY4(iVar3,0x134)) {
    if (-1 < iVar3) {
      if (iVar3 < 0x135) goto LAB_0c810a7a;
      FUN_0c124180(0x2cc873ec,0x30,0);
      goto LAB_0c810e46;
    }
    uVar22 = _fusion_center_update_image
                       (unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar3 * -8 + 0x2cda1bf8),
                        *(undefined4 *)(iVar3 * -8 + 0x2cda1bfc));
  }
  else if (iVar3 + 0x268 < 0 == SCARRY4(iVar3,0x268)) {
    uVar22 = _fusion_center_update_image(unaff_r7[8],unaff_r7[9],0x85ebc8a0,0x7fe1ccf3);
    iVar16 = (-0x134 - iVar3) * 8;
    uVar22 = _fusion_center_update_image
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),
                        *(undefined4 *)(iVar16 + 0x2cda1bf8),*(undefined4 *)(iVar16 + 0x2cda1bfc));
  }
  else {
    uVar22 = 0;
  }
LAB_0c8108c6:
  unaff_r5 = (uint *)((ulonglong)uVar22 >> 0x20);
  unaff_r4 = (uint *)uVar22;
  if (unaff_r7[7] != 0) {
    unaff_r5 = unaff_r5 + -0x20000000;
  }
  uVar14 = unaff_r7[5];
  unaff_r6 = *(uint **)(uVar14 + 0x24);
  puVar9 = *(uint **)(uVar14 + 0x28);
  puVar15 = unaff_r6 + 4;
  if (puVar15 <= puVar9) {
LAB_0c8108e0:
    *(uint **)(unaff_r7[5] + 0x24) = puVar15;
    if (unaff_r6 == (uint *)0x0) {
      return;
    }
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    *unaff_r6 = (uint)unaff_r4;
    unaff_r6[1] = (uint)unaff_r5;
    *(undefined2 *)((int)unaff_r6 + 0xe) = 0x216;
    return;
  }
  iVar16 = *(int *)(uVar14 + 0x20);
  if (iVar16 == 0) {
    if (*(int *)(uVar14 + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      uVar14 = unaff_r7[5];
      *(undefined4 *)(uVar14 + 0x18) = uVar5;
      *(undefined4 *)(uVar14 + 0x1c) = uVar5;
      unaff_r6 = *(uint **)(uVar14 + 0x24);
      iVar16 = *(int *)(uVar14 + 0x20);
    }
    puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar16)) >> 1) - iVar16));
  }
  unaff_r6 = (uint *)((int)unaff_r6 - iVar16);
  puVar17 = unaff_r6 + 4;
  if (unaff_r6 + 4 < puVar9) {
    puVar17 = puVar9;
  }
  if (puVar17 == (uint *)0x0) {
    aod_alarm_cb();
    param_4 = (uint *)unaff_r7[5];
    param_4[8] = 0;
    param_4[9] = (uint)unaff_r6;
    param_4[10] = 0;
  }
  else {
    uVar14 = power_event_report_callback(iVar16,puVar17);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
    param_4 = (uint *)unaff_r7[5];
    puVar15 = unaff_r6 + 4;
    param_4[9] = (uint)unaff_r6;
    param_4[10] = uVar14 + (int)puVar17;
    param_4[8] = uVar14;
    if (puVar15 <= (uint *)(uVar14 + (int)puVar17)) goto LAB_0c8108e0;
  }
LAB_0c810be8:
  do {
    FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c810bf2:
    FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c810bfe:
    puVar9 = (uint *)0x0;
    uVar22 = FUN_0c124180(0x2cc87374,0x52b);
    do {
      param_2 = (uint *)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 == 0x39) break;
      do {
        *param_2 = (uint)((int)unaff_r4 + 1);
        uVar14 = *unaff_r4;
        param_2 = (uint *)*unaff_r6;
        unaff_r4 = (uint *)*param_2;
        unaff_r5 = (uint *)((int)unaff_r5 * 10 + -0x30 + (uint)(byte)uVar14);
        param_4 = (uint *)param_2[2];
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r4 == param_4) {
          uVar14 = 0;
          unaff_r7[3] = 0;
          unaff_r7[4] = 0;
          goto LAB_0c81048c;
        }
        uVar22 = CONCAT44(param_2,(uint)(byte)*unaff_r4);
        if (9 < (byte)*unaff_r4 - 0x30) {
          param_3 = 0;
          goto code_r0x0c810b10;
        }
      } while (unaff_r5 < puVar9);
    } while (unaff_r5 == puVar9);
    uVar14 = 0;
    unaff_r7[4] = (uint)unaff_r5;
    if (unaff_r4 == param_4) {
LAB_0c810e46:
      unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
      puVar9 = *(uint **)(unaff_r7[5] + 0x28);
      puVar15 = unaff_r6 + 4;
LAB_0c8104a6:
      if (puVar9 < puVar15) {
        iVar16 = *(int *)(unaff_r7[5] + 0x20);
        if (iVar16 == 0) {
          if (*(int *)(unaff_r7[5] + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            uVar13 = unaff_r7[5];
            *(undefined4 *)(uVar13 + 0x18) = uVar5;
            *(undefined4 *)(uVar13 + 0x1c) = uVar5;
            unaff_r6 = *(uint **)(uVar13 + 0x24);
            iVar16 = *(int *)(uVar13 + 0x20);
          }
          puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
        }
        else {
          puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar16)) >> 1) - iVar16));
        }
        unaff_r6 = (uint *)((int)unaff_r6 - iVar16);
        unaff_r4 = unaff_r6 + 4;
        if (unaff_r6 + 4 < puVar9) {
          unaff_r4 = puVar9;
        }
        if (unaff_r4 == (uint *)0x0) {
LAB_0c810d68:
          aod_alarm_cb();
          param_4 = (uint *)unaff_r7[5];
          param_4[8] = (uint)unaff_r4;
          param_4[9] = (uint)unaff_r6;
          param_4[10] = (uint)unaff_r4;
          goto LAB_0c810be8;
        }
        uVar13 = power_event_report_callback(iVar16,unaff_r4);
        unaff_r6 = (uint *)((int)unaff_r6 + uVar13);
        param_4 = (uint *)unaff_r7[5];
        unaff_r4 = (uint *)((int)unaff_r4 + uVar13);
        puVar15 = unaff_r6 + 4;
        param_4[9] = (uint)unaff_r6;
        param_4[10] = (uint)unaff_r4;
        param_4[8] = uVar13;
        if (unaff_r4 < puVar15) goto LAB_0c810be8;
      }
      *(uint **)(unaff_r7[5] + 0x24) = puVar15;
      if (unaff_r6 == (uint *)0x0) {
        return;
      }
      uVar12 = unaff_r7[4];
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      uVar13 = -uVar12;
      uVar14 = -uVar14 - (uint)(uVar12 != 0);
      *unaff_r6 = uVar13;
      unaff_r6[1] = uVar14;
      if ((int)uVar14 < 0) {
        bVar21 = SBORROW4(uVar14,-1) != SBORROW4(uVar14 + 1,(uint)(uVar13 < 0x80000000));
        iVar16 = (uVar14 + 1) - (uint)(uVar13 < 0x80000000);
        bVar20 = iVar16 < 0;
        if (bVar20 != bVar21) {
          iVar16 = 0x96;
        }
        uVar6 = (undefined2)iVar16;
        if (bVar20 == bVar21) {
          uVar6 = 0xb6;
        }
        *(undefined2 *)((int)unaff_r6 + 0xe) = uVar6;
        return;
      }
joined_r0x0c8104d2:
      if (uVar14 != 0) {
        *(undefined2 *)((int)unaff_r6 + 0xe) = 0x196;
        return;
      }
      if (uVar13 < 0x80000000) {
        *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1f6;
        return;
      }
      *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1d6;
      return;
    }
    uVar12 = 0xcccccccc;
    uVar13 = 0xccccccc;
    uVar19 = unaff_r7[4];
    do {
      uVar24 = (ulonglong)CONCAT14((byte)*unaff_r4,uVar13);
      if (9 < (byte)*unaff_r4 - 0x30) {
        param_3 = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        unaff_r7[4] = uVar19;
        unaff_r7[3] = unaff_r7[7];
        goto LAB_0c8106a2;
      }
      puVar9 = unaff_r5;
      uVar18 = uVar14;
      if (uVar13 < uVar14 || uVar14 - uVar13 < (uint)(0xcccccccb < uVar19)) {
        do {
          uVar14 = uVar18;
          uVar13 = (uint)uVar24;
          if (uVar14 == uVar13 && uVar19 == uVar12) {
            if ((int)(uVar24 >> 0x20) != 0x39) break;
            unaff_r7[8] = 0x9999999a;
            unaff_r7[9] = 0x43a99999;
            unaff_r7[4] = uVar19;
          }
          else {
            unaff_r7[3] = (uint)param_4;
            unaff_r7[4] = uVar19;
            uVar22 = FUN_0c67de40(uVar19,uVar14);
            *(undefined8 *)(unaff_r7 + 8) = uVar22;
            param_4 = (uint *)unaff_r7[3];
          }
          if (param_4 == unaff_r4) goto LAB_0c810a78;
          unaff_r7[3] = (uint)puVar9;
          uVar22 = *(undefined8 *)(unaff_r7 + 8);
          puVar15 = unaff_r4;
          puVar9 = param_2;
          while( true ) {
            uVar18 = (uint)((ulonglong)uVar22 >> 0x20);
            if (9 < (byte)*puVar15 - 0x30) {
              *(undefined8 *)(unaff_r7 + 8) = uVar22;
              param_3 = 1;
              unaff_r5 = (uint *)unaff_r7[3];
              unaff_r7[3] = 1;
              unaff_r4 = puVar15;
              param_2 = puVar9;
              goto LAB_0c8106a2;
            }
            iVar16 = FUN_0c67e3b8((int)uVar22,uVar18,0x99999999,0x7fb99999);
            if (iVar16 != 0) break;
            uVar22 = _fusion_async_cb((int)uVar22,uVar18,0,0x40240000);
            *puVar9 = (uint)((int)puVar15 + 1);
            uVar23 = FUN_0c67ddd8((byte)*puVar15 - 0x30);
            uVar22 = fusion_center_subscribe_all
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
            puVar9 = (uint *)*unaff_r6;
            puVar15 = (uint *)*puVar9;
            param_4 = (uint *)puVar9[2];
            if (puVar15 == param_4) {
              *(undefined8 *)(unaff_r7 + 8) = uVar22;
              unaff_r10 = uVar14;
              goto LAB_0c810a78;
            }
          }
          param_4 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
          if (param_4 == (uint *)0x0) goto LAB_0c81087a;
          unaff_r4 = (uint *)0x0;
          uVar19 = 0xc810aa9;
          uVar24 = FUN_0c124180(0x2cc87374,0x4d3);
          param_2 = puVar15;
          unaff_r10 = uVar14;
        } while( true );
      }
      *param_2 = (uint)((int)unaff_r4 + 1);
      bVar20 = CARRY4(uVar19 * 4,uVar19);
      uVar2 = uVar19 * 5;
      uVar18 = uVar19 >> 0x1e;
      param_2 = (uint *)*unaff_r6;
      uVar1 = uVar19 * 10;
      uVar7 = (byte)*unaff_r4 - 0x30;
      uVar19 = uVar7 + uVar1;
      uVar14 = (uVar14 + (uVar14 << 2 | uVar18) + (uint)bVar20) * 2 + (uint)CARRY4(uVar2,uVar2) +
               (uint)CARRY4(uVar7,uVar1);
      param_4 = (uint *)param_2[2];
      unaff_r4 = (uint *)*param_2;
      unaff_r10 = unaff_r10 + 1;
      unaff_r5 = puVar9;
    } while (unaff_r4 != param_4);
    unaff_r7[4] = uVar19;
    unaff_r7[3] = unaff_r7[7];
LAB_0c81048c:
    unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
    puVar9 = *(uint **)(unaff_r7[5] + 0x28);
    puVar15 = unaff_r6 + 4;
    if (unaff_r7[3] != 0) {
      if (unaff_r7[7] != 0) goto LAB_0c8104a6;
      if (puVar9 < puVar15) {
        iVar16 = *(int *)(unaff_r7[5] + 0x20);
        if (iVar16 == 0) {
          if (*(int *)(unaff_r7[5] + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            uVar13 = unaff_r7[5];
            *(undefined4 *)(uVar13 + 0x18) = uVar5;
            *(undefined4 *)(uVar13 + 0x1c) = uVar5;
            unaff_r6 = *(uint **)(uVar13 + 0x24);
            iVar16 = *(int *)(uVar13 + 0x20);
          }
          puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
        }
        else {
          puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar16)) >> 1) - iVar16));
        }
        unaff_r6 = (uint *)((int)unaff_r6 - iVar16);
        unaff_r4 = unaff_r6 + 4;
        if (unaff_r6 + 4 < puVar9) {
          unaff_r4 = puVar9;
        }
        if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
        uVar13 = power_event_report_callback(iVar16,unaff_r4);
        unaff_r6 = (uint *)((int)unaff_r6 + uVar13);
        param_4 = (uint *)unaff_r7[5];
        unaff_r4 = (uint *)((int)unaff_r4 + uVar13);
        puVar15 = unaff_r6 + 4;
        param_4[9] = (uint)unaff_r6;
        param_4[10] = (uint)unaff_r4;
        param_4[8] = uVar13;
        if (unaff_r4 < puVar15) goto LAB_0c810be8;
      }
      *(uint **)(unaff_r7[5] + 0x24) = puVar15;
      if (unaff_r6 == (uint *)0x0) {
        return;
      }
      uVar13 = unaff_r7[4];
      *unaff_r6 = uVar13;
      unaff_r6[1] = uVar14;
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      if ((int)uVar14 < 0) {
        *(undefined2 *)((int)unaff_r6 + 0xe) = 0x116;
        return;
      }
      goto joined_r0x0c8104d2;
    }
    if (unaff_r7[7] == 0) {
      if (puVar15 <= puVar9) goto LAB_0c8109ae;
      iVar16 = *(int *)(unaff_r7[5] + 0x20);
      if (iVar16 == 0) {
        if (*(int *)(unaff_r7[5] + 0x18) == 0) {
          uVar5 = FUN_0c689664(1);
          uVar14 = unaff_r7[5];
          *(undefined4 *)(uVar14 + 0x18) = uVar5;
          *(undefined4 *)(uVar14 + 0x1c) = uVar5;
          unaff_r6 = *(uint **)(uVar14 + 0x24);
          iVar16 = *(int *)(uVar14 + 0x20);
        }
        puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
      }
      else {
        puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar16)) >> 1) - iVar16));
      }
      unaff_r6 = (uint *)((int)unaff_r6 - iVar16);
      unaff_r4 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar9) {
        unaff_r4 = puVar9;
      }
      if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
      uVar14 = power_event_report_callback(iVar16,unaff_r4);
      unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
      param_4 = (uint *)unaff_r7[5];
      unaff_r4 = (uint *)((int)unaff_r4 + uVar14);
      puVar15 = unaff_r6 + 4;
      param_4[8] = uVar14;
      param_4[9] = (uint)unaff_r6;
      param_4[10] = (uint)unaff_r4;
      if (puVar15 <= unaff_r4) {
LAB_0c8109ae:
        *(uint **)(unaff_r7[5] + 0x24) = puVar15;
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
    }
    else {
      if (puVar15 <= puVar9) {
LAB_0c810656:
        *(uint **)(unaff_r7[5] + 0x24) = puVar15;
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
LAB_0c810c26:
      iVar16 = *(int *)(unaff_r7[5] + 0x20);
      if (iVar16 == 0) {
        if (*(int *)(unaff_r7[5] + 0x18) == 0) {
          uVar5 = FUN_0c689664(1);
          uVar14 = unaff_r7[5];
          *(undefined4 *)(uVar14 + 0x18) = uVar5;
          *(undefined4 *)(uVar14 + 0x1c) = uVar5;
          unaff_r6 = *(uint **)(uVar14 + 0x24);
          iVar16 = *(int *)(uVar14 + 0x20);
        }
        puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
      }
      else {
        puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar16)) >> 1) - iVar16));
      }
      unaff_r6 = (uint *)((int)unaff_r6 - iVar16);
      unaff_r4 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar9) {
        unaff_r4 = puVar9;
      }
      if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
      uVar14 = power_event_report_callback(iVar16,unaff_r4);
      unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
      param_4 = (uint *)unaff_r7[5];
      unaff_r4 = (uint *)((int)unaff_r4 + uVar14);
      puVar15 = unaff_r6 + 4;
      param_4[8] = uVar14;
      param_4[9] = (uint)unaff_r6;
      param_4[10] = (uint)unaff_r4;
      if (puVar15 <= unaff_r4) goto LAB_0c810656;
    }
  } while( true );
LAB_0c810a78:
  iVar3 = 0;
LAB_0c810a7a:
  uVar22 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar3 * 8 + 0x2cda1bf8),
                            *(undefined4 *)(iVar3 * 8 + 0x2cda1bfc));
  goto LAB_0c8108c6;
}


