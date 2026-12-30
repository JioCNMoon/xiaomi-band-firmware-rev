// FUN_0c8125b8 @ 0xc8125b8  (thumb)

void FUN_0c8125b8(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int iVar14;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  
code_r0x0c8125b8:
  if (in_ZR != '\0') {
LAB_0c812562:
    FUN_0c811bec();
    if ((char)unaff_r7[0x12] != '\0') {
      iVar12 = unaff_r7[0x13];
      *(char *)(unaff_r4 + 0xc) = (char)unaff_r7[0x12];
      iVar14 = unaff_r7[0xe];
      unaff_r4[0xd] = iVar12;
      unaff_r7[0xf] = iVar14;
      goto LAB_0c8125e0;
    }
    puVar1 = (undefined4 *)unaff_r7[5];
    pcVar11 = (char *)*puVar1;
    if (pcVar11 != (char *)puVar1[2]) {
      do {
        uVar8 = (uint)(byte)(*pcVar11 - 9);
        if (0x17 < uVar8) {
          param_3 = (char)unaff_r7[0x12];
          if (param_3 != '\0') goto LAB_0c8125d4;
          if (*pcVar11 == '\0') goto LAB_0c812682;
LAB_0c81259a:
          iVar12 = (int)pcVar11 - puVar1[1];
          uVar6 = 2;
          goto LAB_0c81284a;
        }
        if ((-0x800014 >> uVar8) << 0x1f < 0) {
          param_3 = (char)unaff_r7[0x12];
          if (param_3 == '\0') goto LAB_0c81259a;
          goto LAB_0c8125d4;
        }
        *puVar1 = pcVar11 + 1;
        puVar1 = (undefined4 *)unaff_r7[5];
        pcVar11 = (char *)*puVar1;
      } while (pcVar11 != (char *)puVar1[2]);
    }
    param_3 = (char)unaff_r7[0x12];
    if (param_3 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
    iVar12 = 0;
    iVar14 = unaff_r4[9];
    unaff_r7[0xf] = unaff_r7[0xe];
    puVar1 = (undefined4 *)(iVar14 - unaff_r4[8]);
    unaff_r4[0xd] = unaff_r7[0x13];
    *(undefined1 *)(unaff_r4 + 0xc) = 0;
    if (puVar1 == (undefined4 *)0x10) {
      puVar1 = (undefined4 *)(iVar14 + -0x10);
      unaff_r4[9] = puVar1;
      if (unaff_r4 != puVar1) {
        uVar5 = *(undefined4 *)(iVar14 + -0xc);
        uVar9 = *(undefined4 *)(iVar14 + -8);
        uVar13 = *(undefined4 *)(iVar14 + -4);
        *unaff_r4 = *puVar1;
        unaff_r4[1] = uVar5;
        unaff_r4[2] = uVar9;
        unaff_r4[3] = uVar13;
        *(undefined2 *)(iVar14 + -2) = 0;
        goto LAB_0c8125e0;
      }
    }
    else {
      FUN_0c124180(0x2cc8eadc,0x872,0);
    }
    FUN_0c124180(0x2cc8eadc,0x2f5);
    *(undefined4 *)(iVar14 + 0x1c) = unaff_r11;
    *(undefined4 **)(iVar14 + 0x20) = puVar1;
    *unaff_r7 = *(int *)(iVar14 + 0x24);
    *(int *)(iVar14 + 0x24) = unaff_r7[2];
    if (iVar12 != 0) {
      FUN_0c688864(iVar12,*unaff_r7 - iVar12);
    }
    unaff_r7[5] = (int)(unaff_r7 + 8);
    pcVar10 = (char *)unaff_r7[6];
    unaff_r7[0xb] = unaff_r7[7];
    pcVar7 = pcVar10 + unaff_r7[7];
    unaff_r7[8] = (int)pcVar10;
    unaff_r7[9] = (int)pcVar10;
    unaff_r7[10] = (int)pcVar7;
    pcVar11 = pcVar10;
    if (pcVar10 != pcVar7) {
      cVar4 = *pcVar10;
      pcVar3 = pcVar10;
      pcVar11 = pcVar7;
      if (cVar4 == -0x11) {
        pcVar3 = pcVar10 + 1;
        unaff_r7[8] = (int)pcVar3;
        if (pcVar7 == pcVar3) goto LAB_0c812524;
        cVar4 = pcVar10[1];
      }
      pcVar10 = pcVar3;
      if (cVar4 == -0x45) {
        pcVar10 = pcVar3 + 1;
        unaff_r7[8] = (int)pcVar10;
        if (pcVar7 == pcVar10) goto LAB_0c812524;
        cVar4 = pcVar3[1];
      }
      pcVar11 = pcVar10;
      if (cVar4 == -0x41) {
        unaff_r7[8] = (int)(pcVar10 + 1);
        pcVar11 = pcVar10 + 1;
      }
    }
LAB_0c812524:
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    unaff_r7[0x10] = 0;
    *(undefined1 *)(unaff_r7 + 0x12) = 0;
    unaff_r7[0x13] = 0;
    iVar12 = unaff_r4[6];
    unaff_r7[0x11] = 0x100;
    piVar2 = unaff_r7 + 8;
    unaff_r7[0xc] = iVar12;
    if (pcVar11 == pcVar7) {
LAB_0c8125ca:
      param_3 = (char)unaff_r7[0x12];
      if (param_3 == '\0') goto LAB_0c812844;
    }
    else {
      while( true ) {
        uVar8 = (uint)(byte)(*pcVar11 - 9);
        if (0x17 < uVar8) break;
        if ((-0x800014 >> uVar8) << 0x1f < 0) {
          param_3 = (char)unaff_r7[0x12];
          in_ZR = param_3 == '\0';
          goto code_r0x0c8125b8;
        }
        *piVar2 = (int)(pcVar11 + 1);
        piVar2 = (int *)unaff_r7[5];
        pcVar11 = (char *)*piVar2;
        if (pcVar11 == (char *)piVar2[2]) goto LAB_0c8125ca;
      }
      param_3 = (char)unaff_r7[0x12];
      if (param_3 == '\0') goto code_r0x0c81255c;
    }
  }
LAB_0c8125d4:
  iVar12 = unaff_r7[0xe];
  *(char *)(unaff_r4 + 0xc) = param_3;
  unaff_r7[0xf] = iVar12;
  unaff_r4[0xd] = unaff_r7[0x13];
LAB_0c8125e0:
  aod_alarm_cb(unaff_r4[8]);
  iVar12 = unaff_r7[0xe];
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  unaff_r4[10] = 0;
  aod_alarm_cb(iVar12);
  if (unaff_r7[0xd] != 0) {
    FUN_0c688864(unaff_r7[0xd],1);
  }
  *unaff_r8 = unaff_r4;
  unaff_r8[1] = unaff_r10;
  if (unaff_r5 != (int *)0x0) {
    iVar12 = *unaff_r5;
    while (iVar12 != 0) {
      if (iVar12 == unaff_r5[2]) {
        *(undefined4 *)(iVar12 + 4) = 0;
        iVar12 = unaff_r5[4];
        goto joined_r0x0c81263c;
      }
      iVar12 = *(int *)(iVar12 + 8);
      aod_alarm_cb();
      *unaff_r5 = iVar12;
    }
    iVar12 = unaff_r5[4];
joined_r0x0c81263c:
    if (iVar12 != 0) {
      FUN_0c688864(iVar12,1);
    }
    FUN_0c688864();
  }
  if (unaff_r7[6] != 0) {
    FUN_0c688868();
  }
  return;
code_r0x0c81255c:
  if (*pcVar11 == '\0') {
LAB_0c812844:
    iVar12 = (int)pcVar11 - piVar2[1];
    uVar6 = 1;
LAB_0c81284a:
    unaff_r7[0x13] = iVar12;
    unaff_r4[0xd] = iVar12;
    *(undefined1 *)(unaff_r7 + 0x12) = uVar6;
    unaff_r7[0xf] = unaff_r7[0xe];
    *(undefined1 *)(unaff_r4 + 0xc) = uVar6;
    goto LAB_0c8125e0;
  }
  goto LAB_0c812562;
}


