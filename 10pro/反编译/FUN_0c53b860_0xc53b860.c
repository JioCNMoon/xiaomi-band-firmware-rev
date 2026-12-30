// FUN_0c53b860 @ 0xc53b860  (thumb)

void FUN_0c53b860(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 *in_r3;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  
  uVar12 = *(undefined4 *)(unaff_r5 + 0xc);
  uVar14 = *in_r3;
  iVar2 = async_complete_screen_state_change();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f678);
    iVar2 = *(int *)(unaff_r4 + 0x118);
LAB_0c53c07a:
    *(undefined1 *)(unaff_r4 + 0x15) = 0;
    if (iVar2 != 0) {
LAB_0c53c086:
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 != iVar2) goto LAB_0c53b8f6;
      goto LAB_0c53bda0;
    }
  }
  else {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    iVar3 = FUN_0c9d6ba4(uVar12,uVar14,&UNK_0c5f9df1,iVar2);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f678);
      iVar2 = *(int *)(unaff_r4 + 0x118);
      goto LAB_0c53c07a;
    }
    piVar9 = *(int **)(unaff_r4 + 0x118);
    if (piVar9 != (int *)0x0) {
      if (piVar9 != (int *)piVar9[1]) {
        do {
          piVar13 = (int *)*piVar9;
          if (piVar13 == piVar9) goto LAB_0c53c14c;
          iVar3 = *piVar13;
          *(int *)piVar13[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar13[1];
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
          piVar9 = *(int **)(unaff_r4 + 0x118);
        } while (piVar9 != (int *)piVar9[1]);
      }
      aod_alarm_cb();
      *(undefined4 *)(unaff_r4 + 0x118) = 0;
    }
    iVar3 = *(int *)(iVar2 + 4);
    if (iVar2 == iVar3) {
      FUN_0c130d20(3,0x2cbccff0,0x2cbcc0bc,0x2cd2f678);
      *(int *)(unaff_r4 + 0x118) = iVar2;
      *(undefined1 *)(unaff_r4 + 0x15) = 0;
      goto LAB_0c53c086;
    }
    *(int *)(unaff_r4 + 0x118) = iVar2;
    *(undefined1 *)(unaff_r4 + 0x15) = 1;
LAB_0c53b8f6:
    do {
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x2c) != 0)) {
        if (1 < *(uint *)(iVar3 + 0x14)) {
          cVar7 = '\x01';
          goto LAB_0c53b90e;
        }
        cVar7 = *(char *)(iVar3 + 0x18);
        if (cVar7 != '\0') goto LAB_0c53b90e;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != iVar2);
LAB_0c53bda0:
    cVar7 = '\0';
LAB_0c53b90e:
    *(char *)(unaff_r4 + 0x15) = cVar7;
    iVar3 = *(int *)(iVar2 + 4);
    if (iVar3 != iVar2) {
      cVar7 = *(char *)(unaff_r4 + 0x11);
LAB_0c53b91a:
      if (cVar7 == '\0') {
        do {
          if (iVar3 == 0) {
            *(undefined1 *)(unaff_r4 + 0x11) = 0;
            iVar3 = iRam00000004;
          }
          else {
            if (*(int *)(iVar3 + 0x2c) != 0) goto code_r0x0c53bd7a;
            *(undefined1 *)(unaff_r4 + 0x11) = 0;
            iVar3 = *(int *)(iVar3 + 4);
          }
          if (iVar2 == iVar3) goto LAB_0c53b92c;
        } while( true );
      }
      for (iVar3 = *(int *)(iVar3 + 4); iVar3 != iVar2; iVar3 = *(int *)(iVar3 + 4)) {
      }
    }
  }
LAB_0c53b92c:
  uVar12 = *(undefined4 *)(unaff_r5 + 0xc);
  uVar14 = **(undefined4 **)(unaff_r5 + 0x14);
  iVar2 = async_complete_screen_state_change(1,8);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f640);
    iVar2 = *(int *)(unaff_r4 + 0x194);
LAB_0c53c0e4:
    *(undefined1 *)(unaff_r4 + 0x13) = 0;
    if (iVar2 == 0) goto LAB_0c53b9f6;
LAB_0c53c0c4:
    iVar3 = *(int *)(iVar2 + 4);
    if (iVar3 != iVar2) goto LAB_0c53b9c8;
  }
  else {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    iVar3 = FUN_0c9d6ba4(uVar12,uVar14,&UNK_0c5f9f79,iVar2);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cbccfc4,0x2cbcc0bc,0x2cd2f640);
      iVar2 = *(int *)(unaff_r4 + 0x194);
      goto LAB_0c53c0e4;
    }
    piVar9 = *(int **)(unaff_r4 + 0x194);
    if (piVar9 != (int *)0x0) {
      if ((int *)piVar9[1] != piVar9) {
        do {
          piVar13 = (int *)*piVar9;
          if (piVar13 == piVar9) {
LAB_0c53c14c:
            FUN_0c539388();
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc53c158);
            (*pcVar1)();
          }
          iVar3 = *piVar13;
          *(int *)piVar13[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar13[1];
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
    iVar3 = *(int *)(iVar2 + 4);
    if (iVar2 == iVar3) {
      FUN_0c130d20(3,0x2cbcd020,0x2cbcc0bc,0x2cd2f640);
      *(int *)(unaff_r4 + 0x194) = iVar2;
      *(undefined1 *)(unaff_r4 + 0x13) = 0;
      goto LAB_0c53c0c4;
    }
    *(int *)(unaff_r4 + 0x194) = iVar2;
    *(undefined1 *)(unaff_r4 + 0x13) = 1;
LAB_0c53b9c8:
    do {
      if (((iVar3 != 0) && (*(int *)(iVar3 + 0x2c) != 0)) && (1 < *(uint *)(iVar3 + 0x14))) {
        uVar8 = 1;
        goto LAB_0c53b9de;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != iVar2);
  }
  uVar8 = 0;
LAB_0c53b9de:
  *(undefined1 *)(unaff_r4 + 0x13) = uVar8;
  iVar3 = *(int *)(iVar2 + 4);
  if (iVar3 != iVar2) {
    cVar7 = *(char *)(unaff_r4 + 0x11);
LAB_0c53b9ea:
    if (cVar7 == '\0') {
      do {
        if (iVar3 == 0) {
          *(undefined1 *)(unaff_r4 + 0x11) = 0;
          iVar3 = iRam00000004;
        }
        else {
          if (*(int *)(iVar3 + 0x2c) != 0) goto code_r0x0c53bd4e;
          *(undefined1 *)(unaff_r4 + 0x11) = 0;
          iVar3 = *(int *)(iVar3 + 4);
        }
        if (iVar3 == iVar2) goto LAB_0c53b9f6;
      } while( true );
    }
    do {
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar2 != iVar3);
  }
LAB_0c53b9f6:
  if ((*(char *)(*(int *)(unaff_r5 + 0x10) + 0x93) != '\0') ||
     (*(uint *)(*(int *)(unaff_r5 + 0x14) + 4) < 2)) {
    *(undefined1 *)(iRam20119b58 + 0x11) = 0;
  }
  if (*(char *)(unaff_r4 + 0x10) != '\0') {
    FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0x38);
    FUN_0c53a7c0();
    iVar2 = *(int *)(unaff_r5 + 0x14);
    uVar12 = *(undefined4 *)(unaff_r4 + 0x3c);
    uVar14 = *(undefined4 *)(unaff_r4 + 0x40);
    uVar11 = *(undefined4 *)(unaff_r4 + 0x44);
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(unaff_r4 + 0x38);
    *(undefined4 *)(iVar2 + 0x44) = uVar12;
    *(undefined4 *)(iVar2 + 0x48) = uVar14;
    *(undefined4 *)(iVar2 + 0x4c) = uVar11;
  }
  if (*(char *)(unaff_r4 + 0x12) != '\0') {
    FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0xb4);
    FUN_0c53a7c0();
    iVar2 = *(int *)(unaff_r5 + 0x14);
    uVar12 = *(undefined4 *)(unaff_r4 + 0xb8);
    uVar14 = *(undefined4 *)(unaff_r4 + 0xbc);
    uVar11 = *(undefined4 *)(unaff_r4 + 0xc0);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(unaff_r4 + 0xb4);
    *(undefined4 *)(iVar2 + 0x58) = uVar12;
    *(undefined4 *)(iVar2 + 0x5c) = uVar14;
    *(undefined4 *)(iVar2 + 0x60) = uVar11;
  }
  if (*(char *)(unaff_r4 + 0x15) != '\0') {
    iVar2 = *(int *)(*(int *)(unaff_r4 + 0x118) + 4);
    if (*(int *)(unaff_r4 + 0x118) != iVar2) {
      do {
        FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar2 + 0x18);
        iVar2 = *(int *)(iVar2 + 4);
        iVar3 = *(int *)(unaff_r4 + 0x118);
      } while (iVar2 != iVar3);
      iVar15 = *(int *)(iVar3 + 4);
      iVar2 = *(int *)(unaff_r5 + 0x14);
      if (iVar3 != iVar15) {
LAB_0c53ba4c:
        iVar6 = *(int *)(iVar2 + 100);
LAB_0c53ba50:
        if (iVar6 != 0) goto code_r0x0c53ba56;
        for (iVar2 = *(int *)(iVar15 + 4); iVar3 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
        }
      }
    }
LAB_0c53ba8e:
    FUN_0c53a7c0();
  }
  if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c53b6d6;
  iVar3 = *(int *)(unaff_r4 + 0x194);
  iVar2 = *(int *)(iVar3 + 4);
  if (iVar3 == iVar2) {
    iVar2 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar2 + 0x6c) != 0) goto LAB_0c53bac8;
  }
  else {
    do {
      FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar2 + 0x18);
      iVar2 = *(int *)(iVar2 + 4);
      iVar3 = *(int *)(unaff_r4 + 0x194);
    } while (iVar2 != iVar3);
    iVar2 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar2 + 0x6c) != 0) {
LAB_0c53bac8:
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      if (*(int *)(iVar2 + 0x70) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar2 + 0x70) = 0;
      }
    }
    iVar15 = *(int *)(iVar3 + 4);
    if (iVar3 != iVar15) {
      iVar4 = 0;
      iVar6 = iVar15;
      do {
        iVar6 = *(int *)(iVar6 + 4);
        iVar4 = iVar4 + 1;
      } while (iVar3 != iVar6);
      puVar5 = (undefined4 *)async_complete_screen_state_change(iVar4,0x10);
      puVar16 = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f608);
      }
      else {
        do {
          uVar12 = *(undefined4 *)(iVar15 + 0x1c);
          uVar14 = *(undefined4 *)(iVar15 + 0x20);
          uVar11 = *(undefined4 *)(iVar15 + 0x24);
          *puVar16 = *(undefined4 *)(iVar15 + 0x18);
          puVar16[1] = uVar12;
          puVar16[2] = uVar14;
          puVar16[3] = uVar11;
          iVar15 = *(int *)(iVar15 + 4);
          puVar16 = puVar16 + 4;
        } while (iVar3 != iVar15);
        *(int *)(iVar2 + 0x6c) = iVar4;
        *(undefined4 **)(iVar2 + 0x70) = puVar5;
      }
    }
  }
  iVar2 = *(int *)(unaff_r4 + 0x18c);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c81e0(*(undefined4 *)(unaff_r5 + 8),0);
    chartDataSetsParse();
    func_0x0c4c83f8(iVar2,0);
    func_0x0c4c8960(iVar2,1);
    func_0x0c4c8628(iVar2,0x200007d1);
    func_0x0c4c8960(iVar2,0x4000);
    *(int *)(unaff_r4 + 0x18c) = iVar2;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8);
      goto LAB_0c53b6d6;
    }
  }
  func_0x0c4c8a30(iVar2);
  iVar2 = *(int *)(*(int *)(unaff_r4 + 0x194) + 4);
  if (*(int *)(unaff_r4 + 0x194) != iVar2) {
    do {
      FUN_0c53a3c4(*(undefined4 *)(unaff_r4 + 0x18c),iVar2);
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != *(int *)(unaff_r4 + 0x194));
  }
LAB_0c53b6d6:
  FUN_0c53886c(uRam20119b34);
  FUN_0c9d5abc(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d5a88(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d62e4(*(undefined4 *)(unaff_r5 + 0xc));
  return;
code_r0x0c53bd7a:
  cVar7 = 1 < *(uint *)(*(int *)(iVar3 + 0x2c) + 0x14);
  *(char *)(unaff_r4 + 0x11) = cVar7;
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 == iVar2) goto LAB_0c53b92c;
  goto LAB_0c53b91a;
code_r0x0c53bd4e:
  cVar7 = 1 < *(uint *)(*(int *)(iVar3 + 0x2c) + 0x14);
  *(char *)(unaff_r4 + 0x11) = cVar7;
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 == iVar2) goto LAB_0c53b9f6;
  goto LAB_0c53b9ea;
code_r0x0c53ba56:
  iVar10 = 0;
  iVar4 = *(int *)(iVar2 + 0x68);
  do {
    if (*(int *)(iVar4 + 8) == *(int *)(iVar15 + 0x20)) {
      FUN_0c5339c0(iVar4,iVar15 + 0x18);
      iVar15 = *(int *)(iVar15 + 4);
      if (iVar3 == iVar15) goto LAB_0c53ba8e;
      goto LAB_0c53ba4c;
    }
    iVar10 = iVar10 + 1;
    iVar4 = iVar4 + 0x10;
  } while (iVar10 != iVar6);
  iVar15 = *(int *)(iVar15 + 4);
  if (iVar3 == iVar15) goto LAB_0c53ba8e;
  goto LAB_0c53ba50;
}


