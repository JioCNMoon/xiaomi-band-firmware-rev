// FUN_0c53c134 @ 0xc53c134  (thumb)

void FUN_0c53c134(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  
  iVar13 = *(int *)(unaff_r4 + 0x118);
  *(undefined1 *)(unaff_r4 + 0x15) = 0;
  if (iVar13 != 0) {
    for (iVar10 = *(int *)(iVar13 + 4); iVar10 != iVar13; iVar10 = *(int *)(iVar10 + 4)) {
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0x2c) != 0)) {
        if (1 < *(uint *)(iVar10 + 0x14)) {
          cVar5 = '\x01';
          goto LAB_0c53b90e;
        }
        cVar5 = *(char *)(iVar10 + 0x18);
        if (cVar5 != '\0') goto LAB_0c53b90e;
      }
    }
    cVar5 = '\0';
LAB_0c53b90e:
    *(char *)(unaff_r4 + 0x15) = cVar5;
    iVar10 = *(int *)(iVar13 + 4);
    if (iVar10 != iVar13) {
      cVar5 = *(char *)(unaff_r4 + 0x11);
LAB_0c53b91a:
      if (cVar5 == '\0') {
        do {
          if (iVar10 == 0) {
            *(undefined1 *)(unaff_r4 + 0x11) = 0;
            iVar10 = iRam00000004;
          }
          else {
            if (*(int *)(iVar10 + 0x2c) != 0) goto code_r0x0c53bd7a;
            *(undefined1 *)(unaff_r4 + 0x11) = 0;
            iVar10 = *(int *)(iVar10 + 4);
          }
          if (iVar13 == iVar10) goto LAB_0c53b92c;
        } while( true );
      }
      for (iVar10 = *(int *)(iVar10 + 4); iVar10 != iVar13; iVar10 = *(int *)(iVar10 + 4)) {
      }
    }
  }
LAB_0c53b92c:
  uVar11 = *(undefined4 *)(unaff_r5 + 0xc);
  uVar14 = **(undefined4 **)(unaff_r5 + 0x14);
  iVar13 = async_complete_screen_state_change(1,8);
  if (iVar13 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f640);
    iVar13 = *(int *)(unaff_r4 + 0x194);
LAB_0c53c0e4:
    *(undefined1 *)(unaff_r4 + 0x13) = 0;
    if (iVar13 == 0) goto LAB_0c53b9f6;
LAB_0c53c0c4:
    iVar10 = *(int *)(iVar13 + 4);
    if (iVar10 != iVar13) goto LAB_0c53b9c8;
  }
  else {
    *(int *)iVar13 = iVar13;
    *(int *)(iVar13 + 4) = iVar13;
    iVar10 = FUN_0c9d6ba4(uVar11,uVar14,&UNK_0c5f9f79,iVar13);
    if (iVar10 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f640);
      iVar13 = *(int *)(unaff_r4 + 0x194);
      goto LAB_0c53c0e4;
    }
    piVar7 = *(int **)(unaff_r4 + 0x194);
    if (piVar7 != (int *)0x0) {
      if ((int *)piVar7[1] != piVar7) {
        do {
          piVar12 = (int *)*piVar7;
          if (piVar12 == piVar7) {
            FUN_0c539388();
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc53c158);
            (*pcVar1)();
          }
          iVar10 = *piVar12;
          *(int *)piVar12[1] = iVar10;
          *(int *)(iVar10 + 4) = piVar12[1];
          *piVar12 = 0;
          piVar12[1] = 0;
          FUN_0c539388();
          if (piVar12[0xb] != 0) {
            if (*(int *)(unaff_r5 + 0xc) == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4);
            }
            else {
              FUN_0c9d6b7c();
            }
          }
          aod_alarm_cb(piVar12);
          piVar7 = *(int **)(unaff_r4 + 0x194);
        } while (piVar7 != (int *)piVar7[1]);
      }
      aod_alarm_cb();
      *(undefined4 *)(unaff_r4 + 0x194) = 0;
    }
    iVar10 = *(int *)(iVar13 + 4);
    if (iVar13 == iVar10) {
      FUN_0c130d20(3,0x2cbcd020,0x2cbcc0bc,0x2cd2f640);
      *(int *)(unaff_r4 + 0x194) = iVar13;
      *(undefined1 *)(unaff_r4 + 0x13) = 0;
      goto LAB_0c53c0c4;
    }
    *(int *)(unaff_r4 + 0x194) = iVar13;
    *(undefined1 *)(unaff_r4 + 0x13) = 1;
LAB_0c53b9c8:
    do {
      if (((iVar10 != 0) && (*(int *)(iVar10 + 0x2c) != 0)) && (1 < *(uint *)(iVar10 + 0x14))) {
        uVar6 = 1;
        goto LAB_0c53b9de;
      }
      iVar10 = *(int *)(iVar10 + 4);
    } while (iVar10 != iVar13);
  }
  uVar6 = 0;
LAB_0c53b9de:
  *(undefined1 *)(unaff_r4 + 0x13) = uVar6;
  iVar10 = *(int *)(iVar13 + 4);
  if (iVar10 != iVar13) {
    cVar5 = *(char *)(unaff_r4 + 0x11);
LAB_0c53b9ea:
    if (cVar5 == '\0') {
      do {
        if (iVar10 == 0) {
          *(undefined1 *)(unaff_r4 + 0x11) = 0;
          iVar10 = iRam00000004;
        }
        else {
          if (*(int *)(iVar10 + 0x2c) != 0) goto code_r0x0c53bd4e;
          *(undefined1 *)(unaff_r4 + 0x11) = 0;
          iVar10 = *(int *)(iVar10 + 4);
        }
        if (iVar10 == iVar13) goto LAB_0c53b9f6;
      } while( true );
    }
    do {
      iVar10 = *(int *)(iVar10 + 4);
    } while (iVar13 != iVar10);
  }
LAB_0c53b9f6:
  if ((*(char *)(*(int *)(unaff_r5 + 0x10) + 0x93) != '\0') ||
     (*(uint *)(*(int *)(unaff_r5 + 0x14) + 4) < 2)) {
    *(undefined1 *)(iRam20119b58 + 0x11) = 0;
  }
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0x38);
    FUN_0c53a7c0();
    iVar13 = *(int *)(unaff_r5 + 0x14);
    uVar11 = *(undefined4 *)(unaff_r4 + 0x3c);
    uVar14 = *(undefined4 *)(unaff_r4 + 0x40);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x44);
    *(undefined4 *)(iVar13 + 0x40) = *(undefined4 *)(unaff_r4 + 0x38);
    *(undefined4 *)(iVar13 + 0x44) = uVar11;
    *(undefined4 *)(iVar13 + 0x48) = uVar14;
    *(undefined4 *)(iVar13 + 0x4c) = uVar9;
  }
  if (*(char *)(unaff_r4 + 0x12) != '\0') {
    FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0xb4);
    FUN_0c53a7c0();
    iVar13 = *(int *)(unaff_r5 + 0x14);
    uVar11 = *(undefined4 *)(unaff_r4 + 0xb8);
    uVar14 = *(undefined4 *)(unaff_r4 + 0xbc);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xc0);
    *(undefined4 *)(iVar13 + 0x54) = *(undefined4 *)(unaff_r4 + 0xb4);
    *(undefined4 *)(iVar13 + 0x58) = uVar11;
    *(undefined4 *)(iVar13 + 0x5c) = uVar14;
    *(undefined4 *)(iVar13 + 0x60) = uVar9;
  }
  if (*(char *)(unaff_r4 + 0x15) != '\0') {
    iVar13 = *(int *)(*(int *)(unaff_r4 + 0x118) + 4);
    if (*(int *)(unaff_r4 + 0x118) != iVar13) {
      do {
        FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar13 + 0x18);
        iVar13 = *(int *)(iVar13 + 4);
        iVar10 = *(int *)(unaff_r4 + 0x118);
      } while (iVar13 != iVar10);
      iVar15 = *(int *)(iVar10 + 4);
      iVar13 = *(int *)(unaff_r5 + 0x14);
      if (iVar10 != iVar15) {
LAB_0c53ba4c:
        iVar4 = *(int *)(iVar13 + 100);
LAB_0c53ba50:
        if (iVar4 != 0) goto code_r0x0c53ba56;
        for (iVar13 = *(int *)(iVar15 + 4); iVar10 != iVar13; iVar13 = *(int *)(iVar13 + 4)) {
        }
      }
    }
LAB_0c53ba8e:
    FUN_0c53a7c0();
  }
  if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c53b6d6;
  iVar10 = *(int *)(unaff_r4 + 0x194);
  iVar13 = *(int *)(iVar10 + 4);
  if (iVar10 == iVar13) {
    iVar13 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar13 + 0x6c) != 0) goto LAB_0c53bac8;
  }
  else {
    do {
      FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar13 + 0x18);
      iVar13 = *(int *)(iVar13 + 4);
      iVar10 = *(int *)(unaff_r4 + 0x194);
    } while (iVar13 != iVar10);
    iVar13 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar13 + 0x6c) != 0) {
LAB_0c53bac8:
      *(undefined4 *)(iVar13 + 0x6c) = 0;
      if (*(int *)(iVar13 + 0x70) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar13 + 0x70) = 0;
      }
    }
    iVar15 = *(int *)(iVar10 + 4);
    if (iVar10 != iVar15) {
      iVar2 = 0;
      iVar4 = iVar15;
      do {
        iVar4 = *(int *)(iVar4 + 4);
        iVar2 = iVar2 + 1;
      } while (iVar10 != iVar4);
      puVar3 = (undefined4 *)async_complete_screen_state_change(iVar2,0x10);
      puVar16 = puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f608);
      }
      else {
        do {
          uVar11 = *(undefined4 *)(iVar15 + 0x1c);
          uVar14 = *(undefined4 *)(iVar15 + 0x20);
          uVar9 = *(undefined4 *)(iVar15 + 0x24);
          *puVar16 = *(undefined4 *)(iVar15 + 0x18);
          puVar16[1] = uVar11;
          puVar16[2] = uVar14;
          puVar16[3] = uVar9;
          iVar15 = *(int *)(iVar15 + 4);
          puVar16 = puVar16 + 4;
        } while (iVar10 != iVar15);
        *(int *)(iVar13 + 0x6c) = iVar2;
        *(undefined4 **)(iVar13 + 0x70) = puVar3;
      }
    }
  }
  iVar13 = *(int *)(unaff_r4 + 0x18c);
  if (iVar13 == 0) {
    iVar13 = func_0x0c4c81e0(*(undefined4 *)(unaff_r5 + 8),0);
    chartDataSetsParse();
    func_0x0c4c83f8(iVar13,0);
    func_0x0c4c8960(iVar13,1);
    func_0x0c4c8628(iVar13,0x200007d1);
    func_0x0c4c8960(iVar13,0x4000);
    *(int *)(unaff_r4 + 0x18c) = iVar13;
    if (iVar13 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8);
      goto LAB_0c53b6d6;
    }
  }
  func_0x0c4c8a30(iVar13);
  iVar13 = *(int *)(*(int *)(unaff_r4 + 0x194) + 4);
  if (*(int *)(unaff_r4 + 0x194) != iVar13) {
    do {
      FUN_0c53a3c4(*(undefined4 *)(unaff_r4 + 0x18c),iVar13);
      iVar13 = *(int *)(iVar13 + 4);
    } while (iVar13 != *(int *)(unaff_r4 + 0x194));
  }
LAB_0c53b6d6:
  FUN_0c53886c(uRam20119b34);
  FUN_0c9d5abc(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d5a88(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d62e4(*(undefined4 *)(unaff_r5 + 0xc));
  return;
code_r0x0c53bd7a:
  cVar5 = 1 < *(uint *)(*(int *)(iVar10 + 0x2c) + 0x14);
  *(char *)(unaff_r4 + 0x11) = cVar5;
  iVar10 = *(int *)(iVar10 + 4);
  if (iVar10 == iVar13) goto LAB_0c53b92c;
  goto LAB_0c53b91a;
code_r0x0c53bd4e:
  cVar5 = 1 < *(uint *)(*(int *)(iVar10 + 0x2c) + 0x14);
  *(char *)(unaff_r4 + 0x11) = cVar5;
  iVar10 = *(int *)(iVar10 + 4);
  if (iVar10 == iVar13) goto LAB_0c53b9f6;
  goto LAB_0c53b9ea;
code_r0x0c53ba56:
  iVar8 = 0;
  iVar2 = *(int *)(iVar13 + 0x68);
  do {
    if (*(int *)(iVar2 + 8) == *(int *)(iVar15 + 0x20)) {
      FUN_0c5339c0(iVar2,iVar15 + 0x18);
      iVar15 = *(int *)(iVar15 + 4);
      if (iVar10 == iVar15) goto LAB_0c53ba8e;
      goto LAB_0c53ba4c;
    }
    iVar8 = iVar8 + 1;
    iVar2 = iVar2 + 0x10;
  } while (iVar8 != iVar4);
  iVar15 = *(int *)(iVar15 + 4);
  if (iVar10 == iVar15) goto LAB_0c53ba8e;
  goto LAB_0c53ba50;
}


