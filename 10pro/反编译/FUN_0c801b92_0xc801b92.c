// FUN_0c801b92 @ 0xc801b92  (thumb)

int * FUN_0c801b92(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 in_r3;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int *piVar11;
  undefined4 *unaff_r7;
  int unaff_r11;
  undefined8 uVar12;
  
  unaff_r7[2] = in_r3;
  unaff_r7[3] = 0;
  *unaff_r7 = unaff_r6;
LAB_0c801b9e:
  iVar3 = FUN_0c7d5854(unaff_r7 + 8);
  if (iVar3 != 0) {
    while( true ) {
      iVar3 = unaff_r7[0xf];
      if (iVar3 == 0) {
        iVar3 = app_mijia_start_timer
                          (unaff_r7[8],*(undefined4 *)(unaff_r7[0xc] + unaff_r7[0xe] * 8 + 4));
        unaff_r7[0xf] = iVar3;
      }
      iVar4 = func_0x0c4c9518(iVar3,0x2cb3d4d0);
      if (iVar4 == 0) {
        uVar12 = common_settings_ecb();
        unaff_r7[2] = (int)((ulonglong)uVar12 >> 0x20);
        unaff_r7[3] = (int)uVar12;
        goto LAB_0c801b9e;
      }
      iVar4 = func_0x0c4c9518(iVar3,0x2cb2f858);
      if (iVar4 != 0) break;
      *(undefined1 *)((int)unaff_r4 + 0x25) = 1;
      iVar3 = FUN_0c7d5854(unaff_r7 + 8);
      if (iVar3 == 0) goto LAB_0c801be2;
    }
    iVar3 = func_0x0c4c9518(iVar3,0x2cc06474);
    if (iVar3 == 0) {
      uVar7 = FUN_0c7ff614();
      unaff_r7[1] = uVar7;
    }
    goto LAB_0c801b9e;
  }
LAB_0c801be2:
  piVar11 = (int *)*unaff_r7;
  if ((unaff_r7[1] == 0) &&
     ((*(int *)(unaff_r11 + 0x17c) == 0 ||
      (uVar8 = (*(int *)(unaff_r11 + 0x17c) + *(int *)(unaff_r11 + 0x178)) - 1,
      *(char *)(*(int *)(*(int *)(unaff_r11 + 0x16c) + (uVar8 >> 0xc) * 4) + (uVar8 & 0xfff)) ==
      '\0')))) {
    piVar5 = (int *)FUN_0c689664(0x38);
    if (piVar5 != (int *)0x0) {
      piVar5[2] = 0;
      *piVar5 = 0x2cda77b8;
      piVar5[1] = 0;
      if (piVar11 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = piVar11 + 2;
      }
      piVar5[5] = (int)piVar9;
      piVar5[10] = 0;
      piVar5[7] = unaff_r5;
      piVar5[4] = 0x2cda78b0;
      piVar5[6] = 0x2cda78d0;
      piVar5[8] = (int)(piVar5 + 8);
      piVar5[9] = (int)(piVar5 + 8);
    }
    uVar12 = common_settings_ecb();
    *(undefined8 *)(piVar5 + 0xc) = uVar12;
    (**(code **)(piVar5[4] + 0x14))(piVar5 + 4);
    piVar9 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
    piVar6 = (int *)piVar11[0xe];
    piVar11[0xd] = (int)(piVar5 + 4);
    piVar11[0xe] = (int)piVar5;
    if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
      iVar3 = *piVar6;
      unaff_r7[1] = piVar6;
      (**(code **)(iVar3 + 8))();
      FUN_0c15ca60(unaff_r7[1]);
    }
    iVar3 = *piVar9;
    *piVar9 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
    }
    iVar3 = *piVar9;
    *piVar9 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
    }
  }
  else {
    *(undefined1 *)(unaff_r4 + 9) = 1;
    iVar3 = FUN_0c7d63b8();
    if (iVar3 != 0) {
      app_signal();
      iVar3 = FUN_0c7d6290();
      if (iVar3 != 0) {
        FUN_0c85475c(3,0x2cc9a554,0x2cc9a4f4,0x31c);
        goto_sport_waiting_page();
        FUN_0c7d58c8(unaff_r7 + 8);
        (**(code **)(*unaff_r4 + 4))();
        return (int *)0x0;
      }
      iVar3 = FUN_0c8048fc();
      if (iVar3 != 0) {
        (**(code **)(*piVar11 + 0x2c))
                  (piVar11,(unaff_r7[5] & 0xf) << 0xc | 0xd0,unaff_r7[6],unaff_r7[7]);
      }
    }
  }
  FUN_0c7d63f8();
  piVar5 = (int *)piVar11[0xf];
  piVar11[0xf] = (int)unaff_r4;
  if (piVar5 == (int *)0x0) {
    pcVar10 = *(code **)(*piVar11 + 0x44);
    if (pcVar10 == (code *)&UNK_0c8a13d9) goto LAB_0c801d06;
  }
  else {
    (**(code **)(*piVar5 + 4))();
    pcVar10 = *(code **)(*piVar11 + 0x44);
    if (pcVar10 == (code *)&UNK_0c8a13d9) {
      unaff_r4 = (int *)piVar11[0xf];
      if (unaff_r4 == (int *)0x0) goto LAB_0c801d16;
LAB_0c801d06:
      iVar3 = (**(code **)(*unaff_r4 + 8))(unaff_r4,piVar11);
      if (iVar3 != 0) {
        piVar5 = piVar11 + 0xc;
        cVar1 = (char)*piVar5;
        if (cVar1 == '\x04') {
          *(char *)piVar5 = '\x02';
LAB_0c801e98:
          FUN_0c7f93a8(piVar11);
          FUN_0c7d58c8(unaff_r7 + 8);
          return piVar11;
        }
        if (cVar1 == '\0') {
          *(char *)piVar5 = '\x02';
        }
        else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c801e98;
      }
      goto LAB_0c801d16;
    }
  }
  (*pcVar10)(piVar11);
LAB_0c801d16:
  FUN_0c7d58c8(unaff_r7 + 8);
  return piVar11;
}


