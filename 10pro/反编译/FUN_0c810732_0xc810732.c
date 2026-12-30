// FUN_0c810732 @ 0xc810732  (thumb)

void FUN_0c810732(void)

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
  uint *puVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint *unaff_r4;
  uint *puVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar17;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar18;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  
  do {
    if ((bool)in_ZR || in_NG != in_OV) {
      uVar21 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],0,0x40240000);
      *unaff_r5 = (uint)unaff_r11;
      uVar22 = FUN_0c67ddd8((byte)*unaff_r4 - 0x30);
      uVar21 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
      *(undefined8 *)(unaff_r7 + 8) = uVar21;
      unaff_r8 = unaff_r8 + -1;
      iVar3 = FUN_0c67e3cc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
      if (iVar3 != 0) {
        unaff_r10 = unaff_r10 + 1;
      }
    }
    else {
      *unaff_r5 = (uint)unaff_r11;
    }
    unaff_r5 = (uint *)*unaff_r6;
    unaff_r4 = (uint *)*unaff_r5;
    puVar9 = (uint *)unaff_r5[2];
    puVar16 = unaff_r5;
    if (unaff_r4 == puVar9) goto LAB_0c810ad4;
    uVar14 = (byte)*unaff_r4 - 0x30;
LAB_0c810724:
    if (9 < (uVar14 & 0xff)) {
      puVar16 = (uint *)unaff_r7[1];
      if (unaff_r4 != puVar9) {
        bVar19 = true;
        bVar12 = (byte)*unaff_r4;
        goto LAB_0c810786;
      }
LAB_0c810ad4:
      iVar3 = 0;
LAB_0c81088e:
      iVar3 = iVar3 + unaff_r8;
      if (iVar3 + 0x134 < 0 == SCARRY4(iVar3,0x134)) {
        if (-1 < iVar3) {
          if (iVar3 < 0x135) goto LAB_0c810a7a;
          FUN_0c124180(0x2cc873ec,0x30,0);
          goto LAB_0c810e46;
        }
        uVar21 = _fusion_center_update_image
                           (unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar3 * -8 + 0x2cda1bf8),
                            *(undefined4 *)(iVar3 * -8 + 0x2cda1bfc));
      }
      else if (iVar3 + 0x268 < 0 == SCARRY4(iVar3,0x268)) {
        uVar21 = _fusion_center_update_image(unaff_r7[8],unaff_r7[9],0x85ebc8a0,0x7fe1ccf3);
        iVar3 = (-0x134 - iVar3) * 8;
        uVar21 = _fusion_center_update_image
                           ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                            *(undefined4 *)(iVar3 + 0x2cda1bf8),*(undefined4 *)(iVar3 + 0x2cda1bfc))
        ;
      }
      else {
        uVar21 = 0;
      }
      while( true ) {
        puVar16 = (uint *)((ulonglong)uVar21 >> 0x20);
        unaff_r4 = (uint *)uVar21;
        if (unaff_r7[7] != 0) {
          puVar16 = puVar16 + -0x20000000;
        }
        uVar14 = unaff_r7[5];
        unaff_r6 = *(uint **)(uVar14 + 0x24);
        puVar9 = *(uint **)(uVar14 + 0x28);
        puVar11 = unaff_r6 + 4;
        if (puVar11 <= puVar9) break;
        iVar3 = *(int *)(uVar14 + 0x20);
        if (iVar3 == 0) {
          if (*(int *)(uVar14 + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            uVar14 = unaff_r7[5];
            *(undefined4 *)(uVar14 + 0x18) = uVar5;
            *(undefined4 *)(uVar14 + 0x1c) = uVar5;
            unaff_r6 = *(uint **)(uVar14 + 0x24);
            iVar3 = *(int *)(uVar14 + 0x20);
          }
          puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
        }
        else {
          puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar3)) >> 1) - iVar3));
        }
        unaff_r6 = (uint *)((int)unaff_r6 - iVar3);
        puVar15 = unaff_r6 + 4;
        if (unaff_r6 + 4 < puVar9) {
          puVar15 = puVar9;
        }
        if (puVar15 == (uint *)0x0) {
          aod_alarm_cb();
          puVar9 = (uint *)unaff_r7[5];
          puVar9[8] = 0;
          puVar9[9] = (uint)unaff_r6;
          puVar9[10] = 0;
        }
        else {
          uVar14 = power_event_report_callback(iVar3,puVar15);
          unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
          puVar9 = (uint *)unaff_r7[5];
          puVar11 = unaff_r6 + 4;
          puVar9[9] = (uint)unaff_r6;
          puVar9[10] = uVar14 + (int)puVar15;
          puVar9[8] = uVar14;
          if (puVar11 <= (uint *)(uVar14 + (int)puVar15)) break;
        }
LAB_0c810be8:
        FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c810bf2:
        FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c810bfe:
        puVar11 = (uint *)0x0;
        uVar21 = FUN_0c124180(0x2cc87374,0x52b);
        do {
          unaff_r5 = (uint *)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 == 0x39) break;
          do {
            *unaff_r5 = (uint)((int)unaff_r4 + 1);
            uVar14 = *unaff_r4;
            unaff_r5 = (uint *)*unaff_r6;
            unaff_r4 = (uint *)*unaff_r5;
            puVar16 = (uint *)((int)puVar16 * 10 + -0x30 + (uint)(byte)uVar14);
            puVar9 = (uint *)unaff_r5[2];
            unaff_r10 = unaff_r10 + 1;
            if (unaff_r4 == puVar9) {
              unaff_r9 = 0;
              unaff_r7[3] = 0;
              unaff_r7[4] = 0;
              goto LAB_0c81048c;
            }
            uVar21 = CONCAT44(unaff_r5,(uint)(byte)*unaff_r4);
            if (9 < (byte)*unaff_r4 - 0x30) {
              unaff_r7[8] = 0;
              unaff_r7[9] = 0;
              bVar19 = false;
              unaff_r9 = 0;
              unaff_r7[3] = 0;
              unaff_r7[4] = 0;
              goto LAB_0c8106a2;
            }
          } while (puVar16 < puVar11);
        } while (puVar16 == puVar11);
        unaff_r9 = 0;
        unaff_r7[4] = (uint)puVar16;
        if (unaff_r4 == puVar9) goto LAB_0c810e46;
        uVar13 = 0xcccccccc;
        uVar14 = 0xccccccc;
        uVar18 = unaff_r7[4];
        while (uVar23 = (ulonglong)CONCAT14((byte)*unaff_r4,uVar14), (byte)*unaff_r4 - 0x30 < 10) {
          puVar11 = puVar16;
          uVar17 = unaff_r9;
          if (uVar14 < unaff_r9 || unaff_r9 - uVar14 < (uint)(0xcccccccb < uVar18)) {
            do {
              unaff_r9 = uVar17;
              uVar14 = (uint)uVar23;
              if (unaff_r9 == uVar14 && uVar18 == uVar13) {
                if ((int)(uVar23 >> 0x20) != 0x39) break;
                unaff_r7[8] = 0x9999999a;
                unaff_r7[9] = 0x43a99999;
                unaff_r7[4] = uVar18;
              }
              else {
                unaff_r7[3] = (uint)puVar9;
                unaff_r7[4] = uVar18;
                uVar21 = FUN_0c67de40(uVar18,unaff_r9);
                *(undefined8 *)(unaff_r7 + 8) = uVar21;
                puVar9 = (uint *)unaff_r7[3];
              }
              if (puVar9 == unaff_r4) goto LAB_0c810a78;
              unaff_r7[3] = (uint)puVar11;
              uVar21 = *(undefined8 *)(unaff_r7 + 8);
              puVar15 = unaff_r4;
              puVar11 = unaff_r5;
              while( true ) {
                uVar17 = (uint)((ulonglong)uVar21 >> 0x20);
                if (9 < (byte)*puVar15 - 0x30) {
                  bVar19 = true;
                  *(undefined8 *)(unaff_r7 + 8) = uVar21;
                  puVar16 = (uint *)unaff_r7[3];
                  unaff_r7[3] = 1;
                  unaff_r4 = puVar15;
                  unaff_r5 = puVar11;
                  goto LAB_0c8106a2;
                }
                iVar3 = FUN_0c67e3b8((int)uVar21,uVar17,0x99999999,0x7fb99999);
                if (iVar3 != 0) break;
                uVar21 = _fusion_async_cb((int)uVar21,uVar17,0,0x40240000);
                *puVar11 = (uint)((int)puVar15 + 1);
                uVar22 = FUN_0c67ddd8((byte)*puVar15 - 0x30);
                uVar21 = fusion_center_subscribe_all
                                   ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                                    (int)((ulonglong)uVar21 >> 0x20));
                puVar11 = (uint *)*unaff_r6;
                puVar15 = (uint *)*puVar11;
                puVar9 = (uint *)puVar11[2];
                if (puVar15 == puVar9) {
                  *(undefined8 *)(unaff_r7 + 8) = uVar21;
                  unaff_r10 = unaff_r9;
                  goto LAB_0c810a78;
                }
              }
              puVar9 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
              if (puVar9 == (uint *)0x0) goto LAB_0c81087a;
              unaff_r4 = (uint *)0x0;
              uVar18 = 0xc810aa9;
              uVar23 = FUN_0c124180(0x2cc87374,0x4d3);
              unaff_r5 = puVar15;
              unaff_r10 = unaff_r9;
            } while( true );
          }
          *unaff_r5 = (uint)((int)unaff_r4 + 1);
          bVar19 = CARRY4(uVar18 * 4,uVar18);
          uVar2 = uVar18 * 5;
          uVar17 = uVar18 >> 0x1e;
          unaff_r5 = (uint *)*unaff_r6;
          uVar1 = uVar18 * 10;
          uVar7 = (byte)*unaff_r4 - 0x30;
          uVar18 = uVar7 + uVar1;
          unaff_r9 = (unaff_r9 + (unaff_r9 << 2 | uVar17) + (uint)bVar19) * 2 +
                     (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar7,uVar1);
          puVar9 = (uint *)unaff_r5[2];
          unaff_r4 = (uint *)*unaff_r5;
          unaff_r10 = unaff_r10 + 1;
          puVar16 = puVar11;
          if (unaff_r4 == puVar9) {
            unaff_r7[4] = uVar18;
            unaff_r7[3] = unaff_r7[7];
            goto LAB_0c81048c;
          }
        }
        bVar19 = false;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        unaff_r7[4] = uVar18;
        unaff_r7[3] = unaff_r7[7];
LAB_0c8106a2:
        if (unaff_r4 != puVar9) {
          bVar12 = (byte)*unaff_r4;
          if (bVar12 == 0x2e) goto code_r0x0c8106b0;
          unaff_r8 = 0;
LAB_0c810786:
          if ((bVar12 != 0x65) && (bVar12 != 0x45)) {
            if (!bVar19) goto LAB_0c81048c;
            goto LAB_0c810ad4;
          }
          unaff_r4 = (uint *)((int)unaff_r4 + 1);
          *unaff_r5 = (uint)unaff_r4;
          if (!bVar19) {
            if (unaff_r7[3] == 0) {
              uVar21 = FUN_0c67ddb8(puVar16);
              *(undefined8 *)(unaff_r7 + 8) = uVar21;
            }
            else {
              uVar21 = FUN_0c67de40(unaff_r7[4],unaff_r9);
              *(undefined8 *)(unaff_r7 + 8) = uVar21;
            }
          }
          puVar9 = (uint *)*unaff_r6;
          pbVar10 = (byte *)*puVar9;
          pbVar8 = (byte *)puVar9[2];
          if (pbVar10 != (byte *)puVar9[2]) {
            uVar14 = (uint)*pbVar10;
            if (uVar14 == 0x2b) {
              bVar19 = false;
LAB_0c8107be:
              *puVar9 = (uint)(pbVar10 + 1);
              puVar9 = (uint *)*unaff_r6;
              pbVar8 = (byte *)*puVar9;
              if ((pbVar8 == (byte *)puVar9[2]) || (9 < *pbVar8 - 0x30)) goto LAB_0c810938;
              *puVar9 = (uint)(pbVar8 + 1);
              iVar3 = *pbVar8 - 0x30;
              if (bVar19) {
                puVar4 = (undefined4 *)*unaff_r6;
                pbVar8 = (byte *)*puVar4;
                if ((byte *)puVar4[2] != pbVar8) goto LAB_0c8107fa;
                goto LAB_0c81088c;
              }
            }
            else {
              if (uVar14 == 0x2d) {
                bVar19 = true;
                goto LAB_0c8107be;
              }
              pbVar8 = pbVar10;
              if (9 < uVar14 - 0x30) goto LAB_0c810938;
              *puVar9 = (uint)(pbVar10 + 1);
              iVar3 = *pbVar10 - 0x30;
            }
            goto LAB_0c81084a;
          }
LAB_0c810938:
          if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
            uVar14 = unaff_r7[6];
            *(uint *)(uVar14 + 0x1c) = (int)pbVar8 - puVar9[1];
            *(undefined1 *)(uVar14 + 0x18) = 0xf;
            return;
          }
          goto LAB_0c810bfe;
        }
        if (!bVar19) {
LAB_0c81048c:
          unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
          puVar9 = *(uint **)(unaff_r7[5] + 0x28);
          puVar11 = unaff_r6 + 4;
          if (unaff_r7[3] == 0) {
            if (unaff_r7[7] != 0) {
              if (puVar9 < puVar11) goto LAB_0c810c26;
              goto LAB_0c810656;
            }
            if (puVar9 < puVar11) {
              iVar3 = *(int *)(unaff_r7[5] + 0x20);
              if (iVar3 == 0) {
                if (*(int *)(unaff_r7[5] + 0x18) == 0) {
                  uVar5 = FUN_0c689664(1);
                  uVar14 = unaff_r7[5];
                  *(undefined4 *)(uVar14 + 0x18) = uVar5;
                  *(undefined4 *)(uVar14 + 0x1c) = uVar5;
                  unaff_r6 = *(uint **)(uVar14 + 0x24);
                  iVar3 = *(int *)(uVar14 + 0x20);
                }
                puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
              }
              else {
                puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar3)) >> 1) - iVar3));
              }
              unaff_r6 = (uint *)((int)unaff_r6 - iVar3);
              unaff_r4 = unaff_r6 + 4;
              if (unaff_r6 + 4 < puVar9) {
                unaff_r4 = puVar9;
              }
              if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
              uVar14 = power_event_report_callback(iVar3,unaff_r4);
              unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
              puVar9 = (uint *)unaff_r7[5];
              unaff_r4 = (uint *)((int)unaff_r4 + uVar14);
              puVar11 = unaff_r6 + 4;
              puVar9[8] = uVar14;
              puVar9[9] = (uint)unaff_r6;
              puVar9[10] = (uint)unaff_r4;
              if (unaff_r4 < puVar11) goto LAB_0c810be8;
            }
            *(uint **)(unaff_r7[5] + 0x24) = puVar11;
            if (unaff_r6 == (uint *)0x0) {
              return;
            }
            if ((int)puVar16 < 0) {
              uVar6 = 0x1d6;
            }
            else {
              uVar6 = 0x1f6;
            }
            unaff_r6[3] = 0;
            unaff_r6[1] = 0;
            unaff_r6[2] = 0;
            *unaff_r6 = (uint)puVar16;
            *(undefined2 *)((int)unaff_r6 + 0xe) = uVar6;
            return;
          }
          if (unaff_r7[7] != 0) goto LAB_0c8104a6;
          if (puVar9 < puVar11) {
            iVar3 = *(int *)(unaff_r7[5] + 0x20);
            if (iVar3 == 0) {
              if (*(int *)(unaff_r7[5] + 0x18) == 0) {
                uVar5 = FUN_0c689664(1);
                uVar14 = unaff_r7[5];
                *(undefined4 *)(uVar14 + 0x18) = uVar5;
                *(undefined4 *)(uVar14 + 0x1c) = uVar5;
                unaff_r6 = *(uint **)(uVar14 + 0x24);
                iVar3 = *(int *)(uVar14 + 0x20);
              }
              puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
            }
            else {
              puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar3)) >> 1) - iVar3));
            }
            unaff_r6 = (uint *)((int)unaff_r6 - iVar3);
            unaff_r4 = unaff_r6 + 4;
            if (unaff_r6 + 4 < puVar9) {
              unaff_r4 = puVar9;
            }
            if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
            uVar14 = power_event_report_callback(iVar3,unaff_r4);
            unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
            puVar9 = (uint *)unaff_r7[5];
            unaff_r4 = (uint *)((int)unaff_r4 + uVar14);
            puVar11 = unaff_r6 + 4;
            puVar9[9] = (uint)unaff_r6;
            puVar9[10] = (uint)unaff_r4;
            puVar9[8] = uVar14;
            if (unaff_r4 < puVar11) goto LAB_0c810be8;
          }
          *(uint **)(unaff_r7[5] + 0x24) = puVar11;
          if (unaff_r6 == (uint *)0x0) {
            return;
          }
          uVar14 = unaff_r7[4];
          *unaff_r6 = uVar14;
          unaff_r6[1] = unaff_r9;
          unaff_r6[2] = 0;
          unaff_r6[3] = 0;
          if ((int)unaff_r9 < 0) {
            *(undefined2 *)((int)unaff_r6 + 0xe) = 0x116;
            return;
          }
          goto joined_r0x0c810986;
        }
LAB_0c810a78:
        iVar3 = 0;
LAB_0c810a7a:
        uVar21 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar3 * 8 + 0x2cda1bf8),
                                  *(undefined4 *)(iVar3 * 8 + 0x2cda1bfc));
      }
      *(uint **)(unaff_r7[5] + 0x24) = puVar11;
      if (unaff_r6 != (uint *)0x0) {
        unaff_r6[2] = 0;
        unaff_r6[3] = 0;
        *unaff_r6 = (uint)unaff_r4;
        unaff_r6[1] = (uint)puVar16;
        *(undefined2 *)((int)unaff_r6 + 0xe) = 0x216;
      }
      return;
    }
    in_OV = SBORROW4(unaff_r10,0x10);
    in_NG = (int)(unaff_r10 - 0x10) < 0;
    in_ZR = unaff_r10 == 0x10;
    unaff_r11 = (byte *)((int)unaff_r4 + 1);
  } while( true );
code_r0x0c8106b0:
  *unaff_r5 = (uint)((int)unaff_r4 + 1);
  unaff_r5 = (uint *)*unaff_r6;
  unaff_r4 = (uint *)*unaff_r5;
  puVar9 = (uint *)unaff_r5[2];
  if ((unaff_r4 != puVar9) && (uVar14 = (byte)*unaff_r4 - 0x30, (uVar14 & 0xff) < 10)) {
    if (!bVar19) {
      *unaff_r7 = uVar14;
      unaff_r7[1] = (uint)puVar9;
      if (unaff_r7[3] == 0) {
        uVar21 = FUN_0c67ddb8(puVar16);
        uVar14 = *unaff_r7;
        puVar9 = (uint *)unaff_r7[1];
        *(undefined8 *)(unaff_r7 + 8) = uVar21;
      }
      else {
        uVar21 = FUN_0c67de40(unaff_r7[4],unaff_r9);
        uVar14 = *unaff_r7;
        puVar9 = (uint *)unaff_r7[1];
        *(undefined8 *)(unaff_r7 + 8) = uVar21;
      }
    }
    unaff_r7[1] = (uint)puVar16;
    unaff_r8 = 0;
    goto LAB_0c810724;
  }
  puVar9 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
  if (puVar9 == (uint *)0x0) {
    uVar14 = unaff_r7[6];
    *(uint *)(uVar14 + 0x1c) = (int)unaff_r4 - unaff_r5[1];
    *(undefined1 *)(uVar14 + 0x18) = 0xe;
    return;
  }
  goto LAB_0c810bf2;
LAB_0c8107fa:
  if (9 < *pbVar8 - 0x30) goto LAB_0c81088c;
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
      puVar16 = (uint *)(*pbVar8 - 0x30);
      if ((uint *)0x9 < puVar16) break;
      *puVar4 = pbVar8 + 1;
    }
  }
  if (pbVar8 == pbVar10) goto LAB_0c81088c;
  goto LAB_0c8107fa;
LAB_0c81088c:
  iVar3 = -iVar3;
  goto LAB_0c81088e;
  while( true ) {
    *puVar4 = pbVar8 + 1;
    iVar3 = (*pbVar8 - 0x30) + iVar3 * 10;
    if (0x134 - unaff_r8 < iVar3) break;
LAB_0c81084a:
    puVar4 = (undefined4 *)*unaff_r6;
    pbVar8 = (byte *)*puVar4;
    if ((pbVar8 == (byte *)puVar4[2]) || (9 < *pbVar8 - 0x30)) goto LAB_0c81088e;
  }
  if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
LAB_0c81087a:
    uVar14 = unaff_r7[6];
    *(uint *)(uVar14 + 0x1c) = unaff_r7[2];
    *(undefined1 *)(uVar14 + 0x18) = 0xd;
    return;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  puVar9 = extraout_r1;
LAB_0c810c26:
  iVar3 = *(int *)(unaff_r7[5] + 0x20);
  if (iVar3 == 0) {
    if (*(int *)(unaff_r7[5] + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      uVar14 = unaff_r7[5];
      *(undefined4 *)(uVar14 + 0x18) = uVar5;
      *(undefined4 *)(uVar14 + 0x1c) = uVar5;
      unaff_r6 = *(uint **)(uVar14 + 0x24);
      iVar3 = *(int *)(uVar14 + 0x20);
    }
    puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar3)) >> 1) - iVar3));
  }
  unaff_r6 = (uint *)((int)unaff_r6 - iVar3);
  unaff_r4 = unaff_r6 + 4;
  if (unaff_r6 + 4 < puVar9) {
    unaff_r4 = puVar9;
  }
  if (unaff_r4 != (uint *)0x0) {
    uVar14 = power_event_report_callback(iVar3,unaff_r4);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
    puVar9 = (uint *)unaff_r7[5];
    unaff_r4 = (uint *)((int)unaff_r4 + uVar14);
    puVar11 = unaff_r6 + 4;
    puVar9[8] = uVar14;
    puVar9[9] = (uint)unaff_r6;
    puVar9[10] = (uint)unaff_r4;
    if (puVar11 <= unaff_r4) {
LAB_0c810656:
      *(uint **)(unaff_r7[5] + 0x24) = puVar11;
      if (unaff_r6 == (uint *)0x0) {
        return;
      }
      if ((int)puVar16 < 1) {
        uVar6 = 0x1f6;
      }
      else {
        uVar6 = 0xb6;
      }
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      *unaff_r6 = -(int)puVar16;
      unaff_r6[1] = -(int)puVar16 >> 0x1f;
      *(undefined2 *)((int)unaff_r6 + 0xe) = uVar6;
      return;
    }
    goto LAB_0c810be8;
  }
LAB_0c810d68:
  aod_alarm_cb();
  puVar9 = (uint *)unaff_r7[5];
  puVar9[8] = (uint)unaff_r4;
  puVar9[9] = (uint)unaff_r6;
  puVar9[10] = (uint)unaff_r4;
  goto LAB_0c810be8;
LAB_0c810e46:
  unaff_r6 = *(uint **)(unaff_r7[5] + 0x24);
  puVar9 = *(uint **)(unaff_r7[5] + 0x28);
  puVar11 = unaff_r6 + 4;
LAB_0c8104a6:
  if (puVar9 < puVar11) {
    iVar3 = *(int *)(unaff_r7[5] + 0x20);
    if (iVar3 == 0) {
      if (*(int *)(unaff_r7[5] + 0x18) == 0) {
        uVar5 = FUN_0c689664(1);
        uVar14 = unaff_r7[5];
        *(undefined4 *)(uVar14 + 0x18) = uVar5;
        *(undefined4 *)(uVar14 + 0x1c) = uVar5;
        unaff_r6 = *(uint **)(uVar14 + 0x24);
        iVar3 = *(int *)(uVar14 + 0x20);
      }
      puVar9 = *(uint **)(unaff_r7[5] + 0x2c);
    }
    else {
      puVar9 = (uint *)((int)puVar9 + (((uint)((int)puVar9 + (1 - iVar3)) >> 1) - iVar3));
    }
    unaff_r6 = (uint *)((int)unaff_r6 - iVar3);
    unaff_r4 = unaff_r6 + 4;
    if (unaff_r6 + 4 < puVar9) {
      unaff_r4 = puVar9;
    }
    if (unaff_r4 == (uint *)0x0) goto LAB_0c810d68;
    uVar14 = power_event_report_callback(iVar3,unaff_r4);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar14);
    puVar9 = (uint *)unaff_r7[5];
    unaff_r4 = (uint *)((int)unaff_r4 + uVar14);
    puVar11 = unaff_r6 + 4;
    puVar9[9] = (uint)unaff_r6;
    puVar9[10] = (uint)unaff_r4;
    puVar9[8] = uVar14;
    if (unaff_r4 < puVar11) goto LAB_0c810be8;
  }
  *(uint **)(unaff_r7[5] + 0x24) = puVar11;
  if (unaff_r6 == (uint *)0x0) {
    return;
  }
  uVar13 = unaff_r7[4];
  unaff_r6[2] = 0;
  unaff_r6[3] = 0;
  uVar14 = -uVar13;
  unaff_r9 = -unaff_r9 - (uint)(uVar13 != 0);
  *unaff_r6 = uVar14;
  unaff_r6[1] = unaff_r9;
  if ((int)unaff_r9 < 0) {
    bVar20 = SBORROW4(unaff_r9,-1) != SBORROW4(unaff_r9 + 1,(uint)(uVar14 < 0x80000000));
    iVar3 = (unaff_r9 + 1) - (uint)(uVar14 < 0x80000000);
    bVar19 = iVar3 < 0;
    if (bVar19 != bVar20) {
      iVar3 = 0x96;
    }
    uVar6 = (undefined2)iVar3;
    if (bVar19 == bVar20) {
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
  if (uVar14 < 0x80000000) {
    *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1f6;
    return;
  }
  *(undefined2 *)((int)unaff_r6 + 0xe) = 0x1d6;
  return;
}


