// FUN_0c6f2a34 @ 0xc6f2a34  (thumb)

int FUN_0c6f2a34(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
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
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 uVar8;
  uint unaff_r6;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 *puVar12;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char cVar13;
  char cVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar2 = FUN_0c415d08();
  bVar15 = uVar2 == 5;
  switch(uVar2) {
  case 0:
    if (bVar15) {
      unaff_r7[0xf] = unaff_r6;
      unaff_r7[0x10] = unaff_r6;
      unaff_r7[0xe] = unaff_r7 + 0xf;
      iVar3 = FUN_0c30a884(*unaff_r4,unaff_r7 + 6,unaff_r7 + 0xe);
      if (iVar3 == 0) goto code_r0x0c7b2c32;
      unaff_r9 = (undefined4 *)FUN_0c689664(0x10);
      *(char *)(unaff_r9 + 3) = (char)unaff_r6;
      uVar6 = uRam2cc8ce60;
      uVar9 = uRam2cc8ce5c;
      puVar10 = (undefined4 *)unaff_r7[0xf];
      *unaff_r9 = uRam2cc8ce58;
      unaff_r9[1] = uVar9;
      unaff_r9[2] = uVar6;
      if (puVar10 != (undefined4 *)0x0) {
        puVar12 = unaff_r7 + 0xf;
        *unaff_r7 = unaff_r10;
        unaff_r7[1] = unaff_r11;
        do {
          if ((int)((uint)*(byte *)(puVar10 + 4) << 0x1f) < 0) {
            uVar2 = puVar10[5];
            iVar3 = puVar10[6];
          }
          else {
            uVar2 = (uint)(*(byte *)(puVar10 + 4) >> 1);
            iVar3 = (int)puVar10 + 0x11;
          }
          uVar5 = uVar2;
          if (0xb < uVar2) {
            uVar5 = 0xc;
          }
          iVar3 = FUN_0c130b48(iVar3,unaff_r9,uVar5);
          if (iVar3 == 0) {
            if (0xb < uVar2) goto code_r0x0c7b2d74;
code_r0x0c7b2e68:
            puVar11 = (undefined4 *)puVar10[1];
          }
          else {
            if (iVar3 < 0) goto code_r0x0c7b2e68;
code_r0x0c7b2d74:
            puVar11 = (undefined4 *)*puVar10;
            puVar12 = puVar10;
          }
          puVar10 = puVar11;
        } while (puVar11 != (undefined4 *)0x0);
        unaff_r7[3] = puVar12;
        unaff_r10 = *unaff_r7;
        unaff_r11 = unaff_r7[1];
        if (puVar12 != unaff_r7 + 0xf) {
          puVar10 = puVar12 + 4;
          if ((int)((uint)*(byte *)(puVar12 + 4) << 0x1f) < 0) {
            uVar2 = puVar12[5];
            iVar3 = puVar12[6];
          }
          else {
            uVar2 = (uint)(*(byte *)(puVar12 + 4) >> 1);
            iVar3 = unaff_r7[3] + 0x11;
          }
          unaff_r6 = uVar2;
          if (0xb < uVar2) {
            unaff_r6 = 0xc;
          }
          iVar3 = FUN_0c130b48(unaff_r9,iVar3);
          if (iVar3 == 0) {
            if (uVar2 < 0xd) goto code_r0x0c7b2dc6;
          }
          else if (-1 < iVar3) goto code_r0x0c7b2dc6;
        }
      }
      FUN_0c688864(unaff_r9,0x10);
      unaff_r9 = (undefined4 *)FUN_0c689664(0x10);
      puVar10 = (undefined4 *)unaff_r7[0xf];
      *(undefined1 *)(unaff_r9 + 3) = 0;
      uVar6 = uRam2cb430a0;
      uVar9 = uRam2cb4309c;
      *unaff_r9 = uRam2cb43098;
      unaff_r9[1] = uVar9;
      unaff_r9[2] = uVar6;
      if (puVar10 == (undefined4 *)0x0) goto code_r0x0c7b2f40;
      puVar12 = unaff_r7 + 0xf;
      *unaff_r7 = unaff_r10;
      unaff_r7[1] = unaff_r11;
      do {
        if ((int)((uint)*(byte *)(puVar10 + 4) << 0x1f) < 0) {
          uVar2 = puVar10[5];
          iVar3 = puVar10[6];
        }
        else {
          uVar2 = (uint)(*(byte *)(puVar10 + 4) >> 1);
          iVar3 = (int)puVar10 + 0x11;
        }
        uVar5 = uVar2;
        if (0xb < uVar2) {
          uVar5 = 0xc;
        }
        iVar3 = FUN_0c130b48(iVar3,unaff_r9,uVar5);
        if (iVar3 == 0) {
          if (0xb < uVar2) goto code_r0x0c7b2eec;
code_r0x0c7b2f50:
          puVar11 = (undefined4 *)puVar10[1];
        }
        else {
          if (iVar3 < 0) goto code_r0x0c7b2f50;
code_r0x0c7b2eec:
          puVar11 = (undefined4 *)*puVar10;
          puVar12 = puVar10;
        }
        puVar10 = puVar11;
        if (puVar11 == (undefined4 *)0x0) {
          unaff_r10 = *unaff_r7;
          unaff_r11 = unaff_r7[1];
          unaff_r7[3] = puVar12;
          if (puVar12 == unaff_r7 + 0xf) goto code_r0x0c7b2f40;
          bVar1 = *(byte *)(puVar12 + 4);
          puVar10 = puVar12 + 4;
          bVar15 = (bVar1 & 1) == 0;
          if (bVar15) {
            bVar1 = bVar1 >> 1;
          }
          uVar2 = (uint)bVar1;
          if (bVar15) {
            iVar3 = (int)puVar12 + 0x11;
          }
          else {
            uVar2 = puVar12[5];
            iVar3 = puVar12[6];
          }
          unaff_r6 = uVar2;
          if (0xb < uVar2) {
            unaff_r6 = 0xc;
          }
          iVar3 = FUN_0c130b48(unaff_r9,iVar3);
          cVar14 = iVar3 < 0;
          cVar13 = '\0';
          if (iVar3 != 0) goto code_r0x0c7b3028;
          if (uVar2 < 0xd) goto code_r0x0c7b2dc6;
          goto code_r0x0c7b2f40;
        }
      } while( true );
    }
    while( true ) {
      unaff_r6 = *(uint *)(unaff_r5 + 8);
      bVar15 = unaff_r6 == 0;
FUN_0c7b2a70:
      if (bVar15) {
        Ala_finalize(unaff_r7 + 4,*unaff_r4,0x2cb31d9c);
        unaff_r10 = unaff_r7[4];
        unaff_r11 = unaff_r7[5];
        uVar9 = extraout_r1_10;
        goto code_r0x0c7b2ac6;
      }
      bVar15 = *(char *)(unaff_r4 + 7) == '\x02';
FUN_0c7b2a78:
      if (bVar15) {
        ALA_SendCallerPackage(unaff_r7 + 4,*unaff_r4,unaff_r6,*(undefined4 *)(unaff_r5 + 0xc),0);
        unaff_r10 = unaff_r7[4];
        unaff_r11 = unaff_r7[5];
        uVar9 = extraout_r1_08;
        goto code_r0x0c7b2ac6;
      }
      bVar15 = unaff_r4[6] == 1;
FUN_0c7b2a80:
      if (!bVar15) goto code_r0x0c7b2a84;
      charger_chg_proc(unaff_r4[1]);
      uVar9 = charger_state_full();
      unaff_r6 = FUN_0c30a6e8(uVar9,*(undefined4 *)(unaff_r5 + 8));
      cVar14 = (int)unaff_r6 < 0;
      cVar13 = '\0';
      if (unaff_r6 != 0) break;
      FUN_0c124180(0x2cc8ce68,0x11d);
      puVar10 = (undefined4 *)0x0;
code_r0x0c7b3028:
      if (cVar14 == cVar13) {
code_r0x0c7b2dc6:
        FUN_0c688864(unaff_r9,0x10);
        if ((int)((uint)*(byte *)(puVar10 + 3) << 0x1f) < 0) {
          uVar2 = puVar10[4];
          piVar4 = (int *)puVar10[5];
          if (uVar2 < 0xb) {
            *(char *)(unaff_r7 + 0x11) = (char)(uVar2 << 1);
            iVar3 = (int)unaff_r7 + 0x45;
          }
          else {
            if (0xffffffef < uVar2) goto code_r0x0c7b302c;
            unaff_r9 = (undefined4 *)(uVar2 + 0x10 & 0xfffffff0);
            iVar3 = FUN_0c689664(unaff_r9);
            unaff_r7[0x11] = (uint)unaff_r9 | 1;
            unaff_r7[0x12] = uVar2;
            unaff_r7[0x13] = iVar3;
          }
          func_0x0c4c7d80(iVar3,piVar4,uVar2 + 1);
        }
        else {
          iVar3 = unaff_r7[3];
          uVar9 = *(undefined4 *)(iVar3 + 0x20);
          uVar6 = *(undefined4 *)(iVar3 + 0x24);
          unaff_r7[0x11] = *(undefined4 *)(iVar3 + 0x1c);
          unaff_r7[0x12] = uVar9;
          unaff_r7[0x13] = uVar6;
        }
        puVar10 = unaff_r7 + 0x11;
        unaff_r6 = 0;
        piVar4 = (int *)FUN_0c15d314(puVar10,0x3b);
        if (piVar4 != (int *)0xffffffff) {
          bVar1 = *(byte *)(unaff_r7 + 0x11);
          unaff_r9 = (undefined4 *)(bVar1 & 1);
          if ((bVar1 & 1) == 0) {
            if ((int *)(uint)(bVar1 >> 1) <= piVar4) {
              piVar4 = (int *)(uint)(bVar1 >> 1);
            }
            iVar3 = (int)unaff_r7 + 0x45;
          }
          else {
            iVar3 = unaff_r7[0x13];
            if ((int *)unaff_r7[0x12] <= piVar4) {
              piVar4 = (int *)unaff_r7[0x12];
            }
            if ((int *)0xffffffef < piVar4) {
code_r0x0c7b302c:
              iVar3 = heapcheck();
              iVar7 = *piVar4;
              *(uint *)(iVar3 + 0x98) = unaff_r6;
              *(int *)(iVar3 + 0x9c) = iVar7 + 6;
              return iVar3 + 0xa0;
            }
          }
          if (piVar4 < (int *)0xb) {
            *(char *)(unaff_r7 + 0x14) = (char)((int)piVar4 << 1);
            iVar7 = (int)unaff_r7 + 0x51;
            if (piVar4 != (int *)0x0) goto code_r0x0c7b3002;
          }
          else {
            unaff_r7[3] = iVar3;
            iVar7 = FUN_0c689664((uint)(piVar4 + 4) & 0xfffffff0);
            iVar3 = unaff_r7[3];
            unaff_r7[0x14] = (uint)(piVar4 + 4) & 0xfffffff0 | 1;
            unaff_r7[0x15] = piVar4;
            unaff_r9 = (undefined4 *)(*(byte *)(unaff_r7 + 0x11) & 1);
            unaff_r7[0x16] = iVar7;
code_r0x0c7b3002:
            iVar7 = func_0x0c4c7d80(iVar7,iVar3,piVar4);
          }
          *(undefined1 *)(iVar7 + (int)piVar4) = 0;
          if (unaff_r9 != (undefined4 *)0x0) {
            FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          }
          *puVar10 = unaff_r7[0x14];
          unaff_r7[0x12] = unaff_r7[0x15];
          unaff_r7[0x13] = unaff_r7[0x16];
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
          if (unaff_r7[0x12] == 0x10) {
code_r0x0c7b2f60:
            iVar3 = FUN_0c15da8c(puVar10,0,0xffffffff,0x2cb4c014,0x10);
            if (iVar3 == 0) {
              uVar8 = 2;
            }
            else {
              uVar8 = 1;
            }
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f)) {
              *(undefined1 *)(unaff_r4 + 7) = uVar8;
              goto code_r0x0c7b2c32;
            }
          }
          else {
            uVar8 = 1;
          }
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          *(undefined1 *)(unaff_r4 + 7) = uVar8;
        }
        else {
          if (*(byte *)(unaff_r7 + 0x11) >> 1 == 0x10) goto code_r0x0c7b2f60;
          *(undefined1 *)(unaff_r4 + 7) = 1;
        }
      }
      else {
code_r0x0c7b2f40:
        FUN_0c688864(unaff_r9,0x10);
        *(undefined1 *)(unaff_r4 + 7) = 1;
      }
code_r0x0c7b2c32:
      if (unaff_r7[0xf] != 0) {
        FUN_0c7b2330();
      }
    }
    iVar3 = func_0x0c4c85b0();
    *(int *)(unaff_r5 + 0xc) = iVar3 + 1;
    aod_alarm_cb(*(undefined4 *)(unaff_r5 + 8));
    *(uint *)(unaff_r5 + 8) = unaff_r6;
code_r0x0c7b2a84:
    unaff_r8 = *(int *)(unaff_r5 + 0xc);
FUN_0c7b2a88:
    uVar2 = (uint)*(byte *)(unaff_r6 + unaff_r8 + -1);
    goto FUN_0c7b2a90;
  case 1:
    goto FUN_0c7b2a70;
  case 2:
    goto FUN_0c7b2a78;
  case 3:
    goto FUN_0c7b2a80;
  case 4:
    goto FUN_0c7b2a88;
  case 5:
FUN_0c7b2a90:
    if (uVar2 == 0) {
      Ala_finalize(unaff_r7 + 4,*unaff_r4,unaff_r6);
      unaff_r10 = unaff_r7[4];
      unaff_r11 = unaff_r7[5];
      uVar9 = extraout_r1_05;
    }
    else {
      uVar16 = report_screen_on_count_power_event(unaff_r8 + 1);
      uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
      iVar3 = (int)uVar16;
      if (iVar3 != 0) {
        func_0x0c4c8db0(iVar3,unaff_r6,unaff_r8);
        *(undefined1 *)(iVar3 + unaff_r8) = 0;
        Ala_finalize(unaff_r7 + 4,*unaff_r4,iVar3);
        unaff_r10 = unaff_r7[4];
        unaff_r11 = unaff_r7[5];
        aod_alarm_cb(iVar3);
        uVar9 = extraout_r1;
      }
    }
code_r0x0c7b2ac6:
    BLE_DISABLE_PROFILE_TIMEOUT(*unaff_r4,uVar9,unaff_r7[8],unaff_r7[9],0x2cb3c60c);
    BLE_DISABLE_PROFILE_TIMEOUT(*unaff_r4,extraout_r1_00,unaff_r7[8],unaff_r7[9],0x2cc8d088);
    BLE_DISABLE_PROFILE_TIMEOUT(*unaff_r4,extraout_r1_01,unaff_r7[8],unaff_r7[9],0x2cb47da8);
    iVar3 = FUN_0c7a0f64(*unaff_r4,extraout_r1_02,unaff_r10,unaff_r11);
    if (iVar3 < 0) {
      charger_fault_proc(unaff_r4[1],unaff_r4[2],300,0x2cc8ced8);
      uVar9 = extraout_r1_06;
    }
    else {
      iVar3 = charger_timer_start(unaff_r4[1],unaff_r4[2]);
      if (iVar3 == 1) {
        FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 8);
        uVar9 = extraout_r1_09;
      }
      else if (iVar3 == 0) {
        BLE_DISABLE_TIMEOUT(unaff_r7 + 0x14,*unaff_r4);
        BLE_DISABLE_PROFILE_TIMEOUT
                  (*unaff_r4,extraout_r1_03,unaff_r7[0x14],unaff_r7[0x15],0x2cb47da8);
        FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x14);
        unaff_r7[8] = unaff_r7[0x14];
        unaff_r7[9] = unaff_r7[0x15];
        uVar9 = extraout_r1_04;
      }
      else {
        FUN_0c7b21a8(3,0x2cc8ce9c,0x2cc8cd74,0x187);
        uVar9 = extraout_r1_07;
      }
    }
    BleTurningOff(*unaff_r4,uVar9,unaff_r7[8],unaff_r7[9]);
    uVar9 = unaff_r4[10];
    uVar16 = FUN_0c85a84c();
    if ((*(byte *)(unaff_r7 + 0xb) & 1) == 0) {
      iVar3 = (int)unaff_r7 + 0x2d;
    }
    else {
      iVar3 = unaff_r7[0xd];
    }
    FUN_0c85a814(uVar9,unaff_r5,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20),iVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xb) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xd],unaff_r7[0xb] & 0xfffffffe);
    }
    iVar3 = FUN_0c7b28d0(unaff_r4);
    return iVar3;
  default:
    FUN_0c6f2da4(0x2cd8b64c,0x2cd8b410,0x2cd8b3ff,0x2cd8b858,0x10f,uVar2);
    return 0;
  }
}


