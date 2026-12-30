// FUN_0c802110 @ 0xc802110  (thumb)

int * FUN_0c802110(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined8 uVar7;
  
  unaff_r4[6] = unaff_r5;
  FUN_0c7d63f8();
  app_flashlight_subscribe_task();
  iVar2 = FUN_0c7d63b8();
  if (iVar2 == 0) {
    FUN_0c85475c(3,0x2cc9a5ec,0x2cc9a58c,0x34c);
    FUN_0c7d63f8();
    (**(code **)(*unaff_r4 + 4))();
    unaff_r6 = (int *)0x0;
  }
  else {
    iVar2 = FUN_0c7ff614();
    if ((iVar2 == 0) &&
       ((*(int *)(unaff_r8 + 0x17c) == 0 ||
        (uVar6 = (*(int *)(unaff_r8 + 0x17c) + *(int *)(unaff_r8 + 0x178)) - 1,
        *(char *)(*(int *)(*(int *)(unaff_r8 + 0x16c) + (uVar6 >> 0xc) * 4) + (uVar6 & 0xfff)) ==
        '\0')))) {
      piVar3 = (int *)FUN_0c689664(0x38);
      if (piVar3 != (int *)0x0) {
        piVar3[2] = 0;
        *piVar3 = 0x2cda77b8;
        piVar3[1] = 0;
        if (unaff_r6 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = unaff_r6 + 2;
        }
        piVar3[5] = (int)piVar5;
        piVar3[10] = 0;
        piVar3[7] = unaff_r5;
        piVar3[4] = 0x2cda78b0;
        piVar3[6] = 0x2cda78d0;
        piVar3[8] = (int)(piVar3 + 8);
        piVar3[9] = (int)(piVar3 + 8);
      }
      uVar7 = common_settings_ecb();
      *(undefined8 *)(piVar3 + 0xc) = uVar7;
      iVar2 = piVar3[4];
      *(int **)(unaff_r7 + 4) = piVar3 + 4;
      (**(code **)(iVar2 + 0x14))(piVar3 + 4);
      piVar5 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      unaff_r6[0xd] = *(int *)(unaff_r7 + 4);
      piVar4 = (int *)unaff_r6[0xe];
      unaff_r6[0xe] = (int)piVar3;
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        iVar2 = *piVar4;
        *(int **)(unaff_r7 + 4) = piVar4;
        (**(code **)(iVar2 + 8))();
        FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
      }
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c15ca60(piVar3);
      }
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c15ca60(piVar3);
      }
    }
    else {
      *(undefined1 *)(unaff_r4 + 9) = 1;
      app_signal();
      iVar2 = FUN_0c7d6290();
      if (iVar2 != 0) {
        goto_sport_waiting_page();
      }
      spec_report_init();
      FUN_0c7d63f8();
      (**(code **)(*unaff_r6 + 0x2c))();
    }
    FUN_0c7d63f8();
    piVar3 = (int *)unaff_r6[0xf];
    unaff_r6[0xf] = (int)unaff_r4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    (**(code **)(*unaff_r6 + 0x44))();
  }
  return unaff_r6;
}


