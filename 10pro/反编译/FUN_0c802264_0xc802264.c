// FUN_0c802264 @ 0xc802264  (thumb)

int * FUN_0c802264(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  code *pcVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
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
  
  uVar15 = FUN_0c7d62a8(param_3,param_4);
  if ((int)uVar15 != 0) {
    FUN_0c85475c(3,0x2cc9a420,0x2cc9a638,0x377,0x2cc9a638);
    return (int *)0x0;
  }
  iVar4 = FUN_0c81f618(param_1,(int)((ulonglong)uVar15 >> 0x20),param_3,param_4);
  piVar5 = (int *)FUN_0c689664(0x48);
  if (piVar5 != (int *)0x0) {
    FUN_0c7f9f34(piVar5,0);
  }
  FUN_0c7e2e64(iVar4,piVar5);
  uVar15 = FUN_0c689664(0x28);
  uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
  piVar14 = (int *)uVar15;
  if (piVar14 != (int *)0x0) {
    *piVar14 = 0x2cda7614;
    iVar6 = FUN_0c7ff068();
    uVar10 = 3;
    piVar14[1] = iVar6;
    piVar14[2] = param_1;
    *piVar14 = 0x2cda776c;
    piVar14[4] = 0;
    piVar14[5] = 3;
    piVar14[8] = iVar4;
    piVar14[6] = 0;
    *(undefined1 *)(piVar14 + 9) = 0;
  }
  uVar16 = common_settings_ecb(param_1,uVar10,param_7,param_8);
  uVar11 = (undefined4)(uVar16 >> 0x20);
  piVar8 = (int *)uVar16;
  uVar10 = uVar11;
  if (0xfffffff4 < (uint)piVar14[5]) {
    FUN_0c7d63f8(piVar14[6],uVar11,piVar14[4]);
    uVar10 = extraout_r1;
  }
  *(ulonglong *)(piVar14 + 4) = uVar16;
  if (uVar16 < 0xfffffff500000000) {
    piVar14[6] = param_1;
  }
  else {
    *piVar8 = *piVar8 + 1;
    piVar14[6] = param_1;
    FUN_0c7d63f8(param_1,uVar10,piVar8,uVar11);
  }
  FUN_0c7d57f0(auStack_50,param_1,param_5,param_6);
  uVar15 = 0x300000000;
  iVar4 = 0;
LAB_0c802314:
  iVar6 = iVar4;
  uVar17 = FUN_0c7d5854(auStack_50);
  uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  if (iVar4 != 0) {
    while( true ) {
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer
                              (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      iVar3 = iStack_34;
      iVar7 = func_0x0c4c9518(iStack_34,0x2cb5cefc);
      if (iVar7 == 0) break;
      uVar17 = func_0x0c4c9518(iVar3,0x2cb47da8);
      uVar11 = uStack_2c;
      uVar10 = uStack_30;
      iVar4 = iVar6;
      if ((int)uVar17 != 0) break;
      uVar17 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar17 >> 0x20),uStack_30,uStack_2c);
      if ((int)uVar17 == 0) break;
      uVar15 = common_settings_ecb(param_1,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar11);
      uVar17 = FUN_0c7d5854(auStack_50);
      uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
      iVar4 = (int)uVar17;
      if (iVar4 == 0) goto LAB_0c802370;
    }
    goto LAB_0c802314;
  }
LAB_0c802370:
  uStack_68 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_64 = (undefined4)uVar15;
  if (iVar6 == 0) {
    uVar15 = FUN_0c7d63b8(param_1,uVar10,uStack_64,uStack_68);
    if ((int)uVar15 == 0) {
      iVar4 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar15 >> 0x20),uStack_64,uStack_68);
      if (iVar4 != 0) goto LAB_0c80240a;
    }
    else {
      uVar15 = FUN_0c689664(0x38);
      piVar8 = (int *)uVar15;
      if (piVar8 != (int *)0x0) {
        piVar8[1] = 0;
        piVar8[2] = 0;
        *piVar8 = 0x2cda77b8;
        if (piVar5 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = piVar5 + 2;
        }
        piVar8[5] = (int)piVar13;
        piVar8[10] = 0;
        piVar8[7] = param_1;
        piVar8[4] = 0x2cda78b0;
        piVar8[6] = 0x2cda78d0;
        piVar8[8] = (int)(piVar8 + 8);
        piVar8[9] = (int)(piVar8 + 8);
      }
      uVar15 = common_settings_ecb(param_1,(int)((ulonglong)uVar15 >> 0x20),uStack_64,uStack_68);
      *(undefined8 *)(piVar8 + 0xc) = uVar15;
      (**(code **)(piVar8[4] + 0x14))(piVar8 + 4,param_1,0xbf);
      piVar13 = piVar8 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = *piVar13 + 1;
      do {
        ExclusiveAccess(piVar13);
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = *piVar13 + 1;
      piVar9 = (int *)piVar5[0xe];
      piVar5[0xd] = (int)(piVar8 + 4);
      piVar5[0xe] = (int)piVar8;
      if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)(*piVar9 + 8))();
        FUN_0c15ca60(piVar9);
      }
      iVar4 = *piVar13;
      *piVar13 = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        FUN_0c15ca60(piVar8);
      }
      iVar4 = *piVar13;
      *piVar13 = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        FUN_0c15ca60(piVar8);
      }
    }
LAB_0c802396:
    piVar8 = (int *)piVar5[0xf];
    piVar5[0xf] = (int)piVar14;
    if (piVar8 == (int *)0x0) goto LAB_0c8024ae;
LAB_0c8023a0:
    (**(code **)(*piVar8 + 4))();
    pcVar12 = *(code **)(*piVar5 + 0x44);
    if (pcVar12 == (code *)&UNK_0c8a13d9) {
      piVar14 = (int *)piVar5[0xf];
      if (piVar14 == (int *)0x0) goto LAB_0c8023c6;
      goto LAB_0c8023b6;
    }
  }
  else {
    iVar4 = FUN_0c7d63b8(param_1,uVar10,uStack_64,uStack_68);
    if (iVar4 != 0) {
LAB_0c80240a:
      uVar15 = app_signal(param_1,0,uStack_64,uStack_68,0,3,0,0);
      iVar4 = FUN_0c7d6290();
      if (iVar4 != 0) {
        FUN_0c85475c(3,0x2cc9a658,0x2cc9a638,0x39b);
        goto_sport_waiting_page(param_1);
        FUN_0c7d58c8(auStack_50);
        (**(code **)(*piVar14 + 4))(piVar14);
        return (int *)0x0;
      }
      iVar4 = FUN_0c8048fc(param_1,&uStack_5c,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                           &uStack_5c,&uStack_58);
      if (iVar4 != 0) {
        (**(code **)(*piVar5 + 0x2c))(piVar5,(uStack_5c & 0xf) << 0xc | 0xbf,uStack_58,uStack_54);
      }
      if (iVar6 == 0) goto LAB_0c802396;
    }
    piVar8 = (int *)piVar5[0xf];
    *(undefined1 *)(piVar14 + 9) = 1;
    piVar5[0xf] = (int)piVar14;
    if (piVar8 != (int *)0x0) goto LAB_0c8023a0;
LAB_0c8024ae:
    pcVar12 = *(code **)(*piVar5 + 0x44);
    if (pcVar12 == (code *)&UNK_0c8a13d9) {
LAB_0c8023b6:
      iVar4 = (**(code **)(*piVar14 + 8))(piVar14,piVar5);
      if (iVar4 != 0) {
        piVar14 = piVar5 + 0xc;
        cVar1 = (char)*piVar14;
        if (cVar1 == '\x04') {
          *(char *)piVar14 = '\x02';
LAB_0c8025f8:
          FUN_0c7f93a8(piVar5);
          FUN_0c7d58c8(auStack_50);
          return piVar5;
        }
        if (cVar1 == '\0') {
          *(char *)piVar14 = '\x02';
        }
        else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c8025f8;
      }
      goto LAB_0c8023c6;
    }
  }
  (*pcVar12)(piVar5);
LAB_0c8023c6:
  FUN_0c7d58c8(auStack_50);
  return piVar5;
}


