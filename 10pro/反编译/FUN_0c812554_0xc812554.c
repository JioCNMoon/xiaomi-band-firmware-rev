// FUN_0c812554 @ 0xc812554  (thumb)

void FUN_0c812554(int *param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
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
  
code_r0x0c812554:
  cVar6 = (char)unaff_r7[0x12];
  if (cVar6 == '\0') {
    if (param_2 == 0) {
LAB_0c812844:
      iVar12 = (int)param_4 - param_1[1];
      uVar5 = 1;
LAB_0c81284a:
      unaff_r7[0x13] = iVar12;
      unaff_r4[0xd] = iVar12;
      *(undefined1 *)(unaff_r7 + 0x12) = uVar5;
      unaff_r7[0xf] = unaff_r7[0xe];
      *(undefined1 *)(unaff_r4 + 0xc) = uVar5;
      goto LAB_0c8125e0;
    }
    do {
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
            cVar6 = (char)unaff_r7[0x12];
            if (cVar6 != '\0') goto LAB_0c8125d4;
            if (*pcVar11 == '\0') goto LAB_0c812682;
LAB_0c81259a:
            iVar12 = (int)pcVar11 - puVar1[1];
            uVar5 = 2;
            goto LAB_0c81284a;
          }
          if ((-0x800014 >> uVar8) << 0x1f < 0) {
            cVar6 = (char)unaff_r7[0x12];
            if (cVar6 == '\0') goto LAB_0c81259a;
            goto LAB_0c8125d4;
          }
          *puVar1 = pcVar11 + 1;
          puVar1 = (undefined4 *)unaff_r7[5];
          pcVar11 = (char *)*puVar1;
        } while (pcVar11 != (char *)puVar1[2]);
      }
      cVar6 = (char)unaff_r7[0x12];
      if (cVar6 != '\0') break;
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
          uVar4 = *(undefined4 *)(iVar14 + -0xc);
          uVar9 = *(undefined4 *)(iVar14 + -8);
          uVar13 = *(undefined4 *)(iVar14 + -4);
          *unaff_r4 = *puVar1;
          unaff_r4[1] = uVar4;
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
      pbVar10 = (byte *)unaff_r7[6];
      unaff_r7[0xb] = unaff_r7[7];
      pbVar7 = pbVar10 + unaff_r7[7];
      unaff_r7[8] = (int)pbVar10;
      unaff_r7[9] = (int)pbVar10;
      unaff_r7[10] = (int)pbVar7;
      param_4 = pbVar10;
      if (pbVar10 != pbVar7) {
        bVar3 = *pbVar10;
        pbVar2 = pbVar10;
        param_4 = pbVar7;
        if (bVar3 == 0xef) {
          pbVar2 = pbVar10 + 1;
          unaff_r7[8] = (int)pbVar2;
          if (pbVar7 == pbVar2) goto LAB_0c812524;
          bVar3 = pbVar10[1];
        }
        pbVar10 = pbVar2;
        if (bVar3 == 0xbb) {
          pbVar10 = pbVar2 + 1;
          unaff_r7[8] = (int)pbVar10;
          if (pbVar7 == pbVar10) goto LAB_0c812524;
          bVar3 = pbVar2[1];
        }
        param_4 = pbVar10;
        if (bVar3 == 0xbf) {
          unaff_r7[8] = (int)(pbVar10 + 1);
          param_4 = pbVar10 + 1;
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
      param_1 = unaff_r7 + 8;
      unaff_r7[0xc] = iVar12;
      if (param_4 == pbVar7) {
LAB_0c8125ca:
        cVar6 = (char)unaff_r7[0x12];
        if (cVar6 == '\0') goto LAB_0c812844;
        break;
      }
      while( true ) {
        param_2 = (uint)*param_4;
        uVar8 = param_2 - 9 & 0xff;
        if (0x17 < uVar8) goto code_r0x0c812554;
        if ((-0x800014 >> uVar8) << 0x1f < 0) break;
        *param_1 = (int)(param_4 + 1);
        param_1 = (int *)unaff_r7[5];
        param_4 = (byte *)*param_1;
        if (param_4 == (byte *)param_1[2]) goto LAB_0c8125ca;
      }
      cVar6 = (char)unaff_r7[0x12];
    } while (cVar6 == '\0');
  }
LAB_0c8125d4:
  iVar12 = unaff_r7[0xe];
  *(char *)(unaff_r4 + 0xc) = cVar6;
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
}


