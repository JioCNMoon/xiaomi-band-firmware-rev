// FUN_0c8105cc @ 0xc8105cc  (thumb)

void FUN_0c8105cc(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
  uint *extraout_r1;
  byte *pbVar11;
  int iVar12;
  uint *puVar13;
  byte bVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *unaff_r5;
  uint *puVar18;
  uint *unaff_r7;
  int iVar19;
  uint unaff_r9;
  uint uVar20;
  uint unaff_r10;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  
LAB_0c81048c:
  puVar18 = *(uint **)(unaff_r7[5] + 0x24);
  puVar8 = *(uint **)(unaff_r7[5] + 0x28);
  puVar13 = puVar18 + 4;
  if (unaff_r7[3] == 0) {
    if (unaff_r7[7] == 0) {
      if (puVar8 < puVar13) {
        iVar12 = *(int *)(unaff_r7[5] + 0x20);
        if (iVar12 == 0) {
          if (*(int *)(unaff_r7[5] + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            uVar4 = unaff_r7[5];
            *(undefined4 *)(uVar4 + 0x18) = uVar5;
            *(undefined4 *)(uVar4 + 0x1c) = uVar5;
            puVar18 = *(uint **)(uVar4 + 0x24);
            iVar12 = *(int *)(uVar4 + 0x20);
          }
          puVar8 = *(uint **)(unaff_r7[5] + 0x2c);
        }
        else {
          puVar8 = (uint *)((int)puVar8 + (((uint)((int)puVar8 + (1 - iVar12)) >> 1) - iVar12));
        }
        puVar18 = (uint *)((int)puVar18 - iVar12);
        puVar16 = puVar18 + 4;
        if (puVar18 + 4 < puVar8) {
          puVar16 = puVar8;
        }
        if (puVar16 == (uint *)0x0) goto LAB_0c810d68;
        uVar4 = power_event_report_callback(iVar12,puVar16);
        puVar18 = (uint *)((int)puVar18 + uVar4);
        puVar8 = (uint *)unaff_r7[5];
        puVar16 = (uint *)((int)puVar16 + uVar4);
        puVar13 = puVar18 + 4;
        puVar8[8] = uVar4;
        puVar8[9] = (uint)puVar18;
        puVar8[10] = (uint)puVar16;
        if (puVar16 < puVar13) goto LAB_0c810be8;
      }
      *(uint **)(unaff_r7[5] + 0x24) = puVar13;
      if (puVar18 != (uint *)0x0) {
        if ((int)unaff_r5 < 0) {
          uVar6 = 0x1d6;
        }
        else {
          uVar6 = 0x1f6;
        }
        puVar18[3] = 0;
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = (uint)unaff_r5;
        *(undefined2 *)((int)puVar18 + 0xe) = uVar6;
      }
    }
    else {
      if (puVar8 < puVar13) goto LAB_0c810c26;
LAB_0c810656:
      *(uint **)(unaff_r7[5] + 0x24) = puVar13;
      if (puVar18 != (uint *)0x0) {
        if ((int)unaff_r5 < 1) {
          uVar6 = 0x1f6;
        }
        else {
          uVar6 = 0xb6;
        }
        puVar18[2] = 0;
        puVar18[3] = 0;
        *puVar18 = -(int)unaff_r5;
        puVar18[1] = -(int)unaff_r5 >> 0x1f;
        *(undefined2 *)((int)puVar18 + 0xe) = uVar6;
      }
    }
  }
  else {
    if (unaff_r7[7] != 0) goto LAB_0c8104a6;
    if (puVar8 < puVar13) {
      iVar12 = *(int *)(unaff_r7[5] + 0x20);
      if (iVar12 == 0) {
        if (*(int *)(unaff_r7[5] + 0x18) == 0) {
          uVar5 = FUN_0c689664(1);
          uVar4 = unaff_r7[5];
          *(undefined4 *)(uVar4 + 0x18) = uVar5;
          *(undefined4 *)(uVar4 + 0x1c) = uVar5;
          puVar18 = *(uint **)(uVar4 + 0x24);
          iVar12 = *(int *)(uVar4 + 0x20);
        }
        puVar8 = *(uint **)(unaff_r7[5] + 0x2c);
      }
      else {
        puVar8 = (uint *)((int)puVar8 + (((uint)((int)puVar8 + (1 - iVar12)) >> 1) - iVar12));
      }
      puVar18 = (uint *)((int)puVar18 - iVar12);
      puVar16 = puVar18 + 4;
      if (puVar18 + 4 < puVar8) {
        puVar16 = puVar8;
      }
      if (puVar16 == (uint *)0x0) goto LAB_0c810d68;
      uVar4 = power_event_report_callback(iVar12,puVar16);
      puVar18 = (uint *)((int)puVar18 + uVar4);
      puVar8 = (uint *)unaff_r7[5];
      puVar16 = (uint *)((int)puVar16 + uVar4);
      puVar13 = puVar18 + 4;
      puVar8[9] = (uint)puVar18;
      puVar8[10] = (uint)puVar16;
      puVar8[8] = uVar4;
      if (puVar16 < puVar13) {
LAB_0c810be8:
        FUN_0c124180(0x2cc8eb74,0x81,0);
        puVar17 = unaff_r5;
        do {
          FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c810bfe:
          puVar13 = (uint *)0x0;
          uVar26 = FUN_0c124180(0x2cc87374,0x52b);
          do {
            puVar7 = (uint *)((ulonglong)uVar26 >> 0x20);
            if ((int)uVar26 == 0x39) break;
            do {
              *puVar7 = (uint)((int)puVar16 + 1);
              uVar4 = *puVar16;
              puVar7 = (uint *)*puVar18;
              puVar16 = (uint *)*puVar7;
              puVar17 = (uint *)((int)puVar17 * 10 + -0x30 + (uint)(byte)uVar4);
              puVar8 = (uint *)puVar7[2];
              unaff_r10 = unaff_r10 + 1;
              if (puVar16 == puVar8) {
                unaff_r9 = 0;
                unaff_r7[3] = 0;
                unaff_r7[4] = 0;
                unaff_r5 = puVar17;
                goto LAB_0c81048c;
              }
              uVar26 = CONCAT44(puVar7,(uint)(byte)*puVar16);
              if (9 < (byte)*puVar16 - 0x30) {
                unaff_r7[8] = 0;
                unaff_r7[9] = 0;
                bVar22 = false;
                unaff_r9 = 0;
                unaff_r7[3] = 0;
                unaff_r7[4] = 0;
                goto LAB_0c8106a2;
              }
            } while (puVar17 < puVar13);
          } while (puVar17 == puVar13);
          unaff_r9 = 0;
          unaff_r7[4] = (uint)puVar17;
          if (puVar16 == puVar8) goto LAB_0c810e46;
          uVar15 = 0xcccccccc;
          uVar4 = 0xccccccc;
          uVar21 = unaff_r7[4];
          while (uVar25 = (ulonglong)CONCAT14((byte)*puVar16,uVar4), (byte)*puVar16 - 0x30 < 10) {
            unaff_r5 = puVar17;
            uVar20 = unaff_r9;
            if (uVar4 < unaff_r9 || unaff_r9 - uVar4 < (uint)(0xcccccccb < uVar21)) {
              do {
                unaff_r9 = uVar20;
                uVar4 = (uint)uVar25;
                if (unaff_r9 == uVar4 && uVar21 == uVar15) {
                  if ((int)(uVar25 >> 0x20) != 0x39) break;
                  unaff_r7[8] = 0x9999999a;
                  unaff_r7[9] = 0x43a99999;
                  unaff_r7[4] = uVar21;
                }
                else {
                  unaff_r7[3] = (uint)puVar8;
                  unaff_r7[4] = uVar21;
                  uVar26 = FUN_0c67de40(uVar21,unaff_r9);
                  *(undefined8 *)(unaff_r7 + 8) = uVar26;
                  puVar8 = (uint *)unaff_r7[3];
                }
                if (puVar8 == puVar16) goto LAB_0c810a78;
                unaff_r7[3] = (uint)unaff_r5;
                uVar26 = *(undefined8 *)(unaff_r7 + 8);
                puVar13 = puVar16;
                unaff_r5 = puVar7;
                while( true ) {
                  uVar20 = (uint)((ulonglong)uVar26 >> 0x20);
                  if (9 < (byte)*puVar13 - 0x30) {
                    bVar22 = true;
                    *(undefined8 *)(unaff_r7 + 8) = uVar26;
                    puVar17 = (uint *)unaff_r7[3];
                    unaff_r7[3] = 1;
                    puVar16 = puVar13;
                    puVar7 = unaff_r5;
                    goto LAB_0c8106a2;
                  }
                  iVar12 = FUN_0c67e3b8((int)uVar26,uVar20,0x99999999,0x7fb99999);
                  if (iVar12 != 0) break;
                  uVar26 = _fusion_async_cb((int)uVar26,uVar20,0,0x40240000);
                  *unaff_r5 = (uint)((int)puVar13 + 1);
                  uVar24 = FUN_0c67ddd8((byte)*puVar13 - 0x30);
                  uVar26 = fusion_center_subscribe_all
                                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar26,
                                      (int)((ulonglong)uVar26 >> 0x20));
                  unaff_r5 = (uint *)*puVar18;
                  puVar13 = (uint *)*unaff_r5;
                  puVar8 = (uint *)unaff_r5[2];
                  if (puVar13 == puVar8) {
                    *(undefined8 *)(unaff_r7 + 8) = uVar26;
                    unaff_r10 = unaff_r9;
                    goto LAB_0c810a78;
                  }
                }
                puVar8 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
                if (puVar8 == (uint *)0x0) goto LAB_0c81087a;
                puVar16 = (uint *)0x0;
                uVar21 = 0xc810aa9;
                uVar25 = FUN_0c124180(0x2cc87374,0x4d3);
                puVar7 = puVar13;
                unaff_r10 = unaff_r9;
              } while( true );
            }
            *puVar7 = (uint)((int)puVar16 + 1);
            bVar22 = CARRY4(uVar21 * 4,uVar21);
            uVar2 = uVar21 * 5;
            uVar20 = uVar21 >> 0x1e;
            puVar7 = (uint *)*puVar18;
            uVar1 = uVar21 * 10;
            uVar9 = (byte)*puVar16 - 0x30;
            uVar21 = uVar9 + uVar1;
            unaff_r9 = (unaff_r9 + (unaff_r9 << 2 | uVar20) + (uint)bVar22) * 2 +
                       (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar9,uVar1);
            puVar8 = (uint *)puVar7[2];
            puVar16 = (uint *)*puVar7;
            unaff_r10 = unaff_r10 + 1;
            puVar17 = unaff_r5;
            if (puVar16 == puVar8) {
              unaff_r7[4] = uVar21;
              unaff_r7[3] = unaff_r7[7];
              goto LAB_0c81048c;
            }
          }
          bVar22 = false;
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          unaff_r7[4] = uVar21;
          unaff_r7[3] = unaff_r7[7];
LAB_0c8106a2:
          if (puVar16 == puVar8) {
            unaff_r5 = puVar17;
            if (!bVar22) goto LAB_0c81048c;
LAB_0c810a78:
            iVar12 = 0;
            goto LAB_0c810a7a;
          }
          bVar14 = (byte)*puVar16;
          if (bVar14 != 0x2e) {
            iVar19 = 0;
LAB_0c810786:
            unaff_r5 = puVar17;
            if ((bVar14 != 0x65) && (bVar14 != 0x45)) {
              if (bVar22) goto LAB_0c810ad4;
              goto LAB_0c81048c;
            }
            puVar16 = (uint *)((int)puVar16 + 1);
            *puVar7 = (uint)puVar16;
            if (!bVar22) {
              if (unaff_r7[3] == 0) {
                uVar26 = FUN_0c67ddb8(puVar17);
                *(undefined8 *)(unaff_r7 + 8) = uVar26;
              }
              else {
                uVar26 = FUN_0c67de40(unaff_r7[4],unaff_r9);
                *(undefined8 *)(unaff_r7 + 8) = uVar26;
              }
            }
            puVar8 = (uint *)*puVar18;
            pbVar11 = (byte *)*puVar8;
            pbVar10 = (byte *)puVar8[2];
            if (pbVar11 != (byte *)puVar8[2]) {
              uVar4 = (uint)*pbVar11;
              if (uVar4 == 0x2b) {
                bVar22 = false;
LAB_0c8107be:
                *puVar8 = (uint)(pbVar11 + 1);
                puVar8 = (uint *)*puVar18;
                pbVar10 = (byte *)*puVar8;
                if ((pbVar10 == (byte *)puVar8[2]) || (9 < *pbVar10 - 0x30)) goto LAB_0c810938;
                *puVar8 = (uint)(pbVar10 + 1);
                iVar12 = *pbVar10 - 0x30;
                if (bVar22) {
                  puVar3 = (undefined4 *)*puVar18;
                  pbVar10 = (byte *)*puVar3;
                  if ((byte *)puVar3[2] != pbVar10) goto LAB_0c8107fa;
                  goto LAB_0c81088c;
                }
              }
              else {
                if (uVar4 == 0x2d) {
                  bVar22 = true;
                  goto LAB_0c8107be;
                }
                pbVar10 = pbVar11;
                if (9 < uVar4 - 0x30) goto LAB_0c810938;
                *puVar8 = (uint)(pbVar11 + 1);
                iVar12 = *pbVar11 - 0x30;
              }
              goto LAB_0c81084a;
            }
LAB_0c810938:
            if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
              uVar4 = unaff_r7[6];
              *(uint *)(uVar4 + 0x1c) = (int)pbVar10 - puVar8[1];
              *(undefined1 *)(uVar4 + 0x18) = 0xf;
              return;
            }
            goto LAB_0c810bfe;
          }
          *puVar7 = (uint)((int)puVar16 + 1);
          puVar7 = (uint *)*puVar18;
          puVar16 = (uint *)*puVar7;
          puVar8 = (uint *)puVar7[2];
          if ((puVar16 != puVar8) && (uVar4 = (byte)*puVar16 - 0x30, (uVar4 & 0xff) < 10)) {
            if (!bVar22) {
              *unaff_r7 = uVar4;
              unaff_r7[1] = (uint)puVar8;
              if (unaff_r7[3] == 0) {
                uVar26 = FUN_0c67ddb8(puVar17);
                uVar4 = *unaff_r7;
                puVar8 = (uint *)unaff_r7[1];
                *(undefined8 *)(unaff_r7 + 8) = uVar26;
              }
              else {
                uVar26 = FUN_0c67de40(unaff_r7[4],unaff_r9);
                uVar4 = *unaff_r7;
                puVar8 = (uint *)unaff_r7[1];
                *(undefined8 *)(unaff_r7 + 8) = uVar26;
              }
            }
            unaff_r7[1] = (uint)puVar17;
            iVar19 = 0;
            while ((uVar4 & 0xff) < 10) {
              if ((int)unaff_r10 < 0x11) {
                uVar26 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],0,0x40240000);
                *puVar7 = (uint)((int)puVar16 + 1);
                uVar24 = FUN_0c67ddd8((byte)*puVar16 - 0x30);
                uVar26 = fusion_center_subscribe_all
                                   ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar26,
                                    (int)((ulonglong)uVar26 >> 0x20));
                *(undefined8 *)(unaff_r7 + 8) = uVar26;
                iVar19 = iVar19 + -1;
                iVar12 = FUN_0c67e3cc((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0);
                if (iVar12 != 0) {
                  unaff_r10 = unaff_r10 + 1;
                }
              }
              else {
                *puVar7 = (uint)((int)puVar16 + 1);
              }
              puVar17 = (uint *)*puVar18;
              puVar16 = (uint *)*puVar17;
              puVar8 = (uint *)puVar17[2];
              if (puVar16 == puVar8) goto LAB_0c810ad4;
              puVar7 = puVar17;
              uVar4 = (byte)*puVar16 - 0x30;
            }
            puVar17 = (uint *)unaff_r7[1];
            if (puVar16 != puVar8) {
              bVar22 = true;
              bVar14 = (byte)*puVar16;
              goto LAB_0c810786;
            }
LAB_0c810ad4:
            iVar12 = 0;
            goto LAB_0c81088e;
          }
          puVar8 = (uint *)(uint)*(byte *)(unaff_r7[6] + 0x18);
          if (puVar8 == (uint *)0x0) {
            uVar4 = unaff_r7[6];
            *(uint *)(uVar4 + 0x1c) = (int)puVar16 - puVar7[1];
            *(undefined1 *)(uVar4 + 0x18) = 0xe;
            return;
          }
        } while( true );
      }
    }
    *(uint **)(unaff_r7[5] + 0x24) = puVar13;
    if (puVar18 != (uint *)0x0) {
      uVar4 = unaff_r7[4];
      *puVar18 = uVar4;
      puVar18[1] = unaff_r9;
      puVar18[2] = 0;
      puVar18[3] = 0;
      if ((int)unaff_r9 < 0) {
        *(undefined2 *)((int)puVar18 + 0xe) = 0x116;
      }
      else if (unaff_r9 == 0) {
joined_r0x0c8104de:
        if (uVar4 < 0x80000000) {
          *(undefined2 *)((int)puVar18 + 0xe) = 0x1f6;
        }
        else {
          *(undefined2 *)((int)puVar18 + 0xe) = 0x1d6;
        }
      }
      else {
LAB_0c810b24:
        *(undefined2 *)((int)puVar18 + 0xe) = 0x196;
      }
    }
  }
  return;
LAB_0c8107fa:
  if (9 < *pbVar10 - 0x30) goto LAB_0c81088c;
  *puVar3 = pbVar10 + 1;
  iVar12 = (*pbVar10 - 0x30) + iVar12 * 10;
  if (iVar12 < 0xccccccc) {
    puVar3 = (undefined4 *)*puVar18;
    pbVar10 = (byte *)*puVar3;
    pbVar11 = (byte *)puVar3[2];
  }
  else {
    while( true ) {
      puVar3 = (undefined4 *)*puVar18;
      pbVar10 = (byte *)*puVar3;
      pbVar11 = (byte *)puVar3[2];
      if (pbVar10 == pbVar11) goto LAB_0c81088c;
      puVar17 = (uint *)(*pbVar10 - 0x30);
      if ((uint *)0x9 < puVar17) break;
      *puVar3 = pbVar10 + 1;
    }
  }
  if (pbVar10 == pbVar11) goto LAB_0c81088c;
  goto LAB_0c8107fa;
LAB_0c81084a:
  do {
    puVar3 = (undefined4 *)*puVar18;
    pbVar10 = (byte *)*puVar3;
    if ((pbVar10 == (byte *)puVar3[2]) || (9 < *pbVar10 - 0x30)) goto LAB_0c81088e;
    *puVar3 = pbVar10 + 1;
    iVar12 = (*pbVar10 - 0x30) + iVar12 * 10;
  } while (iVar12 <= 0x134 - iVar19);
  if (*(char *)(unaff_r7[6] + 0x18) == '\0') {
LAB_0c81087a:
    uVar4 = unaff_r7[6];
    *(uint *)(uVar4 + 0x1c) = unaff_r7[2];
    *(undefined1 *)(uVar4 + 0x18) = 0xd;
    return;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  puVar8 = extraout_r1;
LAB_0c810c26:
  iVar12 = *(int *)(unaff_r7[5] + 0x20);
  if (iVar12 == 0) {
    if (*(int *)(unaff_r7[5] + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      uVar4 = unaff_r7[5];
      *(undefined4 *)(uVar4 + 0x18) = uVar5;
      *(undefined4 *)(uVar4 + 0x1c) = uVar5;
      puVar18 = *(uint **)(uVar4 + 0x24);
      iVar12 = *(int *)(uVar4 + 0x20);
    }
    puVar8 = *(uint **)(unaff_r7[5] + 0x2c);
  }
  else {
    puVar8 = (uint *)((int)puVar8 + (((uint)((int)puVar8 + (1 - iVar12)) >> 1) - iVar12));
  }
  puVar18 = (uint *)((int)puVar18 - iVar12);
  puVar16 = puVar18 + 4;
  if (puVar18 + 4 < puVar8) {
    puVar16 = puVar8;
  }
  if (puVar16 != (uint *)0x0) {
    uVar4 = power_event_report_callback(iVar12,puVar16);
    puVar18 = (uint *)((int)puVar18 + uVar4);
    puVar8 = (uint *)unaff_r7[5];
    puVar16 = (uint *)((int)puVar16 + uVar4);
    puVar13 = puVar18 + 4;
    puVar8[8] = uVar4;
    puVar8[9] = (uint)puVar18;
    puVar8[10] = (uint)puVar16;
    if (puVar13 <= puVar16) goto LAB_0c810656;
    goto LAB_0c810be8;
  }
LAB_0c810d68:
  aod_alarm_cb();
  puVar8 = (uint *)unaff_r7[5];
  puVar8[8] = (uint)puVar16;
  puVar8[9] = (uint)puVar18;
  puVar8[10] = (uint)puVar16;
  goto LAB_0c810be8;
LAB_0c81088c:
  iVar12 = -iVar12;
LAB_0c81088e:
  iVar12 = iVar12 + iVar19;
  if (iVar12 + 0x134 < 0 == SCARRY4(iVar12,0x134)) {
    if (iVar12 < 0) {
      uVar26 = _fusion_center_update_image
                         (unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar12 * -8 + 0x2cda1bf8),
                          *(undefined4 *)(iVar12 * -8 + 0x2cda1bfc));
    }
    else {
      if (0x134 < iVar12) {
        FUN_0c124180(0x2cc873ec,0x30,0);
LAB_0c810e46:
        puVar18 = *(uint **)(unaff_r7[5] + 0x24);
        puVar8 = *(uint **)(unaff_r7[5] + 0x28);
        puVar13 = puVar18 + 4;
        unaff_r5 = puVar17;
LAB_0c8104a6:
        if (puVar8 < puVar13) {
          iVar12 = *(int *)(unaff_r7[5] + 0x20);
          if (iVar12 == 0) {
            if (*(int *)(unaff_r7[5] + 0x18) == 0) {
              uVar5 = FUN_0c689664(1);
              uVar4 = unaff_r7[5];
              *(undefined4 *)(uVar4 + 0x18) = uVar5;
              *(undefined4 *)(uVar4 + 0x1c) = uVar5;
              puVar18 = *(uint **)(uVar4 + 0x24);
              iVar12 = *(int *)(uVar4 + 0x20);
            }
            puVar8 = *(uint **)(unaff_r7[5] + 0x2c);
          }
          else {
            puVar8 = (uint *)((int)puVar8 + (((uint)((int)puVar8 + (1 - iVar12)) >> 1) - iVar12));
          }
          puVar18 = (uint *)((int)puVar18 - iVar12);
          puVar16 = puVar18 + 4;
          if (puVar18 + 4 < puVar8) {
            puVar16 = puVar8;
          }
          if (puVar16 == (uint *)0x0) goto LAB_0c810d68;
          uVar4 = power_event_report_callback(iVar12,puVar16);
          puVar18 = (uint *)((int)puVar18 + uVar4);
          puVar8 = (uint *)unaff_r7[5];
          puVar16 = (uint *)((int)puVar16 + uVar4);
          puVar13 = puVar18 + 4;
          puVar8[9] = (uint)puVar18;
          puVar8[10] = (uint)puVar16;
          puVar8[8] = uVar4;
          if (puVar16 < puVar13) goto LAB_0c810be8;
        }
        *(uint **)(unaff_r7[5] + 0x24) = puVar13;
        if (puVar18 == (uint *)0x0) {
          return;
        }
        uVar15 = unaff_r7[4];
        puVar18[2] = 0;
        puVar18[3] = 0;
        uVar4 = -uVar15;
        uVar15 = -unaff_r9 - (uint)(uVar15 != 0);
        *puVar18 = uVar4;
        puVar18[1] = uVar15;
        if ((int)uVar15 < 0) {
          bVar23 = SBORROW4(uVar15,-1) != SBORROW4(uVar15 + 1,(uint)(uVar4 < 0x80000000));
          iVar12 = (uVar15 + 1) - (uint)(uVar4 < 0x80000000);
          bVar22 = iVar12 < 0;
          if (bVar22 != bVar23) {
            iVar12 = 0x96;
          }
          uVar6 = (undefined2)iVar12;
          if (bVar22 == bVar23) {
            uVar6 = 0xb6;
          }
          *(undefined2 *)((int)puVar18 + 0xe) = uVar6;
          return;
        }
        if (uVar15 == 0) goto joined_r0x0c8104de;
        goto LAB_0c810b24;
      }
LAB_0c810a7a:
      uVar26 = _fusion_async_cb(unaff_r7[8],unaff_r7[9],*(undefined4 *)(iVar12 * 8 + 0x2cda1bf8),
                                *(undefined4 *)(iVar12 * 8 + 0x2cda1bfc));
    }
  }
  else if (iVar12 + 0x268 < 0 == SCARRY4(iVar12,0x268)) {
    uVar26 = _fusion_center_update_image(unaff_r7[8],unaff_r7[9],0x85ebc8a0,0x7fe1ccf3);
    iVar12 = (-0x134 - iVar12) * 8;
    uVar26 = _fusion_center_update_image
                       ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),
                        *(undefined4 *)(iVar12 + 0x2cda1bf8),*(undefined4 *)(iVar12 + 0x2cda1bfc));
  }
  else {
    uVar26 = 0;
  }
  unaff_r5 = (uint *)((ulonglong)uVar26 >> 0x20);
  puVar16 = (uint *)uVar26;
  if (unaff_r7[7] != 0) {
    unaff_r5 = unaff_r5 + -0x20000000;
  }
  uVar4 = unaff_r7[5];
  puVar18 = *(uint **)(uVar4 + 0x24);
  puVar8 = *(uint **)(uVar4 + 0x28);
  puVar13 = puVar18 + 4;
  if (puVar8 < puVar13) {
    iVar12 = *(int *)(uVar4 + 0x20);
    if (iVar12 == 0) {
      if (*(int *)(uVar4 + 0x18) == 0) {
        uVar5 = FUN_0c689664(1);
        uVar4 = unaff_r7[5];
        *(undefined4 *)(uVar4 + 0x18) = uVar5;
        *(undefined4 *)(uVar4 + 0x1c) = uVar5;
        puVar18 = *(uint **)(uVar4 + 0x24);
        iVar12 = *(int *)(uVar4 + 0x20);
      }
      puVar8 = *(uint **)(unaff_r7[5] + 0x2c);
    }
    else {
      puVar8 = (uint *)((int)puVar8 + (((uint)((int)puVar8 + (1 - iVar12)) >> 1) - iVar12));
    }
    puVar18 = (uint *)((int)puVar18 - iVar12);
    puVar17 = puVar18 + 4;
    if (puVar18 + 4 < puVar8) {
      puVar17 = puVar8;
    }
    if (puVar17 == (uint *)0x0) {
      aod_alarm_cb();
      puVar8 = (uint *)unaff_r7[5];
      puVar8[8] = 0;
      puVar8[9] = (uint)puVar18;
      puVar8[10] = 0;
      goto LAB_0c810be8;
    }
    uVar4 = power_event_report_callback(iVar12,puVar17);
    puVar18 = (uint *)((int)puVar18 + uVar4);
    puVar8 = (uint *)unaff_r7[5];
    puVar13 = puVar18 + 4;
    puVar8[9] = (uint)puVar18;
    puVar8[10] = uVar4 + (int)puVar17;
    puVar8[8] = uVar4;
    if ((uint *)(uVar4 + (int)puVar17) < puVar13) goto LAB_0c810be8;
  }
  *(uint **)(unaff_r7[5] + 0x24) = puVar13;
  if (puVar18 == (uint *)0x0) {
    return;
  }
  puVar18[2] = 0;
  puVar18[3] = 0;
  *puVar18 = (uint)puVar16;
  puVar18[1] = (uint)unaff_r5;
  *(undefined2 *)((int)puVar18 + 0xe) = 0x216;
  return;
}


