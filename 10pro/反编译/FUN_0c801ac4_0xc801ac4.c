// FUN_0c801ac4 @ 0xc801ac4  (thumb)

int * FUN_0c801ac4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar11;
  int *piVar12;
  code *pcVar13;
  int *piVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uStack_24 = 0xc801b50;
  uVar15 = FUN_0c7d62a8(param_3,param_4);
  if ((int)uVar15 != 0) {
    FUN_0c85475c(3,0x2cc9a420,0x2cc9a4f4,0x2ea,0x2cc9a4f4);
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_0c81f618(param_1,(int)((ulonglong)uVar15 >> 0x20),param_3,param_4);
  if (*(code **)(*piVar3 + 0x48) == (code *)&UNK_0c8a138d) {
    iVar4 = piVar3[0x4f];
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0x48))();
  }
  if ((iVar4 != 0) && (iVar4 = FUN_0c81a740(), iVar4 != 0)) {
    FUN_0c85475c(3,0x2cc9a510,0x2cc9a4f4,0x2f0,0x2cc9a4f4);
    return (int *)0x0;
  }
  piVar5 = (int *)FUN_0c689664(0x60);
  if (piVar5 != (int *)0x0) {
    FUN_0c7f9ea8(piVar5,0);
  }
  FUN_0c7e2e64(piVar3,piVar5);
  uVar15 = FUN_0c689664(0x28);
  uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
  piVar14 = (int *)uVar15;
  if (piVar14 != (int *)0x0) {
    *piVar14 = 0x2cda7614;
    uVar15 = FUN_0c7ff068();
    uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
    piVar14[6] = 0;
    *piVar14 = 0x2cda7754;
    *(undefined2 *)(piVar14 + 9) = 0;
    piVar14[1] = (int)uVar15;
    piVar14[2] = param_1;
    piVar14[4] = 0;
    piVar14[5] = 3;
    piVar14[8] = (int)piVar3;
  }
  uVar16 = common_settings_ecb(param_1,uVar10,param_7,param_8);
  uVar8 = (undefined4)(uVar16 >> 0x20);
  piVar12 = (int *)uVar16;
  uVar10 = uVar8;
  if (0xfffffff4 < (uint)piVar14[5]) {
    FUN_0c7d63f8(piVar14[6],uVar8,piVar14[4]);
    uVar10 = extraout_r1_00;
  }
  *(ulonglong *)(piVar14 + 4) = uVar16;
  if (uVar16 < 0xfffffff500000000) {
    piVar14[6] = param_1;
  }
  else {
    *piVar12 = *piVar12 + 1;
    piVar14[6] = param_1;
    FUN_0c7d63f8(param_1,uVar10,piVar12,uVar8);
  }
  FUN_0c7d57f0(auStack_50,param_1,param_5,param_6);
  uVar15 = 0x300000000;
  iStack_6c = 0;
LAB_0c801b9e:
  uStack_68 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_64 = (undefined4)uVar15;
  uVar17 = FUN_0c7d5854(auStack_50);
  uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) {
    while( true ) {
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer
                              (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      uVar8 = uStack_2c;
      uVar10 = uStack_30;
      iVar4 = iStack_34;
      uVar17 = func_0x0c4c9518(iStack_34,0x2cb3d4d0);
      if ((int)uVar17 == 0) {
        uVar15 = common_settings_ecb(param_1,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar8);
        goto LAB_0c801b9e;
      }
      iVar6 = func_0x0c4c9518(iVar4,0x2cb2f858);
      if (iVar6 != 0) break;
      *(undefined1 *)((int)piVar14 + 0x25) = 1;
      uVar17 = FUN_0c7d5854(auStack_50);
      uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 == 0) goto LAB_0c801be2;
    }
    uVar17 = func_0x0c4c9518(iVar4,0x2cc06474);
    if ((int)uVar17 == 0) {
      iStack_6c = FUN_0c7ff614(param_1,(int)((ulonglong)uVar17 >> 0x20),param_5,param_6,0x2cb3d3a0);
    }
    goto LAB_0c801b9e;
  }
LAB_0c801be2:
  if ((iStack_6c == 0) &&
     ((piVar3[0x5f] == 0 ||
      (uVar11 = (piVar3[0x5f] + piVar3[0x5e]) - 1, uVar9 = uVar11 >> 0xc,
      *(char *)(*(int *)(piVar3[0x5b] + uVar9 * 4) + (uVar11 & 0xfff)) == '\0')))) {
    uVar15 = FUN_0c689664(0x38);
    piVar3 = (int *)uVar15;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = 0;
      *piVar3 = 0x2cda77b8;
      piVar3[1] = 0;
      if (piVar5 == (int *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = piVar5 + 2;
      }
      piVar3[5] = (int)piVar12;
      piVar3[10] = 0;
      piVar3[7] = param_1;
      piVar3[4] = 0x2cda78b0;
      piVar3[6] = 0x2cda78d0;
      piVar3[8] = (int)(piVar3 + 8);
      piVar3[9] = (int)(piVar3 + 8);
    }
    uVar15 = common_settings_ecb(param_1,(int)((ulonglong)uVar15 >> 0x20),uStack_64,uStack_68);
    *(undefined8 *)(piVar3 + 0xc) = uVar15;
    (**(code **)(piVar3[4] + 0x14))(piVar3 + 4,param_1,0xd0);
    piVar12 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar2 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar2);
    *piVar12 = *piVar12 + 1;
    do {
      ExclusiveAccess(piVar12);
      bVar2 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar2);
    *piVar12 = *piVar12 + 1;
    piVar7 = (int *)piVar5[0xe];
    piVar5[0xd] = (int)(piVar3 + 4);
    piVar5[0xe] = (int)piVar3;
    if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)(*piVar7 + 8))();
      FUN_0c15ca60(piVar7);
    }
    iVar4 = *piVar12;
    *piVar12 = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
    iVar4 = *piVar12;
    *piVar12 = iVar4 + -1;
    uVar10 = 0;
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
      uVar10 = extraout_r1_01;
    }
  }
  else {
    *(undefined1 *)(piVar14 + 9) = 1;
    uVar15 = FUN_0c7d63b8(param_1,uVar9,uStack_64,uStack_68);
    uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) {
      uVar15 = app_signal(param_1,0,uStack_64,uStack_68,0,3,0,0);
      iVar4 = FUN_0c7d6290();
      if (iVar4 != 0) {
        FUN_0c85475c(3,0x2cc9a554,0x2cc9a4f4,0x31c);
        goto_sport_waiting_page(param_1);
        FUN_0c7d58c8(auStack_50);
        (**(code **)(*piVar14 + 4))(piVar14);
        return (int *)0x0;
      }
      uVar15 = FUN_0c8048fc(param_1,&uStack_5c,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                            &uStack_5c,&uStack_58);
      uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 != 0) {
        (**(code **)(*piVar5 + 0x2c))(piVar5,(uStack_5c & 0xf) << 0xc | 0xd0,uStack_58,uStack_54);
        uVar10 = extraout_r1;
      }
    }
  }
  FUN_0c7d63f8(param_1,uVar10,uStack_64,uStack_68);
  piVar3 = (int *)piVar5[0xf];
  piVar5[0xf] = (int)piVar14;
  if (piVar3 == (int *)0x0) {
    pcVar13 = *(code **)(*piVar5 + 0x44);
    if (pcVar13 == (code *)&UNK_0c8a13d9) goto LAB_0c801d06;
  }
  else {
    (**(code **)(*piVar3 + 4))();
    pcVar13 = *(code **)(*piVar5 + 0x44);
    if (pcVar13 == (code *)&UNK_0c8a13d9) {
      piVar14 = (int *)piVar5[0xf];
      if (piVar14 == (int *)0x0) goto LAB_0c801d16;
LAB_0c801d06:
      iVar4 = (**(code **)(*piVar14 + 8))(piVar14,piVar5);
      if (iVar4 != 0) {
        piVar3 = piVar5 + 0xc;
        cVar1 = (char)*piVar3;
        if (cVar1 == '\x04') {
          *(char *)piVar3 = '\x02';
LAB_0c801e98:
          FUN_0c7f93a8(piVar5);
          FUN_0c7d58c8(auStack_50);
          return piVar5;
        }
        if (cVar1 == '\0') {
          *(char *)piVar3 = '\x02';
        }
        else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c801e98;
      }
      goto LAB_0c801d16;
    }
  }
  (*pcVar13)(piVar5);
LAB_0c801d16:
  FUN_0c7d58c8(auStack_50);
  return piVar5;
}


