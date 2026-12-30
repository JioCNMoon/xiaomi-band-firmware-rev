// FUN_0c8122fc @ 0xc8122fc  (thumb)

void FUN_0c8122fc(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *unaff_r4;
  uint *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar16;
  
code_r0x0c8122fc:
  uVar2 = FUN_0c689664(param_1);
  uVar12 = unaff_r5[9];
  unaff_r5[6] = uVar2;
  unaff_r5[7] = uVar2;
  uVar2 = unaff_r5[8];
LAB_0c8122e8:
  uVar12 = uVar12 - uVar2;
  uVar13 = uVar12 + 0x10;
  if (uVar12 + 0x10 < unaff_r5[0xb]) {
    uVar13 = unaff_r5[0xb];
  }
  if (uVar13 == 0) {
    aod_alarm_cb();
    unaff_r5[8] = 0;
    unaff_r5[9] = uVar12;
    unaff_r5[10] = 0;
  }
  else {
    uVar2 = power_event_report_callback(uVar2,uVar13);
    puVar9 = (undefined4 *)(uVar2 + uVar12);
    unaff_r5[9] = (uint)puVar9;
    unaff_r5[10] = uVar2 + uVar13;
    unaff_r5[8] = uVar2;
    if (puVar9 + 4 <= (undefined4 *)(uVar2 + uVar13)) {
      unaff_r5[9] = (uint)(puVar9 + 4);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[3] = 0;
        puVar9[2] = 0;
        *(undefined2 *)((int)puVar9 + 0xe) = 4;
      }
      while( true ) {
        puVar9 = (undefined4 *)*unaff_r4;
        pcVar10 = (char *)*puVar9;
        if (pcVar10 == (char *)puVar9[2]) break;
        uVar2 = (uint)(byte)(*pcVar10 - 9);
        if (0x17 < uVar2) {
          if (*(char *)(unaff_r6 + 6) != '\0') {
            return;
          }
          uVar2 = 0;
          if (*pcVar10 != ']') goto LAB_0c8121f4;
          *puVar9 = pcVar10 + 1;
          uVar12 = unaff_r5[9];
          if (uVar12 - unaff_r5[8] < 0x10) goto LAB_0c8122ce;
          if (unaff_r5[4] != 0) {
            *(undefined4 *)(uVar12 - 0x10) = 0;
            *(undefined4 *)(uVar12 - 0xc) = 0;
            *(undefined4 *)(uVar12 - 8) = 0;
            *(undefined2 *)(uVar12 - 2) = 4;
            return;
          }
          goto LAB_0c8122d8;
        }
        if ((-0x800014 >> uVar2 & 1U) != 0) break;
        *puVar9 = pcVar10 + 1;
      }
      uVar2 = (uint)*(byte *)(unaff_r6 + 6);
      if (uVar2 != 0) {
        return;
      }
      goto LAB_0c8121f4;
    }
  }
  uVar2 = FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8121f4:
  do {
    FUN_0c811bec(unaff_r6,unaff_r4,unaff_r5);
    if (*(char *)(unaff_r6 + 6) != '\0') {
      return;
    }
    puVar9 = (undefined4 *)*unaff_r4;
    uVar2 = uVar2 + 1;
    pcVar10 = (char *)*puVar9;
    if (pcVar10 == (char *)puVar9[2]) {
LAB_0c8122a6:
      if (*(char *)(unaff_r6 + 6) != '\0') {
        return;
      }
      goto LAB_0c8122ae;
    }
    while( true ) {
      cVar1 = *pcVar10;
      if (0x17 < (byte)(cVar1 - 9)) break;
      if ((-0x800014 >> (uint)(byte)(cVar1 - 9)) << 0x1f < 0) {
        if (*(char *)(unaff_r6 + 6) != '\0') {
          return;
        }
        goto LAB_0c812256;
      }
      *puVar9 = pcVar10 + 1;
      puVar9 = (undefined4 *)*unaff_r4;
      pcVar10 = (char *)*puVar9;
      if (pcVar10 == (char *)puVar9[2]) goto LAB_0c8122a6;
    }
    if (*(char *)(unaff_r6 + 6) != '\0') {
      return;
    }
    if (cVar1 != ',') break;
    *puVar9 = pcVar10 + 1;
    puVar9 = (undefined4 *)*unaff_r4;
    pbVar5 = (byte *)*puVar9;
    pbVar11 = (byte *)puVar9[2];
    while (((pbVar11 != pbVar5 && (uVar12 = *pbVar5 - 9 & 0xff, uVar12 < 0x18)) &&
           (-1 < (-0x800014 >> uVar12) << 0x1f))) {
      *puVar9 = pbVar5 + 1;
      puVar9 = (undefined4 *)*unaff_r4;
      pbVar5 = (byte *)*puVar9;
      pbVar11 = (byte *)puVar9[2];
    }
    if (*(char *)(unaff_r6 + 6) != '\0') {
      return;
    }
  } while( true );
LAB_0c812256:
  if (cVar1 != ']') {
LAB_0c8122ae:
    iVar6 = puVar9[1];
    *(undefined1 *)(unaff_r6 + 6) = 7;
    unaff_r6[7] = (int)pcVar10 - iVar6;
    return;
  }
  *puVar9 = pcVar10 + 1;
  puVar9 = (undefined4 *)unaff_r5[9];
  unaff_r4 = (undefined4 *)(uVar2 * 0x10);
  if ((int)puVar9 - unaff_r5[8] < uVar2 * 0x10) {
    puVar3 = (undefined4 *)FUN_0c124180(0x2cc8eb74,0x89,0);
    goto LAB_0c8123a6;
  }
  unaff_r6 = puVar9 + uVar2 * -4;
  uVar12 = (int)unaff_r6 - unaff_r5[8];
  unaff_r5[9] = (uint)unaff_r6;
  if (uVar12 < 0x10) {
LAB_0c8122ce:
    FUN_0c124180(0x2cc8eb74,0x90,0);
  }
  else {
    unaff_r5 = (uint *)unaff_r5[4];
    if (unaff_r5 != (uint *)0x0) goto code_r0x0c812282;
  }
LAB_0c8122d8:
  uVar2 = FUN_0c124180(0x2cc8eadc,0x906,0);
  if (unaff_r5[6] == 0) goto LAB_0c8122fa;
  goto LAB_0c8122e8;
code_r0x0c812282:
  *(undefined2 *)((int)unaff_r6 + -2) = 4;
  if (uVar2 == 0) {
    unaff_r6[-2] = 0;
    goto LAB_0c812292;
  }
  puVar16 = unaff_r6;
  if (unaff_r4 == (undefined4 *)0x0) goto LAB_0c81238e;
  puVar7 = (uint *)*unaff_r5;
  if (puVar7 != (uint *)0x0) {
    uVar13 = puVar7[1];
    uVar12 = (int)unaff_r4 + uVar13;
    if (uVar12 <= *puVar7) goto LAB_0c812350;
  }
  puVar14 = (undefined4 *)unaff_r5[1];
  if ((undefined4 *)unaff_r5[1] < unaff_r4) {
    puVar14 = unaff_r4;
  }
  if (unaff_r5[3] == 0) {
    uVar12 = FUN_0c689664(1);
    unaff_r5[3] = uVar12;
    unaff_r5[4] = uVar12;
  }
  puVar3 = puVar14 + 3;
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c8123a6:
    unaff_r6[-2] = puVar3;
  }
  else {
    puVar7 = (uint *)report_screen_on_count_power_event();
    if (puVar7 != (uint *)0x0) {
      *puVar7 = (uint)puVar14;
      puVar7[1] = 0;
      puVar7[2] = *unaff_r5;
      *unaff_r5 = (uint)puVar7;
      uVar13 = puVar7[1];
      uVar12 = uVar13 + (int)unaff_r4;
LAB_0c812350:
      unaff_r4 = (undefined4 *)((int)puVar7 + uVar13 + 0xc);
      puVar7[1] = uVar12;
      unaff_r6[-2] = unaff_r4;
      if (puVar9 != unaff_r6) {
        if (unaff_r6 == unaff_r4) goto LAB_0c812382;
        goto FUN_0c812368;
      }
      goto LAB_0c812292;
    }
    unaff_r6[-2] = 0;
  }
  if (puVar9 == unaff_r6) goto LAB_0c812292;
  goto LAB_0c812398;
LAB_0c8122fa:
  param_1 = 1;
  goto code_r0x0c8122fc;
LAB_0c812398:
  do {
    unaff_r4 = (undefined4 *)0x0;
    puVar16 = unaff_r6;
FUN_0c812368:
    do {
      uVar4 = unaff_r6[1];
      uVar8 = unaff_r6[2];
      uVar15 = unaff_r6[3];
      puVar3 = unaff_r6 + 4;
      *unaff_r4 = *unaff_r6;
      unaff_r4[1] = uVar4;
      unaff_r4[2] = uVar8;
      unaff_r4[3] = uVar15;
      *(undefined2 *)((int)unaff_r6 + 0xe) = 0;
      unaff_r4 = unaff_r4 + 4;
      unaff_r6 = puVar16;
      if (puVar9 == puVar3) goto LAB_0c812292;
      unaff_r6 = puVar3;
    } while (puVar3 != unaff_r4);
LAB_0c812382:
    FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c81238e:
    puVar16[-2] = unaff_r4;
    unaff_r6 = puVar16;
  } while (puVar9 != puVar16);
LAB_0c812292:
  unaff_r6[-4] = uVar2;
  unaff_r6[-3] = uVar2;
  return;
}


