// FUN_0c53b928 @ 0xc53b928  (thumb)

void FUN_0c53b928(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  int in_r3;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar12;
  int *piVar13;
  int unaff_r9;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  
  for (; unaff_r9 != in_r3; in_r3 = *(int *)(in_r3 + 4)) {
  }
  uVar12 = *(undefined4 *)(unaff_r5 + 0xc);
  uVar15 = **(undefined4 **)(unaff_r5 + 0x14);
  iVar3 = async_complete_screen_state_change(1,8);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f640);
    iVar3 = *(int *)(unaff_r4 + 0x194);
LAB_0c53c0e4:
    *(undefined1 *)(unaff_r4 + 0x13) = 0;
    if (iVar3 == 0) goto LAB_0c53b9f6;
LAB_0c53c0c4:
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != iVar3) goto LAB_0c53b9c8;
  }
  else {
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 4) = iVar3;
    iVar4 = FUN_0c9d6ba4(uVar12,uVar15,&UNK_0c5f9f79,iVar3);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f640);
      iVar3 = *(int *)(unaff_r4 + 0x194);
      goto LAB_0c53c0e4;
    }
    piVar9 = *(int **)(unaff_r4 + 0x194);
    if (piVar9 != (int *)0x0) {
      if ((int *)piVar9[1] != piVar9) {
        do {
          piVar13 = (int *)*piVar9;
          if (piVar13 == piVar9) {
            FUN_0c539388();
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc53c158);
            (*pcVar1)();
          }
          iVar4 = *piVar13;
          *(int *)piVar13[1] = iVar4;
          *(int *)(iVar4 + 4) = piVar13[1];
          *piVar13 = 0;
          piVar13[1] = 0;
          FUN_0c539388();
          if (piVar13[0xb] != 0) {
            if (*(int *)(unaff_r5 + 0xc) == 0) {
              FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4);
            }
            else {
              FUN_0c9d6b7c();
            }
          }
          aod_alarm_cb(piVar13);
          piVar9 = *(int **)(unaff_r4 + 0x194);
        } while (piVar9 != (int *)piVar9[1]);
      }
      aod_alarm_cb();
      *(undefined4 *)(unaff_r4 + 0x194) = 0;
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar3 == iVar4) {
      FUN_0c130d20(3,0x2cbcd020,0x2cbcc0bc,0x2cd2f640);
      *(int *)(unaff_r4 + 0x194) = iVar3;
      *(undefined1 *)(unaff_r4 + 0x13) = 0;
      goto LAB_0c53c0c4;
    }
    *(int *)(unaff_r4 + 0x194) = iVar3;
    *(undefined1 *)(unaff_r4 + 0x13) = 1;
LAB_0c53b9c8:
    do {
      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0)) && (1 < *(uint *)(iVar4 + 0x14))) {
        uVar8 = 1;
        goto LAB_0c53b9de;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != iVar3);
  }
  uVar8 = 0;
LAB_0c53b9de:
  *(undefined1 *)(unaff_r4 + 0x13) = uVar8;
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 != iVar3) {
    cVar2 = *(char *)(unaff_r4 + 0x11);
LAB_0c53b9ea:
    if (cVar2 == '\0') {
      do {
        if (iVar4 == 0) {
          *(undefined1 *)(unaff_r4 + 0x11) = 0;
          iVar4 = iRam00000004;
        }
        else {
          if (*(int *)(iVar4 + 0x2c) != 0) goto code_r0x0c53bd4e;
          *(undefined1 *)(unaff_r4 + 0x11) = 0;
          iVar4 = *(int *)(iVar4 + 4);
        }
        if (iVar4 == iVar3) goto LAB_0c53b9f6;
      } while( true );
    }
    do {
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar3 != iVar4);
  }
LAB_0c53b9f6:
  if ((*(char *)(*(int *)(unaff_r5 + 0x10) + 0x93) != '\0') ||
     (*(uint *)(*(int *)(unaff_r5 + 0x14) + 4) < 2)) {
    *(undefined1 *)(iRam20119b58 + 0x11) = 0;
  }
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0x38);
    FUN_0c53a7c0();
    iVar3 = *(int *)(unaff_r5 + 0x14);
    uVar12 = *(undefined4 *)(unaff_r4 + 0x3c);
    uVar15 = *(undefined4 *)(unaff_r4 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r4 + 0x44);
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(unaff_r4 + 0x38);
    *(undefined4 *)(iVar3 + 0x44) = uVar12;
    *(undefined4 *)(iVar3 + 0x48) = uVar15;
    *(undefined4 *)(iVar3 + 0x4c) = uVar11;
  }
  if (*(char *)(unaff_r4 + 0x12) != '\0') {
    FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0xb4);
    FUN_0c53a7c0();
    iVar3 = *(int *)(unaff_r5 + 0x14);
    uVar12 = *(undefined4 *)(unaff_r4 + 0xb8);
    uVar15 = *(undefined4 *)(unaff_r4 + 0xbc);
    uVar11 = *(undefined4 *)(unaff_r4 + 0xc0);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(unaff_r4 + 0xb4);
    *(undefined4 *)(iVar3 + 0x58) = uVar12;
    *(undefined4 *)(iVar3 + 0x5c) = uVar15;
    *(undefined4 *)(iVar3 + 0x60) = uVar11;
  }
  if (*(char *)(unaff_r4 + 0x15) != '\0') {
    iVar3 = *(int *)(*(int *)(unaff_r4 + 0x118) + 4);
    if (*(int *)(unaff_r4 + 0x118) != iVar3) {
      do {
        FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar3 + 0x18);
        iVar3 = *(int *)(iVar3 + 4);
        iVar4 = *(int *)(unaff_r4 + 0x118);
      } while (iVar3 != iVar4);
      iVar3 = *(int *)(iVar4 + 4);
      iVar14 = *(int *)(unaff_r5 + 0x14);
joined_r0x0c53ba4a:
      if (iVar4 != iVar3) {
        iVar7 = *(int *)(iVar14 + 100);
LAB_0c53ba50:
        if (iVar7 != 0) goto code_r0x0c53ba56;
        for (iVar3 = *(int *)(iVar3 + 4); iVar4 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
        }
      }
    }
LAB_0c53ba8e:
    FUN_0c53a7c0();
  }
  if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c53b6d6;
  iVar4 = *(int *)(unaff_r4 + 0x194);
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar4 == iVar3) {
    iVar3 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar3 + 0x6c) != 0) goto LAB_0c53bac8;
  }
  else {
    do {
      FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar3 + 0x18);
      iVar3 = *(int *)(iVar3 + 4);
      iVar4 = *(int *)(unaff_r4 + 0x194);
    } while (iVar3 != iVar4);
    iVar3 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar3 + 0x6c) != 0) {
LAB_0c53bac8:
      *(undefined4 *)(iVar3 + 0x6c) = 0;
      if (*(int *)(iVar3 + 0x70) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar3 + 0x70) = 0;
      }
    }
    iVar14 = *(int *)(iVar4 + 4);
    if (iVar4 != iVar14) {
      iVar5 = 0;
      iVar7 = iVar14;
      do {
        iVar7 = *(int *)(iVar7 + 4);
        iVar5 = iVar5 + 1;
      } while (iVar4 != iVar7);
      puVar6 = (undefined4 *)async_complete_screen_state_change(iVar5,0x10);
      puVar16 = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f608);
      }
      else {
        do {
          uVar12 = *(undefined4 *)(iVar14 + 0x1c);
          uVar15 = *(undefined4 *)(iVar14 + 0x20);
          uVar11 = *(undefined4 *)(iVar14 + 0x24);
          *puVar16 = *(undefined4 *)(iVar14 + 0x18);
          puVar16[1] = uVar12;
          puVar16[2] = uVar15;
          puVar16[3] = uVar11;
          iVar14 = *(int *)(iVar14 + 4);
          puVar16 = puVar16 + 4;
        } while (iVar4 != iVar14);
        *(int *)(iVar3 + 0x6c) = iVar5;
        *(undefined4 **)(iVar3 + 0x70) = puVar6;
      }
    }
  }
  iVar3 = *(int *)(unaff_r4 + 0x18c);
  if (iVar3 == 0) {
    iVar3 = func_0x0c4c81e0(*(undefined4 *)(unaff_r5 + 8),0);
    chartDataSetsParse();
    func_0x0c4c83f8(iVar3,0);
    func_0x0c4c8960(iVar3,1);
    func_0x0c4c8628(iVar3,0x200007d1);
    func_0x0c4c8960(iVar3,0x4000);
    *(int *)(unaff_r4 + 0x18c) = iVar3;
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8);
      goto LAB_0c53b6d6;
    }
  }
  func_0x0c4c8a30(iVar3);
  iVar3 = *(int *)(*(int *)(unaff_r4 + 0x194) + 4);
  if (*(int *)(unaff_r4 + 0x194) != iVar3) {
    do {
      FUN_0c53a3c4(*(undefined4 *)(unaff_r4 + 0x18c),iVar3);
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != *(int *)(unaff_r4 + 0x194));
  }
LAB_0c53b6d6:
  FUN_0c53886c(uRam20119b34);
  FUN_0c9d5abc(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d5a88(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d62e4(*(undefined4 *)(unaff_r5 + 0xc));
  return;
code_r0x0c53bd4e:
  cVar2 = 1 < *(uint *)(*(int *)(iVar4 + 0x2c) + 0x14);
  *(char *)(unaff_r4 + 0x11) = cVar2;
  iVar4 = *(int *)(iVar4 + 4);
  if (iVar4 == iVar3) goto LAB_0c53b9f6;
  goto LAB_0c53b9ea;
code_r0x0c53ba56:
  iVar10 = 0;
  iVar5 = *(int *)(iVar14 + 0x68);
  do {
    if (*(int *)(iVar5 + 8) == *(int *)(iVar3 + 0x20)) {
      FUN_0c5339c0(iVar5,iVar3 + 0x18);
      iVar3 = *(int *)(iVar3 + 4);
      goto joined_r0x0c53ba4a;
    }
    iVar10 = iVar10 + 1;
    iVar5 = iVar5 + 0x10;
  } while (iVar10 != iVar7);
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar4 == iVar3) goto LAB_0c53ba8e;
  goto LAB_0c53ba50;
}


