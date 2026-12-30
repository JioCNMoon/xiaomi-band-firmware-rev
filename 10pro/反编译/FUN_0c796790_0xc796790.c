// FUN_0c796790 @ 0xc796790  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c796790(int param_1,undefined4 *param_2,byte *param_3)

{
  uint uVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  undefined1 uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 unaff_r4;
  byte *pbVar14;
  byte *pbVar15;
  byte *unaff_r6;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  byte *unaff_r11;
  byte *pbVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iStack_40;
  undefined8 uStack_30;
  
  pbVar7 = (byte *)*param_2;
  iVar12 = param_2[1];
  pbVar15 = (byte *)(uint)*pbVar7;
  bVar20 = pbVar15 == (byte *)0x2d;
  iStack_40 = (int)pbVar7 - iVar12;
  if (bVar20) {
    pbVar15 = (byte *)(uint)pbVar7[1];
    pbVar7 = pbVar7 + 1;
  }
  if (pbVar15 == (byte *)0x30) {
    pbVar15 = (byte *)0x0;
    pbVar18 = (byte *)(uint)pbVar7[1];
    pbVar13 = pbVar7 + 1;
    uStack_30 = 0;
    pbVar14 = (byte *)0x0;
    pbVar16 = (byte *)0x0;
    bVar21 = false;
    pbVar19 = (byte *)0x0;
    bVar2 = false;
    goto LAB_0c796824;
  }
  if (pbVar15 + -0x31 < (byte *)0x9) {
    pbVar18 = (byte *)(uint)pbVar7[1];
    pbVar15 = pbVar15 + -0x30;
    pbVar13 = pbVar7 + 1;
    if (!bVar20) {
      if (pbVar18 < (byte *)0x30) {
        uStack_30 = 0;
        bVar21 = false;
        pbVar14 = (byte *)0x0;
        pbVar16 = (byte *)0x0;
        pbVar19 = (byte *)0x0;
        bVar2 = bVar20;
        goto LAB_0c796824;
      }
      pbVar19 = (byte *)0x0;
      while( true ) {
        if ((byte *)0x39 < pbVar18) {
          pbVar14 = (byte *)0x0;
          bVar21 = false;
          uStack_30 = 0;
          bVar2 = false;
          pbVar16 = pbVar14;
          goto LAB_0c796a70;
        }
        if (((byte *)0x19999998 < pbVar15) &&
           ((pbVar15 != (byte *)0x19999999 || ((byte *)0x35 < pbVar18)))) break;
        pbVar15 = pbVar18 + (int)pbVar15 * 10 + -0x30;
        pbVar13 = pbVar13 + 1;
        pbVar18 = (byte *)(uint)*pbVar13;
        pbVar19 = pbVar19 + 1;
        if (pbVar18 < (byte *)0x30) {
          bVar21 = false;
          uStack_30 = 0;
          pbVar16 = (byte *)0x0;
          pbVar14 = (byte *)0x0;
          bVar2 = false;
          goto LAB_0c796824;
        }
      }
      pbVar16 = (byte *)0x0;
      pbVar14 = pbVar15;
      while( true ) {
        uVar10 = (uint)pbVar14 >> 0x1e;
        bVar21 = CARRY4((int)pbVar14 * 4,(uint)pbVar14);
        uVar8 = (int)pbVar14 * 5;
        pbVar18 = pbVar18 + -0x30;
        uVar1 = (int)pbVar14 * 10;
        pbVar14 = pbVar18 + uVar1;
        pbVar16 = (byte *)((int)(pbVar16 + ((int)pbVar16 << 2 | uVar10) + (uint)bVar21) * 2 +
                           (uint)CARRY4(uVar8,uVar8) +
                          ((int)pbVar18 >> 0x1f) + (uint)CARRY4((uint)pbVar18,uVar1));
        pbVar13 = pbVar13 + 1;
        pbVar18 = (byte *)(uint)*pbVar13;
        pbVar19 = pbVar19 + 1;
        if (pbVar18 < (byte *)0x30) {
          bVar21 = false;
          uStack_30 = 0;
          bVar2 = true;
          goto LAB_0c796824;
        }
        if ((byte *)0x39 < pbVar18) break;
        pbVar7 = pbVar16 + (-0x19999999 - (uint)((byte *)0x99999998 >= pbVar14));
        if ((byte *)0x19999999 < pbVar16 ||
            pbVar16 + -0x19999999 < (byte *)(uint)((byte *)0x99999998 < pbVar14)) {
          if (pbVar16 != (byte *)0x19999999 || pbVar14 != (byte *)0x99999999) goto LAB_0c796b28;
          if ((byte *)0x35 < pbVar18) {
            uStack_30 = 0x43b999999999999a;
            goto LAB_0c796b4c;
          }
        }
      }
      bVar21 = false;
      uStack_30 = 0;
      bVar2 = true;
      goto LAB_0c796a70;
    }
    if (pbVar18 < (byte *)0x30) {
      pbVar14 = (byte *)0x0;
      uStack_30 = 0;
      bVar21 = false;
      pbVar16 = pbVar14;
      pbVar19 = pbVar14;
      bVar2 = false;
      goto LAB_0c796824;
    }
    pbVar19 = (byte *)0x0;
    pbVar7 = (byte *)0xccccccc;
    do {
      if ((byte *)0x39 < pbVar18) {
        bVar21 = false;
        uStack_30 = 0;
        pbVar14 = (byte *)0x0;
        bVar2 = false;
        pbVar16 = (byte *)0x0;
        goto LAB_0c796a70;
      }
      if (pbVar7 <= pbVar15) {
        if (pbVar15 == pbVar7) goto LAB_0c796f10;
        goto LAB_0c796bde;
      }
LAB_0c7967f8:
      pbVar15 = pbVar18 + (int)pbVar15 * 10 + -0x30;
      pbVar13 = pbVar13 + 1;
      pbVar18 = (byte *)(uint)*pbVar13;
      pbVar19 = pbVar19 + 1;
    } while ((byte *)0x2f < pbVar18);
    bVar21 = false;
    uStack_30 = 0;
    pbVar14 = (byte *)0x0;
    pbVar16 = (byte *)0x0;
    bVar2 = false;
LAB_0c796824:
    if (pbVar18 != (byte *)0x2e) goto LAB_0c796a70;
    pbVar18 = (byte *)(uint)pbVar13[1];
    pbVar7 = pbVar13 + 1;
    if (pbVar18 + -0x30 < (byte *)0xa) {
      if (!bVar21) {
        if (bVar2) {
          uStack_30 = FUN_0c67de40(pbVar14,pbVar16);
        }
        else {
          uStack_30 = FUN_0c67ddb8(pbVar15);
        }
      }
      unaff_r11 = (byte *)0x0;
      do {
        pbVar7 = pbVar7 + 1;
        if ((int)pbVar19 < 0x11) {
          uVar22 = _fusion_async_cb((undefined4)uStack_30,uStack_30._4_4_,0,0x40240000);
          uVar23 = FUN_0c67ddd8(pbVar18 + -0x30);
          uStack_30 = fusion_center_subscribe_all
                                ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                                 (int)((ulonglong)uVar22 >> 0x20));
          unaff_r11 = unaff_r11 + -1;
          iVar4 = FUN_0c67e3cc((int)uStack_30,(int)((ulonglong)uStack_30 >> 0x20),0,0);
          if (iVar4 != 0) {
            pbVar19 = pbVar19 + 1;
          }
        }
        pbVar18 = (byte *)(uint)*pbVar7;
        pbVar11 = pbVar18;
        pbVar3 = pbVar16;
        if (pbVar18 < (byte *)0x30) goto LAB_0c796998;
      } while (pbVar18 < (byte *)0x3a);
      bVar21 = true;
      goto LAB_0c7968ba;
    }
    pbVar13 = (byte *)(uint)*(byte *)(param_1 + 0x18);
    if (pbVar13 != (byte *)0x0) {
LAB_0c796ef8:
      FUN_0c124180(0x2cc87374,0x4df,0);
LAB_0c796f04:
      pbVar7 = (byte *)FUN_0c124180(0x2cc87374,0x52b,0);
LAB_0c796f10:
      if (pbVar18 == (byte *)0x39) {
LAB_0c796bde:
        pbVar16 = (byte *)0x0;
        pbVar14 = pbVar15;
        do {
          do {
            uVar10 = (uint)pbVar14 >> 0x1e;
            bVar21 = CARRY4((int)pbVar14 * 4,(uint)pbVar14);
            uVar8 = (int)pbVar14 * 5;
            pbVar18 = pbVar18 + -0x30;
            uVar1 = (int)pbVar14 * 10;
            pbVar14 = pbVar18 + uVar1;
            pbVar16 = (byte *)((int)(pbVar16 + ((int)pbVar16 << 2 | uVar10) + (uint)bVar21) * 2 +
                               (uint)CARRY4(uVar8,uVar8) +
                              ((int)pbVar18 >> 0x1f) + (uint)CARRY4((uint)pbVar18,uVar1));
            pbVar13 = pbVar13 + 1;
            pbVar18 = (byte *)(uint)*pbVar13;
            pbVar19 = pbVar19 + 1;
            if (pbVar18 < (byte *)0x30) {
              uStack_30 = 0;
              bVar21 = false;
              bVar2 = bVar20;
              goto LAB_0c796824;
            }
            if ((byte *)0x39 < pbVar18) {
              uStack_30 = 0;
              bVar21 = false;
              bVar2 = bVar20;
              goto LAB_0c796a70;
            }
            pbVar7 = pbVar16 + (-0xccccccc - (uint)((byte *)0xcccccccb >= pbVar14));
          } while (pbVar16 < (byte *)0xccccccd &&
                   (byte *)(uint)((byte *)0xcccccccb < pbVar14) <= pbVar16 + -0xccccccc);
          if (pbVar16 != (byte *)0xccccccc || pbVar14 != (byte *)0xcccccccc) goto LAB_0c796b28;
        } while (pbVar18 != (byte *)0x39);
        uStack_30 = 0x43a999999999999a;
        goto LAB_0c796b4c;
      }
      goto LAB_0c7967f8;
    }
    iStack_40 = (int)pbVar7 - iVar12;
    uVar9 = 0xe;
  }
  else {
    pbVar13 = (byte *)(uint)*(byte *)(param_1 + 0x18);
    if (pbVar13 != (byte *)0x0) {
      FUN_0c124180(0x2cc87374,0x4b2,0);
      pbVar14 = extraout_r1;
      goto LAB_0c796ea6;
    }
    iStack_40 = (int)pbVar7 - iVar12;
    uVar9 = 3;
  }
LAB_0c796904:
  *(undefined1 *)(param_1 + 0x18) = uVar9;
  *(int *)(param_1 + 0x1c) = iStack_40;
LAB_0c79690e:
  *param_2 = pbVar7;
  param_2[1] = iVar12;
  return;
LAB_0c796b28:
  uStack_30 = FUN_0c67de40(pbVar14,pbVar16,pbVar7);
LAB_0c796b4c:
  do {
    uVar5 = (undefined4)((ulonglong)uStack_30 >> 0x20);
    iVar4 = FUN_0c67e3b8((int)uStack_30,uVar5,0x99999999,0x7fb99999);
    if (iVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') goto LAB_0c796992;
      FUN_0c124180(0x2cc87374,0x4d3,0);
LAB_0c796bbe:
      bVar21 = true;
      bVar2 = true;
      goto LAB_0c796824;
    }
    uVar22 = _fusion_async_cb((int)uStack_30,uVar5,0,0x40240000);
    uVar23 = FUN_0c67ddd8(pbVar18 + -0x30);
    uStack_30 = fusion_center_subscribe_all
                          ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                           (int)((ulonglong)uVar22 >> 0x20));
    pbVar13 = pbVar13 + 1;
    pbVar18 = (byte *)(uint)*pbVar13;
    if (pbVar18 < (byte *)0x30) goto LAB_0c796bbe;
  } while (pbVar18 < (byte *)0x3a);
  bVar21 = true;
  bVar2 = true;
LAB_0c796a70:
  unaff_r11 = (byte *)0x0;
  pbVar7 = pbVar13;
LAB_0c7968ba:
  pbVar11 = pbVar15;
  pbVar3 = pbVar18;
  if ((pbVar18 != (byte *)0x65) && (pbVar18 != (byte *)0x45)) {
    if (bVar21) goto LAB_0c796998;
    pbVar13 = *(byte **)(param_3 + 0x24);
    pbVar19 = *(byte **)(param_3 + 0x28);
    pbVar11 = pbVar13 + 0x10;
    if (!bVar2) {
      if (!bVar20) {
        if (pbVar11 <= pbVar19) goto LAB_0c796e08;
        goto LAB_0c796f30;
      }
      if (pbVar19 < pbVar11) {
        iVar4 = *(int *)(param_3 + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(param_3 + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            *(undefined4 *)(param_3 + 0x1c) = uVar5;
            iVar4 = *(int *)(param_3 + 0x20);
            pbVar13 = *(byte **)(param_3 + 0x24);
          }
          pbVar19 = *(byte **)(param_3 + 0x2c);
        }
        else {
          pbVar19 = pbVar19 + (((uint)(pbVar19 + (1 - iVar4)) >> 1) - iVar4);
        }
        iVar17 = (int)pbVar13 - iVar4;
        pbVar14 = (byte *)(iVar17 + 0x10);
        if ((byte *)(iVar17 + 0x10) < pbVar19) {
          pbVar14 = pbVar19;
        }
        if (pbVar14 == (byte *)0x0) goto LAB_0c79706e;
        iVar4 = power_event_report_callback(iVar4,pbVar14);
        pbVar13 = (byte *)(iVar4 + iVar17);
        *(int *)(param_3 + 0x20) = iVar4;
        *(byte **)(param_3 + 0x24) = pbVar13;
        *(byte **)(param_3 + 0x28) = pbVar14 + iVar4;
        pbVar11 = pbVar13 + 0x10;
        if (pbVar14 + iVar4 < pbVar11) goto LAB_0c796eee;
      }
      *(byte **)(param_3 + 0x24) = pbVar11;
      if (pbVar13 != (byte *)0x0) {
        if (0 < (int)pbVar15) {
          param_3 = (byte *)0xb6;
        }
        uVar6 = SUB42(param_3,0);
        if (0 >= (int)pbVar15) {
          uVar6 = 0x1f6;
        }
        *(int *)pbVar13 = -(int)pbVar15;
        pbVar13[8] = 0;
        pbVar13[9] = 0;
        pbVar13[10] = 0;
        pbVar13[0xb] = 0;
        pbVar13[0xc] = 0;
        pbVar13[0xd] = 0;
        pbVar13[0xe] = 0;
        pbVar13[0xf] = 0;
        *(int *)(pbVar13 + 4) = -(int)pbVar15 >> 0x1f;
        *(undefined2 *)(pbVar13 + 0xe) = uVar6;
      }
      goto LAB_0c79690e;
    }
    if (bVar20) {
      if (pbVar19 < pbVar11) {
        iVar4 = *(int *)(param_3 + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(param_3 + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            *(undefined4 *)(param_3 + 0x1c) = uVar5;
            iVar4 = *(int *)(param_3 + 0x20);
            pbVar13 = *(byte **)(param_3 + 0x24);
          }
          pbVar19 = *(byte **)(param_3 + 0x2c);
        }
        else {
          pbVar19 = pbVar19 + (((uint)(pbVar19 + (1 - iVar4)) >> 1) - iVar4);
        }
        pbVar18 = pbVar13 + -iVar4;
        pbVar15 = pbVar18 + 0x10;
        if (pbVar18 + 0x10 < pbVar19) {
          pbVar15 = pbVar19;
        }
        if (pbVar15 == (byte *)0x0) goto LAB_0c797060;
        iVar4 = power_event_report_callback(iVar4,pbVar15);
        pbVar13 = pbVar18 + iVar4;
        pbVar15 = pbVar15 + iVar4;
        *(int *)(param_3 + 0x20) = iVar4;
        *(byte **)(param_3 + 0x24) = pbVar13;
        *(byte **)(param_3 + 0x28) = pbVar15;
        pbVar11 = pbVar13 + 0x10;
        if (pbVar15 < pbVar11) goto LAB_0c796eee;
      }
      *(byte **)(param_3 + 0x24) = pbVar11;
      if (pbVar13 == (byte *)0x0) goto LAB_0c79690e;
      bVar20 = pbVar14 != (byte *)0x0;
      pbVar14 = (byte *)-(int)pbVar14;
      pbVar16 = (byte *)(-(int)pbVar16 - (uint)bVar20);
      *(byte **)pbVar13 = pbVar14;
      *(byte **)(pbVar13 + 4) = pbVar16;
      pbVar13[8] = 0;
      pbVar13[9] = 0;
      pbVar13[10] = 0;
      pbVar13[0xb] = 0;
      pbVar13[0xc] = 0;
      pbVar13[0xd] = 0;
      pbVar13[0xe] = 0;
      pbVar13[0xf] = 0;
      if ((int)pbVar16 < 0) {
        bVar21 = SBORROW4((int)pbVar16,-1) !=
                 SBORROW4((int)(pbVar16 + 1),(uint)(pbVar14 < (byte *)0x80000000));
        pbVar16 = pbVar16 + (pbVar14 >= (byte *)0x80000000);
        bVar20 = (int)pbVar16 < 0;
        if (bVar20 != bVar21) {
          pbVar16 = (byte *)0x96;
        }
        uVar6 = SUB42(pbVar16,0);
        if (bVar20 == bVar21) {
          uVar6 = 0xb6;
        }
        *(undefined2 *)(pbVar13 + 0xe) = uVar6;
        goto LAB_0c79690e;
      }
    }
    else {
      if (pbVar19 < pbVar11) {
        iVar4 = *(int *)(param_3 + 0x20);
        if (iVar4 == 0) {
          if (*(int *)(param_3 + 0x18) == 0) {
            uVar5 = FUN_0c689664(1);
            *(undefined4 *)(param_3 + 0x18) = uVar5;
            *(undefined4 *)(param_3 + 0x1c) = uVar5;
            iVar4 = *(int *)(param_3 + 0x20);
            pbVar13 = *(byte **)(param_3 + 0x24);
          }
          pbVar19 = *(byte **)(param_3 + 0x2c);
        }
        else {
          pbVar19 = pbVar19 + (((uint)(pbVar19 + (1 - iVar4)) >> 1) - iVar4);
        }
        pbVar18 = pbVar13 + -iVar4;
        pbVar15 = pbVar18 + 0x10;
        if (pbVar18 + 0x10 < pbVar19) {
          pbVar15 = pbVar19;
        }
        if (pbVar15 == (byte *)0x0) goto LAB_0c797060;
        iVar4 = power_event_report_callback(iVar4,pbVar15);
        pbVar13 = pbVar18 + iVar4;
        pbVar15 = pbVar15 + iVar4;
        *(int *)(param_3 + 0x20) = iVar4;
        *(byte **)(param_3 + 0x24) = pbVar13;
        *(byte **)(param_3 + 0x28) = pbVar15;
        pbVar11 = pbVar13 + 0x10;
        if (pbVar15 < pbVar11) goto LAB_0c796eee;
      }
      *(byte **)(param_3 + 0x24) = pbVar11;
      if (pbVar13 == (byte *)0x0) goto LAB_0c79690e;
      *(byte **)pbVar13 = pbVar14;
      *(byte **)(pbVar13 + 4) = pbVar16;
      pbVar13[8] = 0;
      pbVar13[9] = 0;
      pbVar13[10] = 0;
      pbVar13[0xb] = 0;
      pbVar13[0xc] = 0;
      pbVar13[0xd] = 0;
      pbVar13[0xe] = 0;
      pbVar13[0xf] = 0;
      if ((int)pbVar16 < 0) {
        pbVar13[0xe] = 0x16;
        pbVar13[0xf] = 1;
        goto LAB_0c79690e;
      }
    }
    if (pbVar16 == (byte *)0x0) {
      if (pbVar14 < (byte *)0x80000000) {
        pbVar13[0xe] = 0xf6;
        pbVar13[0xf] = 1;
      }
      else {
        pbVar13[0xe] = 0xd6;
        pbVar13[0xf] = 1;
      }
    }
    else {
      pbVar13[0xe] = 0x96;
      pbVar13[0xf] = 1;
    }
    goto LAB_0c79690e;
  }
  pbVar13 = pbVar7 + 1;
  if (!bVar21) {
    if (bVar2) {
      uStack_30 = FUN_0c67de40(pbVar14,pbVar16);
    }
    else {
      uStack_30 = FUN_0c67ddb8(pbVar15);
    }
  }
  uVar10 = (uint)*pbVar13;
  if (uVar10 == 0x2b) {
    uVar10 = (uint)pbVar7[2];
    pbVar13 = pbVar7 + 2;
  }
  else if (uVar10 == 0x2d) {
    uVar10 = pbVar7[2] - 0x30;
    if ((uVar10 & 0xff) < 10) {
      uVar8 = (uint)pbVar7[3];
      pbVar7 = pbVar7 + 3;
      goto joined_r0x0c796d06;
    }
    pbVar13 = pbVar7 + 2;
    goto LAB_0c7968f2;
  }
  uVar10 = uVar10 - 0x30;
  if ((uVar10 & 0xff) < 10) goto LAB_0c796968;
LAB_0c7968f2:
  pbVar19 = unaff_r11;
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar9 = 0xf;
    iStack_40 = (int)pbVar13 - iVar12;
    pbVar7 = pbVar13;
    goto LAB_0c796904;
  }
  goto LAB_0c796f04;
  while( true ) {
    uVar10 = (uVar8 - 0x30) + uVar10 * 10;
    uVar8 = (uint)pbVar7[1];
    pbVar7 = pbVar7 + 1;
    if (0xccccccb < (int)uVar10) break;
joined_r0x0c796d06:
    if ((uVar8 < 0x30) || (0x39 < uVar8)) goto LAB_0c796d2c;
  }
  while ((0x2f < uVar8 && (uVar8 < 0x3a))) {
    pbVar7 = pbVar7 + 1;
    uVar8 = (uint)*pbVar7;
  }
LAB_0c796d2c:
  unaff_r11 = unaff_r11 + -uVar10;
LAB_0c796998:
  pbVar18 = pbVar3;
  pbVar15 = pbVar11;
  if ((int)(unaff_r11 + 0x134) < 0 == SCARRY4((int)unaff_r11,0x134)) {
    if ((int)unaff_r11 < 0) {
      uVar22 = _fusion_center_update_image
                         ((undefined4)uStack_30,uStack_30._4_4_,
                          *(undefined4 *)((int)unaff_r11 * -8 + 0x2cda1bf8),
                          *(undefined4 *)((int)unaff_r11 * -8 + 0x2cda1bfc));
    }
    else {
      if ((byte *)0x134 < unaff_r11) {
        FUN_0c124180(0x2cc873ec,0x30,0);
LAB_0c797060:
        aod_alarm_cb();
        *(byte **)(param_3 + 0x20) = pbVar15;
        *(byte **)(param_3 + 0x24) = pbVar18;
        *(byte **)(param_3 + 0x28) = pbVar15;
        pbVar13 = param_3;
        goto LAB_0c796eee;
      }
      uVar22 = _fusion_async_cb((undefined4)uStack_30,uStack_30._4_4_,
                                *(undefined4 *)((int)unaff_r11 * 8 + 0x2cda1bf8),
                                *(undefined4 *)((int)unaff_r11 * 8 + 0x2cda1bfc));
    }
  }
  else if ((int)(unaff_r11 + 0x268) < 0 == SCARRY4((int)unaff_r11,0x268)) {
    uVar22 = _fusion_center_update_image
                       ((undefined4)uStack_30,uStack_30._4_4_,0x85ebc8a0,0x7fe1ccf3);
    iVar4 = (-0x134 - (int)unaff_r11) * 8;
    uVar22 = _fusion_center_update_image
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),
                        *(undefined4 *)(iVar4 + 0x2cda1bf8),*(undefined4 *)(iVar4 + 0x2cda1bfc));
  }
  else {
    uVar22 = 0;
  }
  pbVar15 = (byte *)((ulonglong)uVar22 >> 0x20);
  unaff_r4 = (undefined4)uVar22;
  if (bVar20) {
    pbVar15 = pbVar15 + -0x80000000;
  }
  pbVar13 = *(byte **)(param_3 + 0x24);
  pbVar14 = *(byte **)(param_3 + 0x28);
  pbVar16 = pbVar13 + 0x10;
  unaff_r6 = pbVar7;
  if (pbVar16 <= pbVar14) {
LAB_0c796a0c:
    *(byte **)(param_3 + 0x24) = pbVar16;
    if (pbVar13 != (byte *)0x0) {
      *(undefined4 *)pbVar13 = unaff_r4;
      *(byte **)(pbVar13 + 4) = pbVar15;
      pbVar13[8] = 0;
      pbVar13[9] = 0;
      pbVar13[10] = 0;
      pbVar13[0xb] = 0;
      pbVar13[0xc] = 0;
      pbVar13[0xd] = 0;
      pbVar13[0xe] = 0;
      pbVar13[0xf] = 0;
      pbVar13[0xe] = 0x16;
      pbVar13[0xf] = 2;
    }
    goto LAB_0c79690e;
  }
LAB_0c796ea6:
  iVar4 = *(int *)(param_3 + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(param_3 + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      *(undefined4 *)(param_3 + 0x18) = uVar5;
      *(undefined4 *)(param_3 + 0x1c) = uVar5;
      iVar4 = *(int *)(param_3 + 0x20);
      pbVar13 = *(byte **)(param_3 + 0x24);
    }
    pbVar14 = *(byte **)(param_3 + 0x2c);
  }
  else {
    pbVar14 = pbVar14 + (((uint)(pbVar14 + (1 - iVar4)) >> 1) - iVar4);
  }
  iVar17 = (int)pbVar13 - iVar4;
  pbVar18 = (byte *)(iVar17 + 0x10);
  if ((byte *)(iVar17 + 0x10) < pbVar14) {
    pbVar18 = pbVar14;
  }
  if (pbVar18 == (byte *)0x0) {
    aod_alarm_cb();
    param_3[0x20] = 0;
    param_3[0x21] = 0;
    param_3[0x22] = 0;
    param_3[0x23] = 0;
    *(int *)(param_3 + 0x24) = iVar17;
    param_3[0x28] = 0;
    param_3[0x29] = 0;
    param_3[0x2a] = 0;
    param_3[0x2b] = 0;
    pbVar13 = param_3;
  }
  else {
    iVar4 = power_event_report_callback(iVar4,pbVar18);
    pbVar13 = (byte *)(iVar4 + iVar17);
    *(int *)(param_3 + 0x20) = iVar4;
    *(byte **)(param_3 + 0x24) = pbVar13;
    *(byte **)(param_3 + 0x28) = pbVar18 + iVar4;
    pbVar16 = pbVar13 + 0x10;
    pbVar7 = unaff_r6;
    if (pbVar16 <= pbVar18 + iVar4) goto LAB_0c796a0c;
  }
  goto LAB_0c796eee;
LAB_0c796968:
  pbVar13 = pbVar13 + 1;
  do {
    pbVar7 = pbVar13;
    pbVar13 = pbVar7 + 1;
    if (9 < (*pbVar7 - 0x30 & 0xff)) {
      unaff_r11 = unaff_r11 + uVar10;
      goto LAB_0c796998;
    }
    uVar10 = (*pbVar7 - 0x30) + uVar10 * 10;
  } while ((int)uVar10 <= 0x134 - (int)unaff_r11);
  if (*(char *)(param_1 + 0x18) == '\0') {
LAB_0c796992:
    uVar9 = 0xd;
    pbVar7 = pbVar13;
    goto LAB_0c796904;
  }
  FUN_0c124180(0x2cc87374,0x526,0);
  pbVar19 = extraout_r1_00;
LAB_0c796f30:
  iVar4 = *(int *)(param_3 + 0x20);
  if (iVar4 == 0) {
    if (*(int *)(param_3 + 0x18) == 0) {
      uVar5 = FUN_0c689664(1);
      *(undefined4 *)(param_3 + 0x18) = uVar5;
      *(undefined4 *)(param_3 + 0x1c) = uVar5;
      iVar4 = *(int *)(param_3 + 0x20);
      pbVar13 = *(byte **)(param_3 + 0x24);
    }
    pbVar19 = *(byte **)(param_3 + 0x2c);
  }
  else {
    pbVar19 = pbVar19 + (((uint)(pbVar19 + (1 - iVar4)) >> 1) - iVar4);
  }
  iVar17 = (int)pbVar13 - iVar4;
  pbVar14 = (byte *)(iVar17 + 0x10);
  if ((byte *)(iVar17 + 0x10) < pbVar19) {
    pbVar14 = pbVar19;
  }
  if (pbVar14 == (byte *)0x0) {
LAB_0c79706e:
    aod_alarm_cb();
    *(byte **)(param_3 + 0x20) = pbVar14;
    *(int *)(param_3 + 0x24) = iVar17;
    *(byte **)(param_3 + 0x28) = pbVar14;
    pbVar13 = param_3;
  }
  else {
    iVar4 = power_event_report_callback(iVar4,pbVar14);
    pbVar13 = (byte *)(iVar4 + iVar17);
    *(int *)(param_3 + 0x20) = iVar4;
    *(byte **)(param_3 + 0x24) = pbVar13;
    *(byte **)(param_3 + 0x28) = pbVar14 + iVar4;
    pbVar11 = pbVar13 + 0x10;
    if (pbVar11 <= pbVar14 + iVar4) {
LAB_0c796e08:
      *(byte **)(param_3 + 0x24) = pbVar11;
      if (pbVar13 != (byte *)0x0) {
        if (-1 < (int)pbVar15) {
          param_3 = (byte *)0x1f6;
        }
        uVar6 = SUB42(param_3,0);
        if (-1 >= (int)pbVar15) {
          uVar6 = 0x1d6;
        }
        pbVar13[0xc] = 0;
        pbVar13[0xd] = 0;
        pbVar13[0xe] = 0;
        pbVar13[0xf] = 0;
        pbVar13[4] = 0;
        pbVar13[5] = 0;
        pbVar13[6] = 0;
        pbVar13[7] = 0;
        pbVar13[8] = 0;
        pbVar13[9] = 0;
        pbVar13[10] = 0;
        pbVar13[0xb] = 0;
        *(byte **)pbVar13 = pbVar15;
        *(undefined2 *)(pbVar13 + 0xe) = uVar6;
      }
      goto LAB_0c79690e;
    }
  }
LAB_0c796eee:
  FUN_0c124180(0x2cc8eb74,0x81,0);
  pbVar19 = unaff_r11;
  goto LAB_0c796ef8;
}


