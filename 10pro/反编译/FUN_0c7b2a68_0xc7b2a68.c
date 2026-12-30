// FUN_0c7b2a68 @ 0xc7b2a68  (thumb)

int FUN_0c7b2a68(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 uVar5;
  undefined4 unaff_r6;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r7;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  bool bVar13;
  char cVar14;
  char cVar15;
  undefined8 uVar16;
  
  if (in_ZR != '\0') {
    unaff_r7[0xf] = unaff_r6;
    unaff_r7[0x10] = unaff_r6;
    unaff_r7[0xe] = unaff_r7 + 0xf;
    iVar10 = FUN_0c30a884(*unaff_r4,unaff_r7 + 6,unaff_r7 + 0xe);
    if (iVar10 == 0) goto LAB_0c7b2c32;
    unaff_r9 = (undefined4 *)FUN_0c689664(0x10);
    *(char *)(unaff_r9 + 3) = (char)unaff_r6;
    uVar3 = uRam2cc8ce60;
    uVar7 = uRam2cc8ce5c;
    puVar8 = (undefined4 *)unaff_r7[0xf];
    *unaff_r9 = uRam2cc8ce58;
    unaff_r9[1] = uVar7;
    unaff_r9[2] = uVar3;
    if (puVar8 != (undefined4 *)0x0) {
      puVar11 = unaff_r7 + 0xf;
      *unaff_r7 = unaff_r10;
      unaff_r7[1] = unaff_r11;
      do {
        if ((int)((uint)*(byte *)(puVar8 + 4) << 0x1f) < 0) {
          uVar12 = puVar8[5];
          iVar10 = puVar8[6];
        }
        else {
          uVar12 = (uint)(*(byte *)(puVar8 + 4) >> 1);
          iVar10 = (int)puVar8 + 0x11;
        }
        uVar6 = uVar12;
        if (0xb < uVar12) {
          uVar6 = 0xc;
        }
        iVar10 = FUN_0c130b48(iVar10,unaff_r9,uVar6);
        if (iVar10 == 0) {
          if (uVar12 < 0xc) goto LAB_0c7b2e68;
LAB_0c7b2d74:
          puVar9 = (undefined4 *)*puVar8;
          puVar11 = puVar8;
        }
        else {
          if (-1 < iVar10) goto LAB_0c7b2d74;
LAB_0c7b2e68:
          puVar9 = (undefined4 *)puVar8[1];
        }
        puVar8 = puVar9;
      } while (puVar9 != (undefined4 *)0x0);
      unaff_r7[3] = puVar11;
      unaff_r10 = *unaff_r7;
      unaff_r11 = unaff_r7[1];
      if (puVar11 != unaff_r7 + 0xf) {
        puVar8 = puVar11 + 4;
        if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
          uVar12 = puVar11[5];
          iVar10 = puVar11[6];
        }
        else {
          uVar12 = (uint)(*(byte *)(puVar11 + 4) >> 1);
          iVar10 = unaff_r7[3] + 0x11;
        }
        uVar6 = uVar12;
        if (0xb < uVar12) {
          uVar6 = 0xc;
        }
        iVar10 = FUN_0c130b48(unaff_r9,iVar10);
        if (iVar10 == 0) {
          if (uVar12 < 0xd) goto LAB_0c7b2dc6;
        }
        else if (-1 < iVar10) goto LAB_0c7b2dc6;
      }
    }
    FUN_0c688864(unaff_r9,0x10);
    unaff_r9 = (undefined4 *)FUN_0c689664(0x10);
    puVar8 = (undefined4 *)unaff_r7[0xf];
    *(undefined1 *)(unaff_r9 + 3) = 0;
    uVar3 = uRam2cb430a0;
    uVar7 = uRam2cb4309c;
    *unaff_r9 = uRam2cb43098;
    unaff_r9[1] = uVar7;
    unaff_r9[2] = uVar3;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c7b2f40;
    puVar11 = unaff_r7 + 0xf;
    *unaff_r7 = unaff_r10;
    unaff_r7[1] = unaff_r11;
    do {
      if ((int)((uint)*(byte *)(puVar8 + 4) << 0x1f) < 0) {
        uVar12 = puVar8[5];
        iVar10 = puVar8[6];
      }
      else {
        uVar12 = (uint)(*(byte *)(puVar8 + 4) >> 1);
        iVar10 = (int)puVar8 + 0x11;
      }
      uVar6 = uVar12;
      if (0xb < uVar12) {
        uVar6 = 0xc;
      }
      iVar10 = FUN_0c130b48(iVar10,unaff_r9,uVar6);
      if (iVar10 == 0) {
        if (uVar12 < 0xc) goto LAB_0c7b2f50;
LAB_0c7b2eec:
        puVar9 = (undefined4 *)*puVar8;
        puVar11 = puVar8;
      }
      else {
        if (-1 < iVar10) goto LAB_0c7b2eec;
LAB_0c7b2f50:
        puVar9 = (undefined4 *)puVar8[1];
      }
      puVar8 = puVar9;
      if (puVar9 == (undefined4 *)0x0) {
        unaff_r10 = *unaff_r7;
        unaff_r11 = unaff_r7[1];
        unaff_r7[3] = puVar11;
        if (puVar11 == unaff_r7 + 0xf) goto LAB_0c7b2f40;
        bVar1 = *(byte *)(puVar11 + 4);
        puVar8 = puVar11 + 4;
        bVar13 = (bVar1 & 1) == 0;
        if (bVar13) {
          bVar1 = bVar1 >> 1;
        }
        uVar12 = (uint)bVar1;
        if (bVar13) {
          iVar10 = (int)puVar11 + 0x11;
        }
        else {
          uVar12 = puVar11[5];
          iVar10 = puVar11[6];
        }
        uVar6 = uVar12;
        if (0xb < uVar12) {
          uVar6 = 0xc;
        }
        iVar10 = FUN_0c130b48(unaff_r9,iVar10);
        cVar15 = iVar10 < 0;
        cVar14 = '\0';
        if (iVar10 != 0) goto LAB_0c7b3028;
        if (uVar12 < 0xd) goto LAB_0c7b2dc6;
        goto LAB_0c7b2f40;
      }
    } while( true );
  }
  do {
    uVar6 = *(uint *)(unaff_r5 + 8);
    if (uVar6 == 0) {
      Ala_finalize(unaff_r7 + 4,*unaff_r4,0x2cb31d9c);
      unaff_r10 = unaff_r7[4];
      unaff_r11 = unaff_r7[5];
      uVar7 = extraout_r1_10;
LAB_0c7b2ac6:
      BLE_DISABLE_PROFILE_TIMEOUT(*unaff_r4,uVar7,unaff_r7[8],unaff_r7[9]);
      BLE_DISABLE_PROFILE_TIMEOUT(*unaff_r4,extraout_r1_00,unaff_r7[8],unaff_r7[9]);
      BLE_DISABLE_PROFILE_TIMEOUT(*unaff_r4,extraout_r1_01,unaff_r7[8],unaff_r7[9]);
      iVar10 = FUN_0c7a0f64(*unaff_r4,extraout_r1_02,unaff_r10,unaff_r11);
      if (iVar10 < 0) {
        charger_fault_proc(unaff_r4[1],unaff_r4[2],300,0x2cc8ced8);
        uVar7 = extraout_r1_06;
      }
      else {
        iVar10 = charger_timer_start(unaff_r4[1],unaff_r4[2]);
        if (iVar10 == 1) {
          FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 8);
          uVar7 = extraout_r1_09;
        }
        else if (iVar10 == 0) {
          BLE_DISABLE_TIMEOUT(unaff_r7 + 0x14,*unaff_r4);
          BLE_DISABLE_PROFILE_TIMEOUT(*unaff_r4,extraout_r1_03,unaff_r7[0x14],unaff_r7[0x15]);
          FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x14);
          unaff_r7[8] = unaff_r7[0x14];
          unaff_r7[9] = unaff_r7[0x15];
          uVar7 = extraout_r1_04;
        }
        else {
          FUN_0c7b21a8(3,0x2cc8ce9c,0x2cc8cd74,0x187);
          uVar7 = extraout_r1_07;
        }
      }
      BleTurningOff(*unaff_r4,uVar7,unaff_r7[8],unaff_r7[9]);
      uVar7 = unaff_r4[10];
      uVar16 = FUN_0c85a84c();
      FUN_0c85a814(uVar7,unaff_r5,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      if ((int)((uint)*(byte *)(unaff_r7 + 0xb) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0xd],unaff_r7[0xb] & 0xfffffffe);
      }
      iVar10 = FUN_0c7b28d0(unaff_r4);
      return iVar10;
    }
    if (*(char *)(unaff_r4 + 7) == '\x02') {
      ALA_SendCallerPackage(unaff_r7 + 4,*unaff_r4,uVar6,*(undefined4 *)(unaff_r5 + 0xc));
      unaff_r10 = unaff_r7[4];
      unaff_r11 = unaff_r7[5];
      uVar7 = extraout_r1_08;
      goto LAB_0c7b2ac6;
    }
    if (unaff_r4[6] != 1) {
LAB_0c7b2a84:
      iVar10 = *(int *)(unaff_r5 + 0xc);
      if (*(char *)(uVar6 + iVar10 + -1) == '\0') {
        Ala_finalize(unaff_r7 + 4,*unaff_r4,uVar6);
        unaff_r10 = unaff_r7[4];
        unaff_r11 = unaff_r7[5];
        uVar7 = extraout_r1_05;
      }
      else {
        uVar16 = report_screen_on_count_power_event(iVar10 + 1);
        uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar4 = (int)uVar16;
        if (iVar4 != 0) {
          func_0x0c4c8db0(iVar4,uVar6,iVar10);
          *(undefined1 *)(iVar4 + iVar10) = 0;
          Ala_finalize(unaff_r7 + 4,*unaff_r4,iVar4);
          unaff_r10 = unaff_r7[4];
          unaff_r11 = unaff_r7[5];
          aod_alarm_cb(iVar4);
          uVar7 = extraout_r1;
        }
      }
      goto LAB_0c7b2ac6;
    }
    charger_chg_proc(unaff_r4[1]);
    uVar7 = charger_state_full();
    uVar6 = FUN_0c30a6e8(uVar7,*(undefined4 *)(unaff_r5 + 8));
    cVar15 = (int)uVar6 < 0;
    cVar14 = '\0';
    if (uVar6 != 0) {
      iVar10 = func_0x0c4c85b0();
      *(int *)(unaff_r5 + 0xc) = iVar10 + 1;
      aod_alarm_cb(*(undefined4 *)(unaff_r5 + 8));
      *(uint *)(unaff_r5 + 8) = uVar6;
      goto LAB_0c7b2a84;
    }
    FUN_0c124180(0x2cc8ce68,0x11d);
    puVar8 = (undefined4 *)0x0;
LAB_0c7b3028:
    if (cVar15 == cVar14) {
LAB_0c7b2dc6:
      FUN_0c688864(unaff_r9,0x10);
      if ((int)((uint)*(byte *)(puVar8 + 3) << 0x1f) < 0) {
        uVar12 = puVar8[4];
        piVar2 = (int *)puVar8[5];
        if (uVar12 < 0xb) {
          *(char *)(unaff_r7 + 0x11) = (char)(uVar12 << 1);
          iVar10 = (int)unaff_r7 + 0x45;
        }
        else {
          if (0xffffffef < uVar12) goto LAB_0c7b302c;
          unaff_r9 = (undefined4 *)(uVar12 + 0x10 & 0xfffffff0);
          iVar10 = FUN_0c689664(unaff_r9);
          unaff_r7[0x11] = (uint)unaff_r9 | 1;
          unaff_r7[0x12] = uVar12;
          unaff_r7[0x13] = iVar10;
        }
        func_0x0c4c7d80(iVar10,piVar2,uVar12 + 1);
      }
      else {
        iVar10 = unaff_r7[3];
        uVar7 = *(undefined4 *)(iVar10 + 0x20);
        uVar3 = *(undefined4 *)(iVar10 + 0x24);
        unaff_r7[0x11] = *(undefined4 *)(iVar10 + 0x1c);
        unaff_r7[0x12] = uVar7;
        unaff_r7[0x13] = uVar3;
      }
      puVar8 = unaff_r7 + 0x11;
      uVar6 = 0;
      piVar2 = (int *)FUN_0c15d314(puVar8,0x3b);
      if (piVar2 != (int *)0xffffffff) {
        bVar1 = *(byte *)(unaff_r7 + 0x11);
        unaff_r9 = (undefined4 *)(bVar1 & 1);
        if ((bVar1 & 1) == 0) {
          if ((int *)(uint)(bVar1 >> 1) <= piVar2) {
            piVar2 = (int *)(uint)(bVar1 >> 1);
          }
          iVar10 = (int)unaff_r7 + 0x45;
        }
        else {
          iVar10 = unaff_r7[0x13];
          if ((int *)unaff_r7[0x12] <= piVar2) {
            piVar2 = (int *)unaff_r7[0x12];
          }
          if ((int *)0xffffffef < piVar2) {
LAB_0c7b302c:
            iVar10 = heapcheck();
            iVar4 = *piVar2;
            *(uint *)(iVar10 + 0x98) = uVar6;
            *(int *)(iVar10 + 0x9c) = iVar4 + 6;
            return iVar10 + 0xa0;
          }
        }
        if (piVar2 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x14) = (char)((int)piVar2 << 1);
          iVar4 = (int)unaff_r7 + 0x51;
          if (piVar2 != (int *)0x0) goto LAB_0c7b3002;
        }
        else {
          unaff_r7[3] = iVar10;
          iVar4 = FUN_0c689664((uint)(piVar2 + 4) & 0xfffffff0);
          iVar10 = unaff_r7[3];
          unaff_r7[0x14] = (uint)(piVar2 + 4) & 0xfffffff0 | 1;
          unaff_r7[0x15] = piVar2;
          unaff_r9 = (undefined4 *)(*(byte *)(unaff_r7 + 0x11) & 1);
          unaff_r7[0x16] = iVar4;
LAB_0c7b3002:
          iVar4 = func_0x0c4c7d80(iVar4,iVar10,piVar2);
        }
        *(undefined1 *)(iVar4 + (int)piVar2) = 0;
        if (unaff_r9 != (undefined4 *)0x0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        }
        *puVar8 = unaff_r7[0x14];
        unaff_r7[0x12] = unaff_r7[0x15];
        unaff_r7[0x13] = unaff_r7[0x16];
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
        if (unaff_r7[0x12] == 0x10) {
LAB_0c7b2f60:
          iVar10 = FUN_0c15da8c(puVar8,0,0xffffffff,0x2cb4c014);
          if (iVar10 == 0) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f)) {
            *(undefined1 *)(unaff_r4 + 7) = uVar5;
            goto LAB_0c7b2c32;
          }
        }
        else {
          uVar5 = 1;
        }
        FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
        *(undefined1 *)(unaff_r4 + 7) = uVar5;
      }
      else {
        if (*(byte *)(unaff_r7 + 0x11) >> 1 == 0x10) goto LAB_0c7b2f60;
        *(undefined1 *)(unaff_r4 + 7) = 1;
      }
    }
    else {
LAB_0c7b2f40:
      FUN_0c688864(unaff_r9,0x10);
      *(undefined1 *)(unaff_r4 + 7) = 1;
    }
LAB_0c7b2c32:
    if (unaff_r7[0xf] != 0) {
      FUN_0c7b2330();
    }
  } while( true );
}


