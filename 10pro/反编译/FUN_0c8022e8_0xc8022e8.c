// FUN_0c8022e8 @ 0xc8022e8  (thumb)

int * FUN_0c8022e8(undefined4 param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int iVar9;
  int unaff_r10;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar10;
  
  if (in_CY && !in_ZR) {
    FUN_0c7d63f8(unaff_r4[6]);
  }
  unaff_r4[4] = (int)unaff_r8;
  unaff_r4[5] = param_2;
  if (param_2 < 0xfffffff5) {
    unaff_r4[6] = unaff_r5;
  }
  else {
    *unaff_r8 = *unaff_r8 + 1;
    unaff_r4[6] = unaff_r5;
    FUN_0c7d63f8();
  }
  FUN_0c7d57f0(unaff_r7 + 6);
  *unaff_r7 = 3;
  unaff_r7[1] = 0;
  while (iVar5 = unaff_r10, unaff_r10 = FUN_0c7d5854(unaff_r7 + 6), unaff_r10 != 0) {
    while( true ) {
      iVar9 = unaff_r7[0xd];
      if (iVar9 == 0) {
        iVar9 = app_mijia_start_timer
                          (unaff_r7[6],*(undefined4 *)(unaff_r7[10] + unaff_r7[0xc] * 8 + 4));
        unaff_r7[0xd] = iVar9;
      }
      iVar3 = func_0x0c4c9518(iVar9,0x2cb5cefc);
      if (((iVar3 == 0) ||
          (iVar9 = func_0x0c4c9518(iVar9,0x2cb47da8), unaff_r10 = iVar5, iVar9 != 0)) ||
         (iVar9 = FUN_0c7d63b8(), iVar9 == 0)) break;
      uVar10 = common_settings_ecb();
      *unaff_r7 = (int)((ulonglong)uVar10 >> 0x20);
      unaff_r7[1] = (int)uVar10;
      unaff_r10 = FUN_0c7d5854(unaff_r7 + 6);
      if (unaff_r10 == 0) goto LAB_0c802370;
    }
  }
LAB_0c802370:
  if (iVar5 == 0) {
    iVar9 = FUN_0c7d63b8();
    if (iVar9 == 0) {
      iVar9 = FUN_0c7d63b8();
      if (iVar9 != 0) goto LAB_0c80240a;
    }
    else {
      piVar4 = (int *)FUN_0c689664(0x38);
      if (piVar4 != (int *)0x0) {
        piVar4[1] = 0;
        piVar4[2] = 0;
        *piVar4 = 0x2cda77b8;
        if (unaff_r6 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = unaff_r6 + 2;
        }
        piVar4[5] = (int)piVar8;
        piVar4[10] = 0;
        piVar4[7] = unaff_r5;
        piVar4[4] = 0x2cda78b0;
        piVar4[6] = 0x2cda78d0;
        piVar4[8] = (int)(piVar4 + 8);
        piVar4[9] = (int)(piVar4 + 8);
      }
      uVar10 = common_settings_ecb();
      *(undefined8 *)(piVar4 + 0xc) = uVar10;
      (**(code **)(piVar4[4] + 0x14))(piVar4 + 4);
      piVar8 = piVar4 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
      piVar6 = (int *)unaff_r6[0xe];
      unaff_r6[0xd] = (int)(piVar4 + 4);
      unaff_r6[0xe] = (int)piVar4;
      if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
        iVar5 = *piVar6;
        unaff_r7[1] = piVar6;
        (**(code **)(iVar5 + 8))();
        FUN_0c15ca60(unaff_r7[1]);
      }
      iVar5 = *piVar8;
      *piVar8 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c15ca60(piVar4);
      }
      iVar5 = *piVar8;
      *piVar8 = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c15ca60(piVar4);
      }
    }
LAB_0c802396:
    piVar4 = (int *)unaff_r6[0xf];
    unaff_r6[0xf] = (int)unaff_r4;
    if (piVar4 == (int *)0x0) goto LAB_0c8024ae;
LAB_0c8023a0:
    (**(code **)(*piVar4 + 4))();
    pcVar7 = *(code **)(*unaff_r6 + 0x44);
    if (pcVar7 == (code *)&UNK_0c8a13d9) {
      unaff_r4 = (int *)unaff_r6[0xf];
      if (unaff_r4 == (int *)0x0) goto LAB_0c8023c6;
      goto LAB_0c8023b6;
    }
  }
  else {
    iVar9 = FUN_0c7d63b8();
    if (iVar9 != 0) {
LAB_0c80240a:
      app_signal();
      iVar9 = FUN_0c7d6290();
      if (iVar9 != 0) {
        FUN_0c85475c(3,0x2cc9a658,0x2cc9a638,0x39b);
        goto_sport_waiting_page();
        FUN_0c7d58c8(unaff_r7 + 6);
        (**(code **)(*unaff_r4 + 4))();
        return (int *)0x0;
      }
      iVar9 = FUN_0c8048fc();
      if (iVar9 != 0) {
        (**(code **)(*unaff_r6 + 0x2c))();
      }
      if (iVar5 == 0) goto LAB_0c802396;
    }
    piVar4 = (int *)unaff_r6[0xf];
    *(undefined1 *)(unaff_r4 + 9) = 1;
    unaff_r6[0xf] = (int)unaff_r4;
    if (piVar4 != (int *)0x0) goto LAB_0c8023a0;
LAB_0c8024ae:
    pcVar7 = *(code **)(*unaff_r6 + 0x44);
    if (pcVar7 == (code *)&UNK_0c8a13d9) {
LAB_0c8023b6:
      iVar5 = (**(code **)(*unaff_r4 + 8))(unaff_r4);
      if (iVar5 != 0) {
        piVar4 = unaff_r6 + 0xc;
        cVar1 = (char)*piVar4;
        if (cVar1 == '\x04') {
          *(char *)piVar4 = '\x02';
LAB_0c8025f8:
          FUN_0c7f93a8();
          FUN_0c7d58c8(unaff_r7 + 6);
          return unaff_r6;
        }
        if (cVar1 == '\0') {
          *(char *)piVar4 = '\x02';
        }
        else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c8025f8;
      }
      goto LAB_0c8023c6;
    }
  }
  (*pcVar7)();
LAB_0c8023c6:
  FUN_0c7d58c8(unaff_r7 + 6);
  return unaff_r6;
}


