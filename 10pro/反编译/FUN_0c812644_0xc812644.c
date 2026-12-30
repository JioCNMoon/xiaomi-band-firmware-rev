// FUN_0c812644 @ 0xc812644  (thumb)

void FUN_0c812644(undefined4 *param_1,undefined4 param_2,int param_3,char *param_4)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char cVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar14;
  int *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
code_r0x0c812644:
  if (-1 < param_3 << 0x1f) {
    *param_1 = param_4 + 1;
    param_1 = (undefined4 *)unaff_r7[5];
    param_4 = (char *)*param_1;
    if (param_4 != (char *)param_1[2]) goto LAB_0c812584;
LAB_0c81267a:
    cVar5 = (char)unaff_r7[0x12];
    if (cVar5 == '\0') {
      do {
        iVar11 = 0;
        iVar14 = unaff_r4[9];
        unaff_r7[0xf] = unaff_r7[0xe];
        puVar12 = (undefined4 *)(iVar14 - unaff_r4[8]);
        unaff_r4[0xd] = unaff_r7[0x13];
        *(undefined1 *)(unaff_r4 + 0xc) = 0;
        if (puVar12 == (undefined4 *)0x10) {
          puVar12 = (undefined4 *)(iVar14 + -0x10);
          unaff_r4[9] = puVar12;
          if (unaff_r4 != puVar12) {
            uVar3 = *(undefined4 *)(iVar14 + -0xc);
            uVar8 = *(undefined4 *)(iVar14 + -8);
            uVar13 = *(undefined4 *)(iVar14 + -4);
            *unaff_r4 = *puVar12;
            unaff_r4[1] = uVar3;
            unaff_r4[2] = uVar8;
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
        *(undefined4 **)(iVar14 + 0x20) = puVar12;
        *unaff_r7 = *(int *)(iVar14 + 0x24);
        *(int *)(iVar14 + 0x24) = unaff_r7[2];
        if (iVar11 != 0) {
          FUN_0c688864(iVar11,*unaff_r7 - iVar11);
        }
        unaff_r7[5] = (int)(unaff_r7 + 8);
        pcVar9 = (char *)unaff_r7[6];
        unaff_r7[0xb] = unaff_r7[7];
        pcVar6 = pcVar9 + unaff_r7[7];
        unaff_r7[8] = (int)pcVar9;
        unaff_r7[9] = (int)pcVar9;
        unaff_r7[10] = (int)pcVar6;
        pcVar10 = pcVar9;
        if (pcVar9 != pcVar6) {
          cVar5 = *pcVar9;
          pcVar2 = pcVar9;
          pcVar10 = pcVar6;
          if (cVar5 == -0x11) {
            pcVar2 = pcVar9 + 1;
            unaff_r7[8] = (int)pcVar2;
            if (pcVar6 == pcVar2) goto LAB_0c812524;
            cVar5 = pcVar9[1];
          }
          pcVar9 = pcVar2;
          if (cVar5 == -0x45) {
            pcVar9 = pcVar2 + 1;
            unaff_r7[8] = (int)pcVar9;
            if (pcVar6 == pcVar9) goto LAB_0c812524;
            cVar5 = pcVar2[1];
          }
          pcVar10 = pcVar9;
          if (cVar5 == -0x41) {
            unaff_r7[8] = (int)(pcVar9 + 1);
            pcVar10 = pcVar9 + 1;
          }
        }
LAB_0c812524:
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xf] = 0;
        unaff_r7[0x10] = 0;
        *(undefined1 *)(unaff_r7 + 0x12) = 0;
        unaff_r7[0x13] = 0;
        iVar11 = unaff_r4[6];
        unaff_r7[0x11] = 0x100;
        piVar1 = unaff_r7 + 8;
        unaff_r7[0xc] = iVar11;
        if (pcVar10 == pcVar6) {
LAB_0c8125ca:
          cVar5 = (char)unaff_r7[0x12];
          if (cVar5 != '\0') break;
LAB_0c812844:
          iVar11 = (int)pcVar10 - piVar1[1];
          uVar4 = 1;
          goto LAB_0c81284a;
        }
        while( true ) {
          uVar7 = (uint)(byte)(*pcVar10 - 9);
          if (0x17 < uVar7) break;
          if ((-0x800014 >> uVar7) << 0x1f < 0) {
            cVar5 = (char)unaff_r7[0x12];
            if (cVar5 != '\0') goto LAB_0c8125d4;
            goto LAB_0c812562;
          }
          *piVar1 = (int)(pcVar10 + 1);
          piVar1 = (int *)unaff_r7[5];
          pcVar10 = (char *)*piVar1;
          if (pcVar10 == (char *)piVar1[2]) goto LAB_0c8125ca;
        }
        cVar5 = (char)unaff_r7[0x12];
        if (cVar5 != '\0') break;
        if (*pcVar10 == '\0') goto LAB_0c812844;
LAB_0c812562:
        FUN_0c811bec();
        if ((char)unaff_r7[0x12] != '\0') {
          iVar11 = unaff_r7[0x13];
          *(char *)(unaff_r4 + 0xc) = (char)unaff_r7[0x12];
          iVar14 = unaff_r7[0xe];
          unaff_r4[0xd] = iVar11;
          unaff_r7[0xf] = iVar14;
          goto LAB_0c8125e0;
        }
        param_1 = (undefined4 *)unaff_r7[5];
        unaff_r6 = -0x800014;
        param_4 = (char *)*param_1;
        if (param_4 == (char *)param_1[2]) goto LAB_0c81267a;
LAB_0c812584:
        uVar7 = (uint)(byte)(*param_4 - 9);
        if (uVar7 < 0x18) {
          param_3 = unaff_r6 >> uVar7;
          goto code_r0x0c812644;
        }
        cVar5 = (char)unaff_r7[0x12];
        if (cVar5 != '\0') break;
        if (*param_4 != '\0') goto LAB_0c81259a;
      } while( true );
    }
    goto LAB_0c8125d4;
  }
  cVar5 = (char)unaff_r7[0x12];
  if (cVar5 == '\0') {
LAB_0c81259a:
    iVar11 = (int)param_4 - param_1[1];
    uVar4 = 2;
LAB_0c81284a:
    unaff_r7[0x13] = iVar11;
    unaff_r4[0xd] = iVar11;
    *(undefined1 *)(unaff_r7 + 0x12) = uVar4;
    unaff_r7[0xf] = unaff_r7[0xe];
    *(undefined1 *)(unaff_r4 + 0xc) = uVar4;
  }
  else {
LAB_0c8125d4:
    iVar11 = unaff_r7[0xe];
    *(char *)(unaff_r4 + 0xc) = cVar5;
    unaff_r7[0xf] = iVar11;
    unaff_r4[0xd] = unaff_r7[0x13];
  }
LAB_0c8125e0:
  aod_alarm_cb(unaff_r4[8]);
  iVar11 = unaff_r7[0xe];
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  unaff_r4[10] = 0;
  aod_alarm_cb(iVar11);
  if (unaff_r7[0xd] != 0) {
    FUN_0c688864(unaff_r7[0xd],1);
  }
  *unaff_r8 = unaff_r4;
  unaff_r8[1] = unaff_r10;
  if (unaff_r5 != (int *)0x0) {
    iVar11 = *unaff_r5;
    while (iVar11 != 0) {
      if (iVar11 == unaff_r5[2]) {
        *(undefined4 *)(iVar11 + 4) = 0;
        iVar11 = unaff_r5[4];
        goto joined_r0x0c81263c;
      }
      iVar11 = *(int *)(iVar11 + 8);
      aod_alarm_cb();
      *unaff_r5 = iVar11;
    }
    iVar11 = unaff_r5[4];
joined_r0x0c81263c:
    if (iVar11 != 0) {
      FUN_0c688864(iVar11,1);
    }
    FUN_0c688864();
  }
  if (unaff_r7[6] != 0) {
    FUN_0c688868();
  }
  return;
}


