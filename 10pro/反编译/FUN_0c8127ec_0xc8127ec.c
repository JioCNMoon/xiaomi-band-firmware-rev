// FUN_0c8127ec @ 0xc8127ec  (thumb)

void FUN_0c8127ec(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char cVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  do {
    FUN_0c688864(param_1,param_2);
    do {
      unaff_r7[5] = (int)(unaff_r7 + 8);
      pcVar11 = (char *)unaff_r7[6];
      unaff_r7[0xb] = unaff_r7[7];
      pcVar8 = pcVar11 + unaff_r7[7];
      unaff_r7[8] = (int)pcVar11;
      unaff_r7[9] = (int)pcVar11;
      unaff_r7[10] = (int)pcVar8;
      pcVar12 = pcVar11;
      if (pcVar11 != pcVar8) {
        cVar7 = *pcVar11;
        pcVar3 = pcVar11;
        pcVar12 = pcVar8;
        if (cVar7 == -0x11) {
          pcVar3 = pcVar11 + 1;
          unaff_r7[8] = (int)pcVar3;
          if (pcVar8 == pcVar3) goto LAB_0c812524;
          cVar7 = pcVar11[1];
        }
        pcVar11 = pcVar3;
        if (cVar7 == -0x45) {
          pcVar11 = pcVar3 + 1;
          unaff_r7[8] = (int)pcVar11;
          if (pcVar8 == pcVar11) goto LAB_0c812524;
          cVar7 = pcVar3[1];
        }
        pcVar12 = pcVar11;
        if (cVar7 == -0x41) {
          unaff_r7[8] = (int)(pcVar11 + 1);
          pcVar12 = pcVar11 + 1;
        }
      }
LAB_0c812524:
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      unaff_r7[0x10] = 0;
      *(undefined1 *)(unaff_r7 + 0x12) = 0;
      unaff_r7[0x13] = 0;
      iVar4 = unaff_r4[6];
      unaff_r7[0x11] = 0x100;
      piVar2 = unaff_r7 + 8;
      unaff_r7[0xc] = iVar4;
      if (pcVar12 == pcVar8) {
LAB_0c8125ca:
        cVar7 = (char)unaff_r7[0x12];
        if (cVar7 == '\0') {
LAB_0c812844:
          iVar4 = (int)pcVar12 - piVar2[1];
          uVar6 = 1;
LAB_0c81284a:
          unaff_r7[0x13] = iVar4;
          unaff_r4[0xd] = iVar4;
          *(undefined1 *)(unaff_r7 + 0x12) = uVar6;
          unaff_r7[0xf] = unaff_r7[0xe];
          *(undefined1 *)(unaff_r4 + 0xc) = uVar6;
        }
        else {
LAB_0c8125d4:
          iVar4 = unaff_r7[0xe];
          *(char *)(unaff_r4 + 0xc) = cVar7;
          unaff_r7[0xf] = iVar4;
          unaff_r4[0xd] = unaff_r7[0x13];
        }
LAB_0c8125e0:
        aod_alarm_cb(unaff_r4[8]);
        iVar4 = unaff_r7[0xe];
        unaff_r4[8] = 0;
        unaff_r4[9] = 0;
        unaff_r4[10] = 0;
        aod_alarm_cb(iVar4);
        if (unaff_r7[0xd] != 0) {
          FUN_0c688864(unaff_r7[0xd],1);
        }
        *unaff_r8 = unaff_r4;
        unaff_r8[1] = unaff_r10;
        if (unaff_r5 == (int *)0x0) goto LAB_0c812462;
        iVar4 = *unaff_r5;
        goto joined_r0x0c81260a;
      }
      while( true ) {
        uVar9 = (uint)(byte)(*pcVar12 - 9);
        if (0x17 < uVar9) break;
        if ((-0x800014 >> uVar9) << 0x1f < 0) {
          cVar7 = (char)unaff_r7[0x12];
          if (cVar7 != '\0') goto LAB_0c8125d4;
          goto LAB_0c812562;
        }
        *piVar2 = (int)(pcVar12 + 1);
        piVar2 = (int *)unaff_r7[5];
        pcVar12 = (char *)*piVar2;
        if (pcVar12 == (char *)piVar2[2]) goto LAB_0c8125ca;
      }
      cVar7 = (char)unaff_r7[0x12];
      if (cVar7 != '\0') goto LAB_0c8125d4;
      if (*pcVar12 == '\0') goto LAB_0c812844;
LAB_0c812562:
      FUN_0c811bec();
      if ((char)unaff_r7[0x12] != '\0') {
        iVar4 = unaff_r7[0x13];
        *(char *)(unaff_r4 + 0xc) = (char)unaff_r7[0x12];
        iVar14 = unaff_r7[0xe];
        unaff_r4[0xd] = iVar4;
        unaff_r7[0xf] = iVar14;
        goto LAB_0c8125e0;
      }
      puVar1 = (undefined4 *)unaff_r7[5];
      pcVar12 = (char *)*puVar1;
      if (pcVar12 != (char *)puVar1[2]) {
        do {
          uVar9 = (uint)(byte)(*pcVar12 - 9);
          if (0x17 < uVar9) {
            cVar7 = (char)unaff_r7[0x12];
            if (cVar7 != '\0') goto LAB_0c8125d4;
            if (*pcVar12 == '\0') goto LAB_0c812682;
LAB_0c81259a:
            iVar4 = (int)pcVar12 - puVar1[1];
            uVar6 = 2;
            goto LAB_0c81284a;
          }
          if ((-0x800014 >> uVar9) << 0x1f < 0) {
            cVar7 = (char)unaff_r7[0x12];
            if (cVar7 == '\0') goto LAB_0c81259a;
            goto LAB_0c8125d4;
          }
          *puVar1 = pcVar12 + 1;
          puVar1 = (undefined4 *)unaff_r7[5];
          pcVar12 = (char *)*puVar1;
        } while (pcVar12 != (char *)puVar1[2]);
      }
      cVar7 = (char)unaff_r7[0x12];
      if (cVar7 != '\0') goto LAB_0c8125d4;
LAB_0c812682:
      param_1 = 0;
      iVar4 = unaff_r4[9];
      unaff_r7[0xf] = unaff_r7[0xe];
      puVar1 = (undefined4 *)(iVar4 - unaff_r4[8]);
      unaff_r4[0xd] = unaff_r7[0x13];
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
      if (puVar1 == (undefined4 *)0x10) {
        puVar1 = (undefined4 *)(iVar4 + -0x10);
        unaff_r4[9] = puVar1;
        if (unaff_r4 != puVar1) {
          uVar5 = *(undefined4 *)(iVar4 + -0xc);
          uVar10 = *(undefined4 *)(iVar4 + -8);
          uVar13 = *(undefined4 *)(iVar4 + -4);
          *unaff_r4 = *puVar1;
          unaff_r4[1] = uVar5;
          unaff_r4[2] = uVar10;
          unaff_r4[3] = uVar13;
          *(undefined2 *)(iVar4 + -2) = 0;
          goto LAB_0c8125e0;
        }
      }
      else {
        FUN_0c124180(0x2cc8eadc,0x872,0);
      }
      FUN_0c124180(0x2cc8eadc,0x2f5);
      *(undefined4 *)(iVar4 + 0x1c) = unaff_r11;
      *(undefined4 **)(iVar4 + 0x20) = puVar1;
      *unaff_r7 = *(int *)(iVar4 + 0x24);
      *(int *)(iVar4 + 0x24) = unaff_r7[2];
    } while (param_1 == 0);
    param_2 = *unaff_r7 - param_1;
  } while( true );
joined_r0x0c81260a:
  if (iVar4 == 0) {
    iVar4 = unaff_r5[4];
joined_r0x0c81263c:
    if (iVar4 != 0) {
      FUN_0c688864(iVar4,1);
    }
    FUN_0c688864();
LAB_0c812462:
    if (unaff_r7[6] != 0) {
      FUN_0c688868();
    }
    return;
  }
  if (iVar4 == unaff_r5[2]) {
    *(undefined4 *)(iVar4 + 4) = 0;
    iVar4 = unaff_r5[4];
    goto joined_r0x0c81263c;
  }
  iVar4 = *(int *)(iVar4 + 8);
  aod_alarm_cb();
  *unaff_r5 = iVar4;
  goto joined_r0x0c81260a;
}


