// FUN_0c807fd8 @ 0xc807fd8  (thumb)

int * FUN_0c807fd8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar6;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iStack_50;
  int *piStack_48;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  
  iVar3 = *(int *)(param_1 + 8);
  if ((int)*(uint *)(param_5 + 0x18) < 0) {
    iStack_50 = 0;
    uVar17 = 0x300000000;
  }
  else {
    uVar18 = (ulonglong)*(uint *)(param_5 + 0x18);
    uVar17 = render_sport_list();
    uVar14 = (undefined4)(uVar17 >> 0x20);
    piVar4 = (int *)uVar17;
    iStack_50 = iVar3;
    if (0xfffffff4ffffffff < uVar17) {
      *piVar4 = *piVar4 + 1;
      FUN_0c7d63f8(iVar3,uVar14,piVar4,uVar14,uVar18);
    }
  }
  uStack_38 = (undefined4)(uVar17 >> 0x20);
  piStack_48 = (int *)uVar17;
  iVar7 = *(int *)(param_5 + 0x1c);
  iVar11 = *(int *)(param_5 + 0x20);
  piVar4 = (int *)FUN_0c689664(0x48);
  if (piVar4 != (int *)0x0) {
    FUN_0c7f9f34(piVar4,0);
  }
  FUN_0c7e2e64(param_2,piVar4);
  uVar15 = FUN_0c689664(0x58);
  piVar5 = (int *)((ulonglong)uVar15 >> 0x20);
  piVar9 = (int *)uVar15;
  if (piVar9 != (int *)0x0) {
    *piVar9 = 0x2cda7614;
    uVar15 = FUN_0c7ff068();
    piVar5 = (int *)((ulonglong)uVar15 >> 0x20);
    piVar9[2] = iVar3;
    *piVar9 = 0x2cda79b8;
    piVar9[8] = 0;
    piVar9[9] = 0;
    piVar9[6] = 0;
    *(undefined1 *)(piVar9 + 10) = 0;
    piVar9[0xe] = 0;
    piVar9[0x14] = 0;
    piVar9[4] = 0;
    piVar9[5] = 3;
    piVar9[0xc] = 0;
    piVar9[0xd] = 3;
    piVar9[0x12] = 0;
    piVar9[0x13] = 3;
    piVar9[0x10] = param_2;
    piVar9[1] = (int)uVar15;
  }
  if (iVar7 == 0) {
    iStack_3c = 0;
    uVar18 = 0x300000000;
  }
  else {
    iVar10 = 0;
    piVar12 = (int *)(iVar11 + -4);
    iStack_3c = 0;
    uVar18 = 0x300000000;
    do {
      while( true ) {
        piStack_34 = (int *)uVar18;
        piVar12 = piVar12 + 1;
        iVar11 = *piVar12;
        uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10);
        uVar15 = func_0x0c4c9518(uVar14,0x2cb5cefc);
        piVar5 = (int *)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 != 0) break;
        *(undefined1 *)(piVar9 + 10) = 1;
LAB_0c808084:
        iVar10 = iVar10 + 1;
        if (iVar7 == iVar10) goto LAB_0c8080fe;
      }
      uVar15 = func_0x0c4c9518(uVar14,0x2cb47da8);
      piVar5 = (int *)((ulonglong)uVar15 >> 0x20);
      if (((int)uVar15 != 0) || (*(int *)(iVar11 + 0x10) != 4)) goto LAB_0c808084;
      uVar16 = render_sport_list(iVar3,piVar5,param_3,param_4,*(undefined4 *)(iVar11 + 0x18));
      piVar5 = (int *)uVar16;
      if (0xfffffff4ffffffff < uVar18) {
        FUN_0c7d63f8(iStack_3c,piVar5,piStack_34,(int)(uVar18 >> 0x20));
      }
      if (0xfffffff4ffffffff < uVar16) {
        *piVar5 = *piVar5 + 1;
        FUN_0c7d63f8(iVar3,piVar5,piVar5,(int)(uVar16 >> 0x20));
      }
      iVar10 = iVar10 + 1;
      iStack_3c = iVar3;
      uVar18 = uVar16;
    } while (iVar7 != iVar10);
  }
LAB_0c8080fe:
  uVar14 = (undefined4)(uVar18 >> 0x20);
  piStack_34 = (int *)uVar18;
  if ((char)piVar9[10] == '\0') {
    uVar15 = FUN_0c7d63b8(iVar3,piVar5,piStack_34,uVar14);
    piVar5 = (int *)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) goto LAB_0c808114;
    uVar15 = FUN_0c689664(0x38);
    piVar5 = (int *)uVar15;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = 0;
      piVar5[2] = 0;
      *piVar5 = 0x2cda77b8;
      if (piVar4 == (int *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = piVar4 + 2;
      }
      piVar5[5] = (int)piVar12;
      piVar5[7] = iVar3;
      piVar5[10] = 0;
      piVar5[4] = 0x2cda78b0;
      piVar5[6] = 0x2cda78d0;
      piVar5[8] = (int)(piVar5 + 8);
      piVar5[9] = (int)(piVar5 + 8);
    }
    uVar15 = common_settings_ecb(iVar3,(int)((ulonglong)uVar15 >> 0x20),piStack_34,uVar14);
    *(undefined8 *)(piVar5 + 0xc) = uVar15;
    (**(code **)(piVar5[4] + 0x14))(piVar5 + 4,iVar3,0xbf);
    piVar12 = piVar5 + 1;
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
    piVar4[0xd] = (int)(piVar5 + 4);
    piVar13 = (int *)piVar4[0xe];
    piVar4[0xe] = (int)piVar5;
    if ((piVar13 != (int *)0x0) && (iVar7 = piVar13[1], piVar13[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)(*piVar13 + 8))(piVar13);
      FUN_0c15ca60(piVar13);
    }
    iVar7 = *piVar12;
    *piVar12 = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
    }
    iVar7 = *piVar12;
    *piVar12 = iVar7 + -1;
    uVar6 = 0;
    if (iVar7 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c15ca60(piVar5);
      uVar6 = extraout_r1_04;
    }
  }
  else {
LAB_0c808114:
    uVar15 = FUN_0c7d63b8(iVar3,piVar5,piStack_34,uVar14);
    uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) {
      uVar15 = app_signal(iVar3,0,piStack_34,uVar14,0x300000000,0,0);
      iVar7 = FUN_0c7d6290();
      if (iVar7 != 0) {
        FUN_0c85475c(3,0x2cc9a658,0x2cc9aed4,0x321);
        goto_sport_waiting_page(iVar3);
        uVar6 = extraout_r1_06;
        if (0xfffffff4ffffffff < uVar18) {
          FUN_0c7d63f8(iStack_3c,extraout_r1_06,piStack_34,uVar14);
          uVar6 = extraout_r1_11;
        }
        if (*(code **)(*piVar9 + 4) == (code *)&UNK_0c8c62a9) {
          *piVar9 = 0x2cda79b8;
          if (0xfffffff4 < (uint)piVar9[0x13]) {
            FUN_0c7d63f8(piVar9[0x14],uVar6,piVar9[0x12]);
            uVar6 = extraout_r1_08;
          }
          *piVar9 = 0x2cda7958;
          if (0xfffffff4 < (uint)piVar9[0xd]) {
            FUN_0c7d63f8(piVar9[0xe],uVar6,piVar9[0xc]);
            uVar6 = extraout_r1_09;
          }
          *piVar9 = 0x2cda7928;
          if (0xfffffff4 < (uint)piVar9[5]) {
            FUN_0c7d63f8(piVar9[6],uVar6,piVar9[4]);
          }
          FUN_0c688864(piVar9,0x58);
          uVar6 = extraout_r1_07;
        }
        else {
          (**(code **)(*piVar9 + 4))(piVar9);
          uVar6 = extraout_r1_10;
        }
        piVar4 = (int *)0x0;
        goto joined_r0x0c8081cc;
      }
      FUN_0c800898(iVar3,0xbf,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xbf,piVar4);
      uVar6 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < (uint)piVar9[0xd]) {
    FUN_0c7d63f8(piVar9[0xe],uVar6,piVar9[0xc]);
    uVar6 = extraout_r1_02;
  }
  *(ulonglong *)(piVar9 + 0xc) = uVar18;
  if (0xfffffff4ffffffff < uVar18) {
    *piStack_34 = *piStack_34 + 1;
  }
  piVar9[0xe] = iStack_3c;
  piVar9[8] = *(int *)(param_5 + 0x28);
  piVar9[9] = *(int *)(param_5 + 0x24);
  if (0xfffffff4 < (uint)piVar9[0x13]) {
    FUN_0c7d63f8(piVar9[0x14],uVar6,piVar9[0x12]);
  }
  *(ulonglong *)(piVar9 + 0x12) = uVar17;
  if (0xfffffff4ffffffff < uVar17) {
    *piStack_48 = *piStack_48 + 1;
  }
  piVar9[0x14] = iStack_50;
  uVar16 = common_settings_ecb(iVar3,iStack_50,param_3,param_4);
  uVar6 = (undefined4)(uVar16 >> 0x20);
  piVar5 = (int *)uVar16;
  if (0xfffffff4 < (uint)piVar9[5]) {
    FUN_0c7d63f8(piVar9[6],uVar6,piVar9[4]);
  }
  *(ulonglong *)(piVar9 + 4) = uVar16;
  if (uVar16 < 0xfffffff500000000) {
    piVar5 = (int *)piVar4[0xf];
    piVar9[6] = iVar3;
    piVar4[0xf] = (int)piVar9;
    if (piVar5 == (int *)0x0) goto LAB_0c8081f8;
LAB_0c80819a:
    (**(code **)(*piVar5 + 4))();
    pcVar8 = *(code **)(*piVar4 + 0x44);
    if (pcVar8 == (code *)&UNK_0c8a13d9) {
      piVar9 = (int *)piVar4[0xf];
      uVar6 = extraout_r1;
      if (piVar9 != (int *)0x0) goto LAB_0c8081b2;
      goto joined_r0x0c8083f8;
    }
LAB_0c808204:
    (*pcVar8)(piVar4);
    uVar6 = extraout_r1_00;
  }
  else {
    *piVar5 = *piVar5 + 1;
    piVar9[6] = iVar3;
    FUN_0c7d63f8(iVar3,iVar3,piVar5,uVar6);
    piVar5 = (int *)piVar4[0xf];
    piVar4[0xf] = (int)piVar9;
    if (piVar5 != (int *)0x0) goto LAB_0c80819a;
LAB_0c8081f8:
    pcVar8 = *(code **)(*piVar4 + 0x44);
    if (pcVar8 != (code *)&UNK_0c8a13d9) goto LAB_0c808204;
LAB_0c8081b2:
    uVar15 = (**(code **)(*piVar9 + 8))(piVar9,piVar4);
    uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) {
      piVar9 = piVar4 + 0xc;
      cVar1 = (char)*piVar9;
      if (cVar1 == '\x04') {
        *(char *)piVar9 = '\x02';
LAB_0c8083ee:
        FUN_0c7f93a8(piVar4);
        uVar6 = extraout_r1_05;
      }
      else if (cVar1 == '\0') {
        *(char *)piVar9 = '\x02';
      }
      else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c8083ee;
    }
  }
joined_r0x0c8083f8:
  if (0xfffffff4ffffffff < uVar18) {
    FUN_0c7d63f8(iStack_3c,uVar6,piStack_34,uVar14);
    uVar6 = extraout_r1_01;
  }
joined_r0x0c8081cc:
  if (0xfffffff4ffffffff < uVar17) {
    FUN_0c7d63f8(iStack_50,uVar6,piStack_48,uStack_38);
    return piVar4;
  }
  return piVar4;
}


