// FUN_0c795c18 @ 0xc795c18  (thumb)

void FUN_0c795c18(uint *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *extraout_r1;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  undefined1 uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint *unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  uint *puVar15;
  int iVar16;
  byte *unaff_r11;
  undefined8 uVar17;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  pbVar12 = (byte *)*param_2;
  iVar16 = param_2[1];
  if (*pbVar12 != 0x22) {
    FUN_0c124180(0x2cc87374,0x32c,0);
    pbStack_2c = extraout_r1;
    param_2 = unaff_r6;
    goto LAB_0c795e1c;
  }
  unaff_r5 = 0;
  unaff_r4 = param_1;
  pbVar1 = pbVar12 + 1;
LAB_0c795c38:
  pbVar10 = (byte *)(uint)*pbVar1;
  unaff_r11 = pbVar1;
  if (pbVar10 == (byte *)0x5c) goto LAB_0c795c64;
LAB_0c795c40:
  bVar9 = (byte)pbVar10;
  if (pbVar10 != (byte *)0x22) {
    if ((byte *)0x1f < pbVar10) {
      pbVar12 = (byte *)unaff_r4[3];
      pbVar7 = (byte *)unaff_r4[4];
      pbVar1 = pbVar12 + 1;
      unaff_r11 = unaff_r11 + 1;
      if (pbVar1 <= pbVar7) goto LAB_0c795c56;
      uVar4 = unaff_r4[2];
      if (uVar4 == 0) {
        if (*unaff_r4 == 0) goto LAB_0c7960c6;
        goto LAB_0c795d8a;
      }
      pbVar7 = pbVar7 + (((uint)(pbVar7 + (1 - uVar4)) >> 1) - uVar4);
      goto LAB_0c795d3a;
    }
    pbVar12 = (byte *)(uint)(byte)unaff_r4[6];
    if (pbVar10 == (byte *)0x0) goto LAB_0c795d74;
    if (pbVar12 != (byte *)0x0) {
      pbVar10 = (byte *)0x0;
      FUN_0c124180(0x2cc87374,0x37f);
      goto LAB_0c7960bc;
    }
    uVar11 = 10;
    uVar4 = (int)unaff_r11 - iVar16;
LAB_0c795d26:
    *(undefined1 *)(unaff_r4 + 6) = uVar11;
    unaff_r4[7] = uVar4;
    pbVar1 = unaff_r11;
    goto LAB_0c795d0a;
  }
  pbVar12 = (byte *)unaff_r4[3];
  pbVar1 = (byte *)unaff_r4[4];
  pbVar10 = pbVar12 + 1;
  unaff_r11 = unaff_r11 + 1;
  if (pbVar1 < pbVar10) {
    uVar4 = unaff_r4[2];
    if (uVar4 == 0) {
      if (*unaff_r4 == 0) {
        uVar5 = FUN_0c689664(1);
        uVar4 = unaff_r4[2];
        pbVar12 = (byte *)unaff_r4[3];
        *unaff_r4 = uVar5;
        unaff_r4[1] = uVar5;
      }
      pbVar1 = (byte *)unaff_r4[5];
    }
    else {
      pbVar1 = pbVar1 + (((uint)(pbVar1 + (1 - uVar4)) >> 1) - uVar4);
    }
    pbVar12 = pbVar12 + -uVar4;
    pbVar7 = pbVar12 + 1;
    if (pbVar12 + 1 < pbVar1) {
      pbVar7 = pbVar1;
    }
    if (pbVar7 == (byte *)0x0) {
      aod_alarm_cb();
      unaff_r4[2] = 0;
      unaff_r4[3] = (uint)pbVar12;
      unaff_r4[4] = 0;
      goto LAB_0c795d6a;
    }
    uVar4 = power_event_report_callback();
    pbVar12 = pbVar12 + uVar4;
    pbVar10 = pbVar12 + 1;
    unaff_r4[2] = uVar4;
    unaff_r4[3] = (uint)pbVar12;
    unaff_r4[4] = (uint)(pbVar7 + uVar4);
    if (pbVar7 + uVar4 < pbVar10) goto LAB_0c795d6a;
  }
  unaff_r4[3] = (uint)pbVar10;
  *pbVar12 = 0;
  uVar5 = (uint)(byte)unaff_r4[6];
  uVar4 = unaff_r5 + 1;
  pbVar1 = unaff_r11;
  if (uVar5 != 0) goto LAB_0c795d0a;
  pbVar12 = (byte *)unaff_r4[3];
  if ((int)pbVar12 - unaff_r4[2] < uVar4) {
    puVar2 = (uint *)FUN_0c124180(0x2cc8eb74,0x89);
    uVar4 = uVar5;
LAB_0c795e3a:
    iVar14 = *(int *)(param_3 + 0x20);
    if (iVar14 == 0) {
      if (*(int *)(param_3 + 0x18) == 0) {
        uVar6 = FUN_0c689664(1);
        iVar14 = *(int *)(param_3 + 0x20);
        unaff_r4 = *(uint **)(param_3 + 0x24);
        *(undefined4 *)(param_3 + 0x18) = uVar6;
        *(undefined4 *)(param_3 + 0x1c) = uVar6;
      }
      puVar2 = *(uint **)(param_3 + 0x2c);
    }
    else {
      puVar2 = (uint *)((int)puVar2 + (((uint)((int)puVar2 + (1 - iVar14)) >> 1) - iVar14));
    }
    unaff_r4 = (uint *)((int)unaff_r4 - iVar14);
    puVar15 = unaff_r4 + 4;
    if (unaff_r4 + 4 < puVar2) {
      puVar15 = puVar2;
    }
    if (puVar15 == (uint *)0x0) {
      aod_alarm_cb(iVar14);
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(uint **)(param_3 + 0x24) = unaff_r4;
      *(undefined4 *)(param_3 + 0x28) = 0;
LAB_0c795d6a:
      pbVar10 = (byte *)0x0;
      FUN_0c124180(0x2cc8eb74,0x81);
LAB_0c795d74:
      if (pbVar12 != (byte *)0x0) {
LAB_0c7960bc:
        FUN_0c124180(0x2cc87374,0x37d);
LAB_0c7960c6:
        uVar5 = FUN_0c689664(1);
        uVar4 = unaff_r4[2];
        pbVar12 = (byte *)unaff_r4[3];
        *unaff_r4 = uVar5;
        unaff_r4[1] = uVar5;
LAB_0c795d8a:
        pbVar7 = (byte *)unaff_r4[5];
LAB_0c795d3a:
        bVar9 = (byte)pbVar10;
        pbStack_30 = pbVar12 + -uVar4;
        pbStack_2c = pbStack_30 + 1;
        if (pbStack_30 + 1 < pbVar7) {
          pbStack_2c = pbVar7;
        }
        pbVar12 = pbStack_30;
        if (pbStack_2c != (byte *)0x0) goto code_r0x0c795d48;
        goto LAB_0c795e1c;
      }
      uVar11 = 0xb;
      uVar4 = (int)unaff_r11 - iVar16;
      goto LAB_0c795d26;
    }
    iVar14 = power_event_report_callback(iVar14,puVar15);
    unaff_r4 = (uint *)((int)unaff_r4 + iVar14);
    *(int *)(param_3 + 0x20) = iVar14;
    *(uint **)(param_3 + 0x24) = unaff_r4;
    puVar3 = unaff_r4 + 4;
    *(uint **)(param_3 + 0x28) = (uint *)(iVar14 + (int)puVar15);
    if ((uint *)(iVar14 + (int)puVar15) < puVar3) goto LAB_0c795d6a;
  }
  else {
    pbVar12 = pbVar12 + ~unaff_r5;
    unaff_r4[3] = (uint)pbVar12;
    unaff_r4 = *(uint **)(param_3 + 0x24);
    puVar2 = *(uint **)(param_3 + 0x28);
    puVar3 = unaff_r4 + 4;
    if (puVar2 < puVar3) goto LAB_0c795e3a;
  }
  *(uint **)(param_3 + 0x24) = puVar3;
  if (unaff_r4 == (uint *)0x0) goto LAB_0c795d0a;
  puVar2 = *(uint **)(param_3 + 0x10);
  if (puVar2 == (uint *)0x0) {
    FUN_0c124180(0x2cc8eadc,0x906,0);
LAB_0c796090:
    FUN_0c124180(0x2cc8eadc,0x13c,0);
LAB_0c79609c:
    puVar3 = (uint *)0x0;
LAB_0c795e0a:
    unaff_r4[2] = (uint)puVar3;
  }
  else {
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    if (pbVar12 == (byte *)0x0) goto LAB_0c796090;
    if (0xd < unaff_r5) {
      *unaff_r4 = unaff_r5;
      *(undefined2 *)((int)unaff_r4 + 0xe) = 0xc05;
      if (uVar4 == 0) goto LAB_0c79609c;
      puVar3 = (uint *)*puVar2;
      uVar4 = unaff_r5 + 4 & 0xfffffffc;
      if (puVar3 == (uint *)0x0) {
LAB_0c795dba:
        uVar5 = puVar2[1];
        if (puVar2[1] < uVar4) {
          uVar5 = uVar4;
        }
        if (puVar2[3] == 0) {
          uVar13 = FUN_0c689664(1);
          puVar2[3] = uVar13;
          puVar2[4] = uVar13;
        }
        if ((uVar5 == 0xfffffff4) ||
           (puVar3 = (uint *)report_screen_on_count_power_event(), puVar3 == (uint *)0x0))
        goto LAB_0c79609c;
        *puVar3 = uVar5;
        puVar3[1] = 0;
        puVar3[2] = *puVar2;
        *puVar2 = (uint)puVar3;
        uVar13 = puVar3[1];
        uVar5 = uVar4 + uVar13;
      }
      else {
        uVar13 = puVar3[1];
        uVar5 = uVar4 + uVar13;
        if (*puVar3 < uVar5) goto LAB_0c795dba;
      }
      puVar3[1] = uVar5;
      puVar3 = (uint *)((int)puVar3 + uVar13 + 0xc);
      goto LAB_0c795e0a;
    }
    *(undefined2 *)((int)unaff_r4 + 0xe) = 0x1c05;
    *(char *)((int)unaff_r4 + 0xd) = '\r' - (char)unaff_r5;
    puVar3 = unaff_r4;
  }
  func_0x0c4c8db0(puVar3,pbVar12,unaff_r5);
  *(undefined1 *)((int)puVar3 + unaff_r5) = 0;
LAB_0c795d0a:
  *param_2 = pbVar1;
  param_2[1] = iVar16;
  return;
code_r0x0c795d48:
  uVar4 = power_event_report_callback();
  pbVar12 = pbStack_30 + uVar4;
  unaff_r4[2] = uVar4;
  unaff_r4[3] = (uint)pbVar12;
  pbVar1 = pbVar12 + 1;
  unaff_r4[4] = (uint)(pbStack_2c + uVar4);
  pbStack_34 = pbVar10;
  if (pbStack_2c + uVar4 < pbVar1) goto LAB_0c795d6a;
LAB_0c795c56:
  unaff_r4[3] = (uint)pbVar1;
  *pbVar12 = bVar9;
  pbVar10 = (byte *)(uint)*unaff_r11;
  unaff_r5 = unaff_r5 + 1;
  if (pbVar10 != (byte *)0x5c) goto LAB_0c795c40;
LAB_0c795c64:
  bVar9 = *(byte *)(unaff_r11[1] + 0x2cda1af4);
  pbVar1 = (byte *)(uint)bVar9;
  if (pbVar1 != (byte *)0x0) {
    pbVar12 = (byte *)unaff_r4[3];
    pbVar7 = (byte *)unaff_r4[4];
    pbVar10 = pbVar12 + 1;
    unaff_r11 = unaff_r11 + 2;
    if (pbVar10 <= pbVar7) {
LAB_0c795c82:
      unaff_r4[3] = (uint)pbVar10;
      unaff_r5 = unaff_r5 + 1;
      *pbVar12 = bVar9;
      pbVar1 = unaff_r11;
      goto LAB_0c795c38;
    }
    uVar4 = unaff_r4[2];
    if (uVar4 == 0) {
      if (*unaff_r4 == 0) {
        uVar5 = FUN_0c689664(1);
        uVar4 = unaff_r4[2];
        pbVar12 = (byte *)unaff_r4[3];
        *unaff_r4 = uVar5;
        unaff_r4[1] = uVar5;
      }
      pbVar7 = (byte *)unaff_r4[5];
    }
    else {
      pbVar7 = pbVar7 + (((uint)(pbVar7 + (1 - uVar4)) >> 1) - uVar4);
    }
    pbStack_34 = pbVar12 + -uVar4;
    pbStack_2c = pbStack_34 + 1;
    if (pbStack_34 + 1 < pbVar7) {
      pbStack_2c = pbVar7;
    }
    pbVar12 = pbStack_34;
    if (pbStack_2c != (byte *)0x0) {
      uVar4 = power_event_report_callback();
      pbVar12 = pbStack_34 + uVar4;
      unaff_r4[2] = uVar4;
      unaff_r4[3] = (uint)pbVar12;
      pbVar10 = pbVar12 + 1;
      unaff_r4[4] = (uint)(pbStack_2c + uVar4);
      pbStack_30 = pbVar1;
      if (pbStack_2c + uVar4 < pbVar10) goto LAB_0c795d6a;
      goto LAB_0c795c82;
    }
    goto LAB_0c795e1c;
  }
  uVar4 = (int)unaff_r11 - iVar16;
  if (unaff_r11[1] == 0x75) {
    uVar5 = (uint)unaff_r11[2];
    uVar13 = uVar5 - 0x30;
    if ((uVar13 & 0xff) < 10) {
LAB_0c795ecc:
      uVar5 = (uint)unaff_r11[3];
      iVar14 = uVar5 + uVar13 * 0x10;
      if (uVar5 - 0x30 < 10) {
        iVar14 = iVar14 + -0x30;
      }
      else if (uVar5 - 0x41 < 6) {
        iVar14 = iVar14 + -0x37;
      }
      else {
        if (5 < uVar5 - 0x61) {
          pbVar1 = unaff_r11 + 3;
          goto LAB_0c796594;
        }
        iVar14 = iVar14 + -0x57;
      }
      uVar5 = (uint)unaff_r11[4];
      iVar14 = uVar5 + iVar14 * 0x10;
      if (uVar5 - 0x30 < 10) {
        iVar14 = iVar14 + -0x30;
      }
      else if (uVar5 - 0x41 < 6) {
        iVar14 = iVar14 + -0x37;
      }
      else {
        if (5 < uVar5 - 0x61) {
          pbVar1 = unaff_r11 + 4;
          goto LAB_0c796594;
        }
        iVar14 = iVar14 + -0x57;
      }
      uVar5 = (uint)unaff_r11[5];
      iVar14 = uVar5 + iVar14 * 0x10;
      if (uVar5 - 0x30 < 10) {
        pbStack_2c = (byte *)(iVar14 + -0x30);
      }
      else if (uVar5 - 0x41 < 6) {
        pbStack_2c = (byte *)(iVar14 + -0x37);
      }
      else {
        if (5 < uVar5 - 0x61) {
          pbVar1 = unaff_r11 + 5;
          goto LAB_0c796594;
        }
        pbStack_2c = (byte *)(iVar14 + -0x57);
      }
      pbVar1 = unaff_r11 + 6;
      if ((char)unaff_r4[6] != '\0') goto LAB_0c795d0a;
      uVar17 = CONCAT44(uVar4,pbStack_2c + -0xd800);
      if (pbStack_2c + -0xd800 < (byte *)0x400) {
        if (unaff_r11[6] != 0x5c) goto LAB_0c796588;
        if (unaff_r11[7] != 0x75) {
          pbVar1 = unaff_r11 + 7;
          goto LAB_0c796588;
        }
        uVar13 = (uint)unaff_r11[8];
        uVar5 = uVar13 - 0x30;
        if (9 < (uVar5 & 0xff)) {
          if (uVar13 - 0x41 < 6) {
            uVar5 = uVar13 - 0x37;
          }
          else {
            if (5 < uVar13 - 0x61) {
              pbVar1 = unaff_r11 + 8;
              goto LAB_0c79659c;
            }
            uVar5 = uVar13 - 0x57;
          }
        }
        uVar13 = (uint)unaff_r11[9];
        iVar14 = uVar13 + uVar5 * 0x10;
        if (uVar13 - 0x30 < 10) {
          iVar14 = iVar14 + -0x30;
        }
        else if (uVar13 - 0x41 < 6) {
          iVar14 = iVar14 + -0x37;
        }
        else {
          if (5 < uVar13 - 0x61) {
            pbVar1 = unaff_r11 + 9;
            goto LAB_0c79659c;
          }
          iVar14 = iVar14 + -0x57;
        }
        uVar5 = (uint)unaff_r11[10];
        iVar14 = uVar5 + iVar14 * 0x10;
        if (uVar5 - 0x30 < 10) {
          iVar14 = iVar14 + -0x30;
        }
        else if (uVar5 - 0x41 < 6) {
          iVar14 = iVar14 + -0x37;
        }
        else {
          if (5 < uVar5 - 0x61) {
            pbVar1 = unaff_r11 + 10;
            goto LAB_0c79659c;
          }
          iVar14 = iVar14 + -0x57;
        }
        uVar5 = (uint)unaff_r11[0xb];
        pbStack_2c = (byte *)(uVar5 + iVar14 * 0x10);
        if (uVar5 - 0x30 < 10) {
          pbVar12 = pbStack_2c + -0x30;
        }
        else if (uVar5 - 0x41 < 6) {
LAB_0c796540:
          pbVar12 = pbStack_2c + -0x37;
        }
        else {
          if (5 < uVar5 - 0x61) {
            pbVar1 = unaff_r11 + 0xb;
            goto LAB_0c79659c;
          }
          pbVar12 = pbStack_2c + -0x57;
        }
        uVar4 = (uint)((ulonglong)uVar17 >> 0x20);
        pbStack_30 = unaff_r11 + 0xc;
        pbVar1 = pbStack_30;
        if ((byte *)0x3ff < pbVar12 + -0xdc00) {
LAB_0c796588:
          unaff_r11 = pbVar1;
          uVar11 = 9;
          goto LAB_0c795d26;
        }
        pbStack_2c = (byte *)(((uint)(pbVar12 + -0xdc00) | (int)uVar17 << 10) + 0x10000);
      }
      else {
        pbStack_30 = pbVar1;
        if (pbStack_2c < (byte *)0x80) {
          pbVar12 = (byte *)unaff_r4[3];
          pbVar7 = (byte *)unaff_r4[4];
          pbVar10 = pbVar12 + 1;
          bVar9 = (byte)pbStack_2c;
          unaff_r11 = (byte *)((uint)pbStack_2c & 0xff);
          if (pbVar7 < pbVar10) {
            uVar4 = unaff_r4[2];
            if (uVar4 == 0) {
              if (*unaff_r4 == 0) {
                uVar5 = FUN_0c689664(1);
                uVar4 = unaff_r4[2];
                pbVar12 = (byte *)unaff_r4[3];
                *unaff_r4 = uVar5;
                unaff_r4[1] = uVar5;
              }
              pbStack_2c = (byte *)unaff_r4[5];
            }
            else {
              pbStack_2c = pbVar7 + (((uint)(pbVar7 + (1 - uVar4)) >> 1) - uVar4);
            }
            pbStack_34 = pbVar12 + -uVar4;
            if (pbStack_2c < pbStack_34 + 1) {
              pbStack_2c = pbStack_34 + 1;
            }
            pbVar12 = pbStack_34;
            if (pbStack_2c == (byte *)0x0) {
LAB_0c795e1c:
              aod_alarm_cb();
              unaff_r4[2] = (uint)pbStack_2c;
              unaff_r4[3] = (uint)pbVar12;
              unaff_r4[4] = (uint)pbStack_2c;
              goto LAB_0c795d6a;
            }
            uVar4 = power_event_report_callback();
            pbVar12 = pbStack_34 + uVar4;
            unaff_r4[2] = uVar4;
            unaff_r4[3] = (uint)pbVar12;
            pbVar10 = pbVar12 + 1;
            unaff_r4[4] = (uint)(pbStack_2c + uVar4);
            if (pbStack_2c + uVar4 < pbVar10) goto LAB_0c795d6a;
          }
          unaff_r4[3] = (uint)pbVar10;
          unaff_r5 = unaff_r5 + 1;
          *pbVar12 = bVar9;
          goto LAB_0c795c38;
        }
        if (pbStack_2c < (byte *)0x800) {
          pbVar10 = (byte *)unaff_r4[3];
          pbVar12 = (byte *)unaff_r4[4];
          pbStack_34 = (byte *)((uint)((int)pbStack_2c << 0x12) >> 0x18 | 0xc0);
          pbVar7 = pbVar10 + 1;
          if (pbVar12 < pbVar7) {
            uVar4 = unaff_r4[2];
            if (uVar4 == 0) {
              if (*unaff_r4 == 0) {
                uVar5 = FUN_0c689664(1);
                uVar4 = unaff_r4[2];
                pbVar10 = (byte *)unaff_r4[3];
                *unaff_r4 = uVar5;
                unaff_r4[1] = uVar5;
              }
              pbVar12 = (byte *)unaff_r4[5];
            }
            else {
              pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
            }
            unaff_r11 = pbVar10 + -uVar4;
            pbVar8 = unaff_r11 + 1;
            if (unaff_r11 + 1 < pbVar12) {
              pbVar8 = pbVar12;
            }
            pbVar12 = unaff_r11;
            if (pbVar8 == (byte *)0x0) goto LAB_0c796420;
            pbVar12 = (byte *)power_event_report_callback();
            pbVar10 = pbVar12 + (int)unaff_r11;
            pbVar7 = pbVar10 + 1;
            unaff_r4[2] = (uint)pbVar12;
            unaff_r4[3] = (uint)pbVar10;
            unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
            if (pbVar12 + (int)pbVar8 < pbVar7) goto LAB_0c795d6a;
          }
          unaff_r4[3] = (uint)pbVar7;
          *pbVar10 = (byte)pbStack_34;
          pbStack_2c = (byte *)((uint)pbStack_2c & 0x3f | 0x80);
          pbVar10 = (byte *)unaff_r4[3];
          pbVar12 = (byte *)unaff_r4[4];
          pbVar7 = pbVar10 + 1;
          if (pbVar7 <= pbVar12) {
LAB_0c796198:
            unaff_r4[3] = (uint)pbVar7;
            *pbVar10 = (byte)pbStack_2c;
            unaff_r5 = unaff_r5 + 2;
            goto LAB_0c795c38;
          }
          uVar4 = unaff_r4[2];
          if (uVar4 == 0) {
            if (*unaff_r4 == 0) {
              uVar5 = FUN_0c689664(1);
              uVar4 = unaff_r4[2];
              pbVar10 = (byte *)unaff_r4[3];
              *unaff_r4 = uVar5;
              unaff_r4[1] = uVar5;
            }
            pbVar12 = (byte *)unaff_r4[5];
          }
          else {
            pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
          }
          unaff_r11 = pbVar10 + -uVar4;
          pbVar8 = unaff_r11 + 1;
          if (unaff_r11 + 1 < pbVar12) {
            pbVar8 = pbVar12;
          }
          pbVar12 = unaff_r11;
          if (pbVar8 != (byte *)0x0) {
            pbVar12 = (byte *)power_event_report_callback();
            pbVar10 = pbVar12 + (int)unaff_r11;
            pbVar7 = pbVar10 + 1;
            unaff_r4[2] = (uint)pbVar12;
            unaff_r4[3] = (uint)pbVar10;
            unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
            pbStack_34 = pbVar8;
            if (pbVar12 + (int)pbVar8 < pbVar7) goto LAB_0c795d6a;
            goto LAB_0c796198;
          }
          goto LAB_0c796420;
        }
        if (pbStack_2c < (byte *)0x10000) {
          pbVar1 = (byte *)unaff_r4[3];
          pbVar12 = (byte *)unaff_r4[4];
          pbStack_34._0_1_ = (byte)((uint)((int)pbStack_2c << 0xc) >> 0x18) | 0xe0;
          pbVar10 = pbVar1 + 1;
          if (pbVar12 < pbVar10) {
            uVar4 = unaff_r4[2];
            if (uVar4 == 0) goto LAB_0c796688;
            pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
            goto LAB_0c79663a;
          }
          goto LAB_0c7961d4;
        }
        if ((byte *)0x10ffff < pbStack_2c) {
          uVar17 = FUN_0c124180(0x2cc873b0,0x73);
          goto LAB_0c796540;
        }
      }
      pbVar1 = (byte *)unaff_r4[3];
      pbVar12 = (byte *)unaff_r4[4];
      pbVar10 = pbVar1 + 1;
      if (pbVar12 < pbVar10) {
        uVar4 = unaff_r4[2];
        if (uVar4 == 0) {
          if (*unaff_r4 == 0) {
            uVar5 = FUN_0c689664(1);
            uVar4 = unaff_r4[2];
            pbVar1 = (byte *)unaff_r4[3];
            *unaff_r4 = uVar5;
            unaff_r4[1] = uVar5;
          }
          pbVar12 = (byte *)unaff_r4[5];
        }
        else {
          pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
        }
        unaff_r11 = pbVar1 + -uVar4;
        pbVar8 = unaff_r11 + 1;
        if (unaff_r11 + 1 < pbVar12) {
          pbVar8 = pbVar12;
        }
        pbVar12 = unaff_r11;
        if (pbVar8 == (byte *)0x0) goto LAB_0c796420;
        pbVar12 = (byte *)power_event_report_callback();
        pbVar1 = pbVar12 + (int)unaff_r11;
        pbVar10 = pbVar1 + 1;
        unaff_r4[2] = (uint)pbVar12;
        unaff_r4[3] = (uint)pbVar1;
        unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
        if (pbVar12 + (int)pbVar8 < pbVar10) goto LAB_0c795d6a;
      }
      unaff_r4[3] = (uint)pbVar10;
      *pbVar1 = (byte)((uint)((int)pbStack_2c << 6) >> 0x18) | 0xf0;
      pbVar1 = (byte *)unaff_r4[3];
      pbVar12 = (byte *)unaff_r4[4];
      pbVar10 = pbVar1 + 1;
      if (pbVar12 < pbVar10) {
        uVar4 = unaff_r4[2];
        if (uVar4 == 0) {
          if (*unaff_r4 == 0) {
            uVar5 = FUN_0c689664(1);
            uVar4 = unaff_r4[2];
            pbVar1 = (byte *)unaff_r4[3];
            *unaff_r4 = uVar5;
            unaff_r4[1] = uVar5;
          }
          pbVar12 = (byte *)unaff_r4[5];
        }
        else {
          pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
        }
        unaff_r11 = pbVar1 + -uVar4;
        pbVar8 = unaff_r11 + 1;
        if (unaff_r11 + 1 < pbVar12) {
          pbVar8 = pbVar12;
        }
        pbVar12 = unaff_r11;
        if (pbVar8 == (byte *)0x0) goto LAB_0c796420;
        pbVar12 = (byte *)power_event_report_callback();
        pbVar1 = pbVar12 + (int)unaff_r11;
        pbVar10 = pbVar1 + 1;
        unaff_r4[2] = (uint)pbVar12;
        unaff_r4[3] = (uint)pbVar1;
        unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
        if (pbVar12 + (int)pbVar8 < pbVar10) goto LAB_0c795d6a;
      }
      unaff_r4[3] = (uint)pbVar10;
      *pbVar1 = (byte)((uint)((int)pbStack_2c << 0xe) >> 0x1a) | 0x80;
      pbStack_34 = (byte *)((uint)((int)pbStack_2c << 0x14) >> 0x1a | 0x80);
      pbVar1 = (byte *)unaff_r4[3];
      pbVar12 = (byte *)unaff_r4[4];
      pbVar10 = pbVar1 + 1;
      if (pbVar12 < pbVar10) {
        uVar4 = unaff_r4[2];
        if (uVar4 == 0) {
          if (*unaff_r4 == 0) {
            uVar5 = FUN_0c689664(1);
            uVar4 = unaff_r4[2];
            pbVar1 = (byte *)unaff_r4[3];
            *unaff_r4 = uVar5;
            unaff_r4[1] = uVar5;
          }
          pbVar12 = (byte *)unaff_r4[5];
        }
        else {
          pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
        }
        unaff_r11 = pbVar1 + -uVar4;
        pbVar8 = unaff_r11 + 1;
        if (unaff_r11 + 1 < pbVar12) {
          pbVar8 = pbVar12;
        }
        pbVar12 = unaff_r11;
        if (pbVar8 == (byte *)0x0) goto LAB_0c796420;
        pbVar12 = (byte *)power_event_report_callback();
        pbVar1 = pbVar12 + (int)unaff_r11;
        pbVar10 = pbVar1 + 1;
        unaff_r4[2] = (uint)pbVar12;
        unaff_r4[3] = (uint)pbVar1;
        unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
        if (pbVar12 + (int)pbVar8 < pbVar10) goto LAB_0c795d6a;
      }
      unaff_r4[3] = (uint)pbVar10;
      *pbVar1 = (byte)pbStack_34;
      pbStack_2c = (byte *)((uint)pbStack_2c & 0x3f | 0x80);
      pbVar1 = (byte *)unaff_r4[3];
      pbVar12 = (byte *)unaff_r4[4];
      pbVar10 = pbVar1 + 1;
      if (pbVar12 < pbVar10) {
        uVar4 = unaff_r4[2];
        if (uVar4 == 0) {
          if (*unaff_r4 == 0) {
            uVar5 = FUN_0c689664(1);
            uVar4 = unaff_r4[2];
            pbVar1 = (byte *)unaff_r4[3];
            *unaff_r4 = uVar5;
            unaff_r4[1] = uVar5;
          }
          pbVar12 = (byte *)unaff_r4[5];
        }
        else {
          pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
        }
        unaff_r11 = pbVar1 + -uVar4;
        pbVar8 = unaff_r11 + 1;
        if (unaff_r11 + 1 < pbVar12) {
          pbVar8 = pbVar12;
        }
        pbVar12 = unaff_r11;
        if (pbVar8 == (byte *)0x0) goto LAB_0c796420;
        pbVar12 = (byte *)power_event_report_callback();
        pbVar1 = pbVar12 + (int)unaff_r11;
        pbVar10 = pbVar1 + 1;
        unaff_r4[2] = (uint)pbVar12;
        unaff_r4[3] = (uint)pbVar1;
        unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
        pbStack_34 = pbVar8;
        if (pbVar12 + (int)pbVar8 < pbVar10) goto LAB_0c795d6a;
      }
      unaff_r4[3] = (uint)pbVar10;
      *pbVar1 = (byte)pbStack_2c;
      unaff_r5 = unaff_r5 + 4;
      pbVar1 = pbStack_30;
      goto LAB_0c795c38;
    }
    if (uVar5 - 0x41 < 6) {
      uVar13 = uVar5 - 0x37;
      goto LAB_0c795ecc;
    }
    if (uVar5 - 0x61 < 6) {
      uVar13 = uVar5 - 0x57;
      goto LAB_0c795ecc;
    }
    pbVar1 = unaff_r11 + 2;
LAB_0c796594:
    if ((char)unaff_r4[6] == '\0') {
LAB_0c79659c:
      unaff_r4[7] = uVar4;
      *(undefined1 *)(unaff_r4 + 6) = 8;
      goto LAB_0c795d0a;
    }
    pbVar1 = (byte *)0x0;
    uVar4 = FUN_0c124180(0x2cc87374,0x300);
LAB_0c79676e:
    if (*unaff_r4 == 0) {
      uVar5 = FUN_0c689664(1);
      uVar4 = unaff_r4[2];
      pbVar1 = (byte *)unaff_r4[3];
      *unaff_r4 = uVar5;
      unaff_r4[1] = uVar5;
    }
    pbVar12 = (byte *)unaff_r4[5];
  }
  else {
    if ((char)unaff_r4[6] == '\0') {
      uVar11 = 10;
      unaff_r11 = unaff_r11 + 1;
      goto LAB_0c795d26;
    }
    uVar4 = FUN_0c124180(0x2cc87374,0x374);
LAB_0c796688:
    if (*unaff_r4 == 0) {
      uVar5 = FUN_0c689664(1);
      uVar4 = unaff_r4[2];
      pbVar1 = (byte *)unaff_r4[3];
      *unaff_r4 = uVar5;
      unaff_r4[1] = uVar5;
    }
    pbVar12 = (byte *)unaff_r4[5];
LAB_0c79663a:
    unaff_r11 = pbVar1 + -uVar4;
    pbVar8 = unaff_r11 + 1;
    if (unaff_r11 + 1 < pbVar12) {
      pbVar8 = pbVar12;
    }
    pbVar12 = unaff_r11;
    if (pbVar8 == (byte *)0x0) goto LAB_0c796420;
    pbVar12 = (byte *)power_event_report_callback();
    pbVar1 = pbVar12 + (int)unaff_r11;
    pbVar10 = pbVar1 + 1;
    unaff_r4[2] = (uint)pbVar12;
    unaff_r4[3] = (uint)pbVar1;
    unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
    if (pbVar12 + (int)pbVar8 < pbVar10) goto LAB_0c795d6a;
LAB_0c7961d4:
    unaff_r4[3] = (uint)pbVar10;
    *pbVar1 = (byte)pbStack_34;
    pbStack_34 = (byte *)((uint)((int)pbStack_2c << 0x14) >> 0x1a | 0x80);
    pbVar1 = (byte *)unaff_r4[3];
    pbVar12 = (byte *)unaff_r4[4];
    pbVar10 = pbVar1 + 1;
    if (pbVar12 < pbVar10) {
      uVar4 = unaff_r4[2];
      if (uVar4 == 0) {
        if (*unaff_r4 == 0) {
          uVar5 = FUN_0c689664(1);
          uVar4 = unaff_r4[2];
          pbVar1 = (byte *)unaff_r4[3];
          *unaff_r4 = uVar5;
          unaff_r4[1] = uVar5;
        }
        pbVar12 = (byte *)unaff_r4[5];
      }
      else {
        pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
      }
      unaff_r11 = pbVar1 + -uVar4;
      pbVar8 = unaff_r11 + 1;
      if (unaff_r11 + 1 < pbVar12) {
        pbVar8 = pbVar12;
      }
      pbVar12 = unaff_r11;
      if (pbVar8 == (byte *)0x0) goto LAB_0c796420;
      pbVar12 = (byte *)power_event_report_callback();
      pbVar1 = pbVar12 + (int)unaff_r11;
      pbVar10 = pbVar1 + 1;
      unaff_r4[2] = (uint)pbVar12;
      unaff_r4[3] = (uint)pbVar1;
      unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
      if (pbVar12 + (int)pbVar8 < pbVar10) goto LAB_0c795d6a;
    }
    unaff_r4[3] = (uint)pbVar10;
    *pbVar1 = (byte)pbStack_34;
    pbStack_2c = (byte *)((uint)pbStack_2c & 0x3f | 0x80);
    pbVar1 = (byte *)unaff_r4[3];
    pbVar12 = (byte *)unaff_r4[4];
    pbVar10 = pbVar1 + 1;
    if (pbVar10 <= pbVar12) goto LAB_0c796214;
    uVar4 = unaff_r4[2];
    if (uVar4 == 0) goto LAB_0c79676e;
    pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - uVar4)) >> 1) - uVar4);
  }
  unaff_r11 = pbVar1 + -uVar4;
  pbVar8 = unaff_r11 + 1;
  if (unaff_r11 + 1 < pbVar12) {
    pbVar8 = pbVar12;
  }
  pbVar12 = unaff_r11;
  if (pbVar8 == (byte *)0x0) {
LAB_0c796420:
    aod_alarm_cb();
    unaff_r4[2] = (uint)pbVar8;
    unaff_r4[3] = (uint)pbVar12;
    unaff_r4[4] = (uint)pbVar8;
    unaff_r11 = pbVar8;
    goto LAB_0c795d6a;
  }
  pbVar12 = (byte *)power_event_report_callback();
  pbVar1 = pbVar12 + (int)unaff_r11;
  pbVar10 = pbVar1 + 1;
  unaff_r4[2] = (uint)pbVar12;
  unaff_r4[3] = (uint)pbVar1;
  unaff_r4[4] = (uint)(pbVar12 + (int)pbVar8);
  pbStack_34 = pbVar8;
  if (pbVar12 + (int)pbVar8 < pbVar10) goto LAB_0c795d6a;
LAB_0c796214:
  unaff_r4[3] = (uint)pbVar10;
  *pbVar1 = (byte)pbStack_2c;
  unaff_r5 = unaff_r5 + 3;
  pbVar1 = pbStack_30;
  goto LAB_0c795c38;
}


