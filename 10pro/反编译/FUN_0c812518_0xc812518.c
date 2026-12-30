// FUN_0c812518 @ 0xc812518  (thumb)

void FUN_0c812518(undefined4 param_1,uint param_2,byte *param_3,byte *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int iVar13;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  
  do {
    pbVar9 = param_4;
    if (in_ZR == '\0') {
LAB_0c81251c:
      pbVar11 = pbVar9;
      if (param_2 == 0xbf) {
        unaff_r7[8] = (int)(pbVar9 + 1);
        pbVar11 = pbVar9 + 1;
      }
    }
    else {
      pbVar9 = param_4 + 1;
      unaff_r7[8] = (int)pbVar9;
      pbVar11 = param_3;
      if (param_3 != pbVar9) {
        param_2 = (uint)param_4[1];
        goto LAB_0c81251c;
      }
    }
    do {
      do {
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xf] = 0;
        unaff_r7[0x10] = 0;
        *(undefined1 *)(unaff_r7 + 0x12) = 0;
        unaff_r7[0x13] = 0;
        iVar3 = unaff_r4[6];
        unaff_r7[0x11] = 0x100;
        piVar2 = unaff_r7 + 8;
        unaff_r7[0xc] = iVar3;
        if (pbVar11 == param_3) {
LAB_0c8125ca:
          cVar6 = (char)unaff_r7[0x12];
          if (cVar6 == '\0') {
LAB_0c812844:
            iVar3 = (int)pbVar11 - piVar2[1];
            uVar5 = 1;
LAB_0c81284a:
            unaff_r7[0x13] = iVar3;
            unaff_r4[0xd] = iVar3;
            *(undefined1 *)(unaff_r7 + 0x12) = uVar5;
            unaff_r7[0xf] = unaff_r7[0xe];
            *(undefined1 *)(unaff_r4 + 0xc) = uVar5;
          }
          else {
LAB_0c8125d4:
            iVar3 = unaff_r7[0xe];
            *(char *)(unaff_r4 + 0xc) = cVar6;
            unaff_r7[0xf] = iVar3;
            unaff_r4[0xd] = unaff_r7[0x13];
          }
LAB_0c8125e0:
          aod_alarm_cb(unaff_r4[8]);
          iVar3 = unaff_r7[0xe];
          unaff_r4[8] = 0;
          unaff_r4[9] = 0;
          unaff_r4[10] = 0;
          aod_alarm_cb(iVar3);
          if (unaff_r7[0xd] != 0) {
            FUN_0c688864(unaff_r7[0xd],1);
          }
          *unaff_r8 = unaff_r4;
          unaff_r8[1] = unaff_r10;
          if (unaff_r5 == (int *)0x0) goto LAB_0c812462;
          iVar3 = *unaff_r5;
          goto joined_r0x0c81260a;
        }
        while( true ) {
          uVar7 = (uint)(byte)(*pbVar11 - 9);
          if (0x17 < uVar7) break;
          if ((-0x800014 >> uVar7) << 0x1f < 0) {
            cVar6 = (char)unaff_r7[0x12];
            if (cVar6 != '\0') goto LAB_0c8125d4;
            goto LAB_0c812562;
          }
          *piVar2 = (int)(pbVar11 + 1);
          piVar2 = (int *)unaff_r7[5];
          pbVar11 = (byte *)*piVar2;
          if (pbVar11 == (byte *)piVar2[2]) goto LAB_0c8125ca;
        }
        cVar6 = (char)unaff_r7[0x12];
        if (cVar6 != '\0') goto LAB_0c8125d4;
        if (*pbVar11 == 0) goto LAB_0c812844;
LAB_0c812562:
        FUN_0c811bec();
        if ((char)unaff_r7[0x12] != '\0') {
          iVar3 = unaff_r7[0x13];
          *(char *)(unaff_r4 + 0xc) = (char)unaff_r7[0x12];
          iVar13 = unaff_r7[0xe];
          unaff_r4[0xd] = iVar3;
          unaff_r7[0xf] = iVar13;
          goto LAB_0c8125e0;
        }
        puVar1 = (undefined4 *)unaff_r7[5];
        pcVar10 = (char *)*puVar1;
        if (pcVar10 != (char *)puVar1[2]) {
          do {
            uVar7 = (uint)(byte)(*pcVar10 - 9);
            if (0x17 < uVar7) {
              cVar6 = (char)unaff_r7[0x12];
              if (cVar6 != '\0') goto LAB_0c8125d4;
              if (*pcVar10 == '\0') goto LAB_0c812682;
LAB_0c81259a:
              iVar3 = (int)pcVar10 - puVar1[1];
              uVar5 = 2;
              goto LAB_0c81284a;
            }
            if ((-0x800014 >> uVar7) << 0x1f < 0) {
              cVar6 = (char)unaff_r7[0x12];
              if (cVar6 == '\0') goto LAB_0c81259a;
              goto LAB_0c8125d4;
            }
            *puVar1 = pcVar10 + 1;
            puVar1 = (undefined4 *)unaff_r7[5];
            pcVar10 = (char *)*puVar1;
          } while (pcVar10 != (char *)puVar1[2]);
        }
        cVar6 = (char)unaff_r7[0x12];
        if (cVar6 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
        iVar3 = 0;
        iVar13 = unaff_r4[9];
        unaff_r7[0xf] = unaff_r7[0xe];
        puVar1 = (undefined4 *)(iVar13 - unaff_r4[8]);
        unaff_r4[0xd] = unaff_r7[0x13];
        *(undefined1 *)(unaff_r4 + 0xc) = 0;
        if (puVar1 == (undefined4 *)0x10) {
          puVar1 = (undefined4 *)(iVar13 + -0x10);
          unaff_r4[9] = puVar1;
          if (unaff_r4 != puVar1) {
            uVar4 = *(undefined4 *)(iVar13 + -0xc);
            uVar8 = *(undefined4 *)(iVar13 + -8);
            uVar12 = *(undefined4 *)(iVar13 + -4);
            *unaff_r4 = *puVar1;
            unaff_r4[1] = uVar4;
            unaff_r4[2] = uVar8;
            unaff_r4[3] = uVar12;
            *(undefined2 *)(iVar13 + -2) = 0;
            goto LAB_0c8125e0;
          }
        }
        else {
          FUN_0c124180(0x2cc8eadc,0x872,0);
        }
        FUN_0c124180(0x2cc8eadc,0x2f5);
        *(undefined4 *)(iVar13 + 0x1c) = unaff_r11;
        *(undefined4 **)(iVar13 + 0x20) = puVar1;
        *unaff_r7 = *(int *)(iVar13 + 0x24);
        *(int *)(iVar13 + 0x24) = unaff_r7[2];
        if (iVar3 != 0) {
          FUN_0c688864(iVar3,*unaff_r7 - iVar3);
        }
        unaff_r7[5] = (int)(unaff_r7 + 8);
        pbVar9 = (byte *)unaff_r7[6];
        unaff_r7[0xb] = unaff_r7[7];
        param_3 = pbVar9 + unaff_r7[7];
        unaff_r7[8] = (int)pbVar9;
        unaff_r7[9] = (int)pbVar9;
        unaff_r7[10] = (int)param_3;
        pbVar11 = pbVar9;
      } while (pbVar9 == param_3);
      param_2 = (uint)*pbVar9;
      param_4 = pbVar9;
      if (param_2 != 0xef) goto LAB_0c812516;
      param_4 = pbVar9 + 1;
      unaff_r7[8] = (int)param_4;
      pbVar11 = param_3;
    } while (param_3 == param_4);
    param_2 = (uint)pbVar9[1];
LAB_0c812516:
    in_ZR = param_2 == 0xbb;
  } while( true );
joined_r0x0c81260a:
  if (iVar3 == 0) {
    iVar3 = unaff_r5[4];
joined_r0x0c81263c:
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,1);
    }
    FUN_0c688864();
LAB_0c812462:
    if (unaff_r7[6] != 0) {
      FUN_0c688868();
    }
    return;
  }
  if (iVar3 == unaff_r5[2]) {
    *(undefined4 *)(iVar3 + 4) = 0;
    iVar3 = unaff_r5[4];
    goto joined_r0x0c81263c;
  }
  iVar3 = *(int *)(iVar3 + 8);
  aod_alarm_cb();
  *unaff_r5 = iVar3;
  goto joined_r0x0c81260a;
}


