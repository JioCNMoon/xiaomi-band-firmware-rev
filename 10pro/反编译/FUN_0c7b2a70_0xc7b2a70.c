// FUN_0c7b2a70 @ 0xc7b2a70  (thumb)

int FUN_0c7b2a70(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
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
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 uVar6;
  int unaff_r6;
  undefined4 uVar7;
  int unaff_r7;
  int iVar8;
  undefined4 *puVar9;
  uint unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  char cVar10;
  char cVar11;
  undefined8 uVar12;
  
  do {
    if (in_ZR != '\0') {
      Ala_finalize(unaff_r7 + 0x10,*unaff_r4,0x2cb31d9c);
      unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
      unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar7 = extraout_r1_10;
LAB_0c7b2ac6:
      BLE_DISABLE_PROFILE_TIMEOUT
                (*unaff_r4,uVar7,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
      BLE_DISABLE_PROFILE_TIMEOUT
                (*unaff_r4,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
                 *(undefined4 *)(unaff_r7 + 0x24));
      BLE_DISABLE_PROFILE_TIMEOUT
                (*unaff_r4,extraout_r1_01,*(undefined4 *)(unaff_r7 + 0x20),
                 *(undefined4 *)(unaff_r7 + 0x24));
      iVar8 = FUN_0c7a0f64(*unaff_r4,extraout_r1_02,unaff_r10,unaff_r11);
      if (iVar8 < 0) {
        charger_fault_proc(unaff_r4[1],unaff_r4[2],300,0x2cc8ced8);
        uVar7 = extraout_r1_06;
      }
      else {
        iVar8 = charger_timer_start(unaff_r4[1],unaff_r4[2]);
        if (iVar8 == 1) {
          FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x20);
          uVar7 = extraout_r1_09;
        }
        else if (iVar8 == 0) {
          BLE_DISABLE_TIMEOUT(unaff_r7 + 0x50,*unaff_r4);
          BLE_DISABLE_PROFILE_TIMEOUT
                    (*unaff_r4,extraout_r1_03,*(undefined4 *)(unaff_r7 + 0x50),
                     *(undefined4 *)(unaff_r7 + 0x54));
          FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
          uVar7 = extraout_r1_04;
        }
        else {
          FUN_0c7b21a8(3,0x2cc8ce9c,0x2cc8cd74,0x187);
          uVar7 = extraout_r1_07;
        }
      }
      BleTurningOff(*unaff_r4,uVar7,*(undefined4 *)(unaff_r7 + 0x20),
                    *(undefined4 *)(unaff_r7 + 0x24));
      uVar7 = unaff_r4[10];
      FUN_0c85a84c();
      FUN_0c85a814(uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
      iVar8 = FUN_0c7b28d0();
      return iVar8;
    }
    if (*(char *)(unaff_r4 + 7) == '\x02') {
      ALA_SendCallerPackage(unaff_r7 + 0x10,*unaff_r4,unaff_r6,*(undefined4 *)(unaff_r5 + 0xc));
      unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
      unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar7 = extraout_r1_08;
      goto LAB_0c7b2ac6;
    }
    if (unaff_r4[6] != 1) {
LAB_0c7b2a84:
      iVar8 = *(int *)(unaff_r5 + 0xc);
      if (*(char *)(unaff_r6 + iVar8 + -1) == '\0') {
        Ala_finalize(unaff_r7 + 0x10,*unaff_r4,unaff_r6);
        unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
        unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
        uVar7 = extraout_r1_05;
      }
      else {
        uVar12 = report_screen_on_count_power_event(iVar8 + 1);
        uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar5 = (int)uVar12;
        if (iVar5 != 0) {
          func_0x0c4c8db0(iVar5,unaff_r6,iVar8);
          *(undefined1 *)(iVar5 + iVar8) = 0;
          Ala_finalize(unaff_r7 + 0x10,*unaff_r4,iVar5);
          unaff_r10 = *(undefined4 *)(unaff_r7 + 0x10);
          unaff_r11 = *(undefined4 *)(unaff_r7 + 0x14);
          aod_alarm_cb(iVar5);
          uVar7 = extraout_r1;
        }
      }
      goto LAB_0c7b2ac6;
    }
    charger_chg_proc(unaff_r4[1]);
    uVar7 = charger_state_full();
    unaff_r6 = FUN_0c30a6e8(uVar7,*(undefined4 *)(unaff_r5 + 8));
    cVar11 = unaff_r6 < 0;
    cVar10 = '\0';
    if (unaff_r6 != 0) {
      iVar8 = func_0x0c4c85b0();
      *(int *)(unaff_r5 + 0xc) = iVar8 + 1;
      aod_alarm_cb(*(undefined4 *)(unaff_r5 + 8));
      *(int *)(unaff_r5 + 8) = unaff_r6;
      goto LAB_0c7b2a84;
    }
    FUN_0c124180(0x2cc8ce68,0x11d);
    if (cVar11 == cVar10) {
      FUN_0c688864(unaff_r9,0x10);
      piVar3 = piRam00000014;
      uVar2 = uRam00000010;
      if ((int)((uint)bRam0000000c << 0x1f) < 0) {
        if (uRam00000010 < 0xb) {
          *(char *)(unaff_r7 + 0x44) = (char)(uRam00000010 << 1);
          iVar8 = unaff_r7 + 0x45;
        }
        else {
          if (0xffffffef < uRam00000010) goto LAB_0c7b302c;
          unaff_r9 = uRam00000010 + 0x10 & 0xfffffff0;
          iVar8 = FUN_0c689664(unaff_r9);
          *(uint *)(unaff_r7 + 0x44) = unaff_r9 | 1;
          *(uint *)(unaff_r7 + 0x48) = uVar2;
          *(int *)(unaff_r7 + 0x4c) = iVar8;
        }
        func_0x0c4c7d80(iVar8,piVar3,uVar2 + 1);
      }
      else {
        iVar8 = *(int *)(unaff_r7 + 0xc);
        uVar7 = *(undefined4 *)(iVar8 + 0x20);
        uVar4 = *(undefined4 *)(iVar8 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(iVar8 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x4c) = uVar4;
      }
      puVar9 = (undefined4 *)(unaff_r7 + 0x44);
      unaff_r6 = 0;
      piVar3 = (int *)FUN_0c15d314(puVar9,0x3b);
      if (piVar3 != (int *)0xffffffff) {
        bVar1 = *(byte *)(unaff_r7 + 0x44);
        unaff_r9 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          if ((int *)(uint)(bVar1 >> 1) <= piVar3) {
            piVar3 = (int *)(uint)(bVar1 >> 1);
          }
          iVar8 = unaff_r7 + 0x45;
        }
        else {
          iVar8 = *(int *)(unaff_r7 + 0x4c);
          if (*(int **)(unaff_r7 + 0x48) <= piVar3) {
            piVar3 = *(int **)(unaff_r7 + 0x48);
          }
          if ((int *)0xffffffef < piVar3) {
LAB_0c7b302c:
            iVar8 = heapcheck();
            iVar5 = *piVar3;
            *(int *)(iVar8 + 0x98) = unaff_r6;
            *(int *)(iVar8 + 0x9c) = iVar5 + 6;
            return iVar8 + 0xa0;
          }
        }
        if (piVar3 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x50) = (char)((int)piVar3 << 1);
          iVar5 = unaff_r7 + 0x51;
          if (piVar3 != (int *)0x0) goto LAB_0c7b3002;
        }
        else {
          *(int *)(unaff_r7 + 0xc) = iVar8;
          iVar5 = FUN_0c689664((uint)(piVar3 + 4) & 0xfffffff0);
          iVar8 = *(int *)(unaff_r7 + 0xc);
          *(uint *)(unaff_r7 + 0x50) = (uint)(piVar3 + 4) & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x54) = piVar3;
          unaff_r9 = *(byte *)(unaff_r7 + 0x44) & 1;
          *(int *)(unaff_r7 + 0x58) = iVar5;
LAB_0c7b3002:
          iVar5 = func_0x0c4c7d80(iVar5,iVar8,piVar3);
        }
        *(undefined1 *)(iVar5 + (int)piVar3) = 0;
        if (unaff_r9 != 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        *puVar9 = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x58);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
        if (*(int *)(unaff_r7 + 0x48) == 0x10) {
LAB_0c7b2f60:
          iVar8 = FUN_0c15da8c(puVar9,0,0xffffffff,0x2cb4c014);
          if (iVar8 == 0) {
            uVar6 = 2;
          }
          else {
            uVar6 = 1;
          }
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) {
            *(undefined1 *)(unaff_r4 + 7) = uVar6;
            goto LAB_0c7b2c32;
          }
        }
        else {
          uVar6 = 1;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        *(undefined1 *)(unaff_r4 + 7) = uVar6;
      }
      else {
        if (*(byte *)(unaff_r7 + 0x44) >> 1 == 0x10) goto LAB_0c7b2f60;
        *(undefined1 *)(unaff_r4 + 7) = 1;
      }
    }
    else {
      FUN_0c688864(unaff_r9,0x10);
      *(undefined1 *)(unaff_r4 + 7) = 1;
    }
LAB_0c7b2c32:
    if (*(int *)(unaff_r7 + 0x3c) != 0) {
      FUN_0c7b2330();
    }
    unaff_r6 = *(int *)(unaff_r5 + 8);
    in_ZR = unaff_r6 == 0;
  } while( true );
}


