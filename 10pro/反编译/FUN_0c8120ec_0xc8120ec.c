// FUN_0c8120ec @ 0xc8120ec  (thumb)

void FUN_0c8120ec(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *extraout_r1;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *unaff_r6;
  undefined4 *puVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  
  puVar5 = (undefined4 *)*param_2;
  pcVar11 = (char *)*puVar5;
  if (((char *)puVar5[2] == pcVar11) || (*pcVar11 != '[')) {
    FUN_0c124180(0x2cc87374,0x292,0);
    pcVar3 = extraout_r1;
  }
  else {
    *puVar5 = pcVar11 + 1;
    pcVar11 = (char *)param_3[9];
    pcVar3 = (char *)param_3[10];
    pcVar6 = pcVar11 + 0x10;
    unaff_r6 = param_1;
    if (pcVar6 <= pcVar3) goto LAB_0c812118;
  }
  uVar19 = param_3[8];
  if (uVar19 == 0) goto LAB_0c8122e4;
  pcVar3 = pcVar3 + (((uint)(pcVar3 + (1 - uVar19)) >> 1) - uVar19);
  param_1 = unaff_r6;
LAB_0c8121b2:
  uVar18 = (int)pcVar11 - uVar19;
  pcVar17 = (char *)(uVar18 + 0x10);
  if ((char *)(uVar18 + 0x10) < pcVar3) {
    pcVar17 = pcVar3;
  }
  if (pcVar17 == (char *)0x0) {
    aod_alarm_cb();
    param_3[8] = 0;
    param_3[9] = uVar18;
    param_3[10] = 0;
  }
  else {
    uVar19 = power_event_report_callback(uVar19,pcVar17);
    pcVar11 = (char *)(uVar19 + uVar18);
    pcVar6 = pcVar11 + 0x10;
    param_3[9] = (uint)pcVar11;
    param_3[10] = (uint)(pcVar17 + uVar19);
    param_3[8] = uVar19;
    if (pcVar6 <= pcVar17 + uVar19) {
LAB_0c812118:
      param_3[9] = (uint)pcVar6;
      if (pcVar11 != (char *)0x0) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11[4] = '\0';
        pcVar11[5] = '\0';
        pcVar11[6] = '\0';
        pcVar11[7] = '\0';
        pcVar11[0xc] = '\0';
        pcVar11[0xd] = '\0';
        pcVar11[0xe] = '\0';
        pcVar11[0xf] = '\0';
        pcVar11[8] = '\0';
        pcVar11[9] = '\0';
        pcVar11[10] = '\0';
        pcVar11[0xb] = '\0';
        pcVar11[0xe] = '\x04';
        pcVar11[0xf] = '\0';
      }
      while( true ) {
        puVar5 = (undefined4 *)*param_2;
        pcVar11 = (char *)*puVar5;
        if (pcVar11 == (char *)puVar5[2]) break;
        uVar19 = (uint)(byte)(*pcVar11 - 9);
        if (0x17 < uVar19) {
          if (*(char *)(param_1 + 6) != '\0') {
            return;
          }
          uVar19 = 0;
          if (*pcVar11 != ']') goto LAB_0c8121f4;
          *puVar5 = pcVar11 + 1;
          pcVar11 = (char *)param_3[9];
          if ((int)pcVar11 - param_3[8] < 0x10) goto LAB_0c8122ce;
          if (param_3[4] != 0) {
            pcVar11[-0xffffffff00000010] = '\0';
            pcVar11[-0xffffffff0000000f] = '\0';
            pcVar11[-0xffffffff0000000e] = '\0';
            pcVar11[-0xffffffff0000000d] = '\0';
            pcVar11[-0xffffffff0000000c] = '\0';
            pcVar11[-0xffffffff0000000b] = '\0';
            pcVar11[-0xffffffff0000000a] = '\0';
            pcVar11[-0xffffffff00000009] = '\0';
            pcVar11[-0xffffffff00000008] = '\0';
            pcVar11[-0xffffffff00000007] = '\0';
            pcVar11[-0xffffffff00000006] = '\0';
            pcVar11[-0xffffffff00000005] = '\0';
            pcVar11[-0xffffffff00000002] = '\x04';
            pcVar11[-0xffffffff00000001] = '\0';
            return;
          }
          goto LAB_0c8122d8;
        }
        if ((-0x800014 >> uVar19 & 1U) != 0) break;
        *puVar5 = pcVar11 + 1;
      }
      uVar19 = (uint)*(byte *)(param_1 + 6);
      if (uVar19 != 0) {
        return;
      }
      goto LAB_0c8121f4;
    }
  }
  uVar19 = FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8121f4:
  do {
    FUN_0c811bec(param_1,param_2,param_3);
    if (*(char *)(param_1 + 6) != '\0') {
      return;
    }
    puVar5 = (undefined4 *)*param_2;
    uVar19 = uVar19 + 1;
    pcVar11 = (char *)*puVar5;
    if (pcVar11 == (char *)puVar5[2]) {
LAB_0c8122a6:
      if (*(char *)(param_1 + 6) != '\0') {
        return;
      }
      goto LAB_0c8122ae;
    }
    while( true ) {
      cVar1 = *pcVar11;
      if (0x17 < (byte)(cVar1 - 9)) break;
      if ((-0x800014 >> (uint)(byte)(cVar1 - 9)) << 0x1f < 0) {
        if (*(char *)(param_1 + 6) != '\0') {
          return;
        }
        goto LAB_0c812256;
      }
      *puVar5 = pcVar11 + 1;
      puVar5 = (undefined4 *)*param_2;
      pcVar11 = (char *)*puVar5;
      if (pcVar11 == (char *)puVar5[2]) goto LAB_0c8122a6;
    }
    if (*(char *)(param_1 + 6) != '\0') {
      return;
    }
    if (cVar1 != ',') break;
    *puVar5 = pcVar11 + 1;
    puVar5 = (undefined4 *)*param_2;
    pbVar7 = (byte *)*puVar5;
    pbVar12 = (byte *)puVar5[2];
    while (((pbVar12 != pbVar7 && (uVar18 = *pbVar7 - 9 & 0xff, uVar18 < 0x18)) &&
           (-1 < (-0x800014 >> uVar18) << 0x1f))) {
      *puVar5 = pbVar7 + 1;
      puVar5 = (undefined4 *)*param_2;
      pbVar7 = (byte *)*puVar5;
      pbVar12 = (byte *)puVar5[2];
    }
    if (*(char *)(param_1 + 6) != '\0') {
      return;
    }
  } while( true );
LAB_0c812256:
  if (cVar1 != ']') {
LAB_0c8122ae:
    iVar8 = puVar5[1];
    *(undefined1 *)(param_1 + 6) = 7;
    param_1[7] = (int)pcVar11 - iVar8;
    return;
  }
  *puVar5 = pcVar11 + 1;
  puVar5 = (undefined4 *)param_3[9];
  param_2 = (undefined4 *)(uVar19 * 0x10);
  if ((int)puVar5 - param_3[8] < uVar19 * 0x10) {
    puVar2 = (undefined4 *)FUN_0c124180(0x2cc8eb74,0x89,0);
  }
  else {
    param_1 = puVar5 + uVar19 * -4;
    pcVar11 = (char *)((int)param_1 - param_3[8]);
    param_3[9] = (uint)param_1;
    if (pcVar11 < (char *)0x10) {
LAB_0c8122ce:
      FUN_0c124180(0x2cc8eb74,0x90,0);
LAB_0c8122d8:
      uVar19 = FUN_0c124180(0x2cc8eadc,0x906,0);
      unaff_r6 = param_1;
LAB_0c8122e4:
      if (param_3[6] == 0) {
        uVar19 = FUN_0c689664(1);
        pcVar11 = (char *)param_3[9];
        param_3[6] = uVar19;
        param_3[7] = uVar19;
        uVar19 = param_3[8];
      }
      pcVar3 = (char *)param_3[0xb];
      param_1 = unaff_r6;
      goto LAB_0c8121b2;
    }
    param_3 = (uint *)param_3[4];
    if (param_3 == (uint *)0x0) goto LAB_0c8122d8;
    *(undefined2 *)((int)param_1 + -2) = 4;
    if (uVar19 == 0) {
      param_1[-2] = 0;
      goto LAB_0c812292;
    }
    puVar16 = param_1;
    if (param_2 == (undefined4 *)0x0) goto LAB_0c81238e;
    puVar9 = (uint *)*param_3;
    if (puVar9 != (uint *)0x0) {
      uVar13 = puVar9[1];
      uVar18 = (int)param_2 + uVar13;
      if (uVar18 <= *puVar9) goto LAB_0c812350;
    }
    puVar14 = (undefined4 *)param_3[1];
    if ((undefined4 *)param_3[1] < param_2) {
      puVar14 = param_2;
    }
    if (param_3[3] == 0) {
      uVar18 = FUN_0c689664(1);
      param_3[3] = uVar18;
      param_3[4] = uVar18;
    }
    puVar2 = puVar14 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      puVar9 = (uint *)report_screen_on_count_power_event();
      if (puVar9 == (uint *)0x0) {
        param_1[-2] = 0;
joined_r0x0c8123ac:
        while (puVar5 != param_1) {
          param_2 = (undefined4 *)0x0;
          puVar16 = param_1;
FUN_0c812368:
          do {
            uVar4 = param_1[1];
            uVar10 = param_1[2];
            uVar15 = param_1[3];
            puVar2 = param_1 + 4;
            *param_2 = *param_1;
            param_2[1] = uVar4;
            param_2[2] = uVar10;
            param_2[3] = uVar15;
            *(undefined2 *)((int)param_1 + 0xe) = 0;
            param_2 = param_2 + 4;
            param_1 = puVar16;
            if (puVar5 == puVar2) goto LAB_0c812292;
            param_1 = puVar2;
          } while (puVar2 != param_2);
LAB_0c812382:
          FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c81238e:
          puVar16[-2] = param_2;
          param_1 = puVar16;
        }
LAB_0c812292:
        param_1[-4] = uVar19;
        param_1[-3] = uVar19;
        return;
      }
      *puVar9 = (uint)puVar14;
      puVar9[1] = 0;
      puVar9[2] = *param_3;
      *param_3 = (uint)puVar9;
      uVar13 = puVar9[1];
      uVar18 = uVar13 + (int)param_2;
LAB_0c812350:
      param_2 = (undefined4 *)((int)puVar9 + uVar13 + 0xc);
      puVar9[1] = uVar18;
      param_1[-2] = param_2;
      if (puVar5 != param_1) {
        if (param_1 == param_2) goto LAB_0c812382;
        goto FUN_0c812368;
      }
      goto LAB_0c812292;
    }
  }
  param_1[-2] = puVar2;
  goto joined_r0x0c8123ac;
}


