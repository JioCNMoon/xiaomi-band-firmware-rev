// FUN_0c8074f8 @ 0xc8074f8  (thumb)

int * FUN_0c8074f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  int iStack_58;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar15 = *(int *)(param_5 + 0x20);
  iVar19 = *(int *)(param_5 + 0x1c);
  iVar22 = *(int *)(param_1 + 8);
  piStack_30 = (int *)FUN_0c689664(0x60);
  if (piStack_30 != (int *)0x0) {
    FUN_0c7f9ea8(piStack_30,0);
  }
  FUN_0c7e2e64(param_2,piStack_30);
  if (*(int *)(param_5 + 0x18) < 0) {
    iStack_58 = 0;
    uVar26 = 0x300000000;
  }
  else {
    uVar26 = render_sport_list(iVar22,extraout_r1,param_3,param_4,*(int *)(param_5 + 0x18));
    uVar17 = (undefined4)(uVar26 >> 0x20);
    piVar8 = (int *)uVar26;
    iStack_58 = iVar22;
    if (0xfffffff4ffffffff < uVar26) {
      *piVar8 = *piVar8 + 1;
      FUN_0c7d63f8(iVar22,uVar17,piVar8,uVar17);
    }
  }
  piVar8 = (int *)uVar26;
  if (iVar19 != 0) {
    iVar14 = 0;
    piVar16 = (int *)(iVar15 + -4);
    iStack_38 = 0;
    uVar5 = 0x300000000;
    cVar2 = '\0';
    bVar4 = false;
LAB_0c80757e:
    uStack_34 = (undefined4)uVar5;
    piVar16 = piVar16 + 1;
    iVar15 = *piVar16;
    uVar17 = *(undefined4 *)(*(int *)(iVar15 + 0xc) + 0x10);
    uVar23 = func_0x0c4c9518(uVar17,0x2cb3d4d0);
    if ((int)uVar23 == 0) {
      uVar25 = render_sport_list(iVar22,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                                 *(undefined4 *)(iVar15 + 0x18));
      uVar9 = (undefined4)(uVar25 >> 0x20);
      piVar7 = (int *)uVar25;
      uVar17 = uVar9;
      if (0xfffffff4ffffffff < uVar5) {
        FUN_0c7d63f8(iStack_38,uVar9,uStack_34);
        uVar17 = extraout_r1_01;
      }
      iStack_38 = iVar22;
      uVar5 = uVar25;
      if (0xfffffff4ffffffff < uVar25) {
        *piVar7 = *piVar7 + 1;
        FUN_0c7d63f8(iVar22,uVar17,piVar7,uVar9);
      }
    }
    else {
      iVar6 = func_0x0c4c9518(uVar17,0x2cb2f858);
      if (iVar6 == 0) {
        bVar4 = true;
      }
      else {
        iVar6 = func_0x0c4c9518(uVar17,0x2cc06474);
        if ((((iVar6 == 0) && (iVar15 = *(int *)(iVar15 + 0x18), iVar15 != 0)) &&
            (*(int *)(iVar15 + 0x10) != 0)) && (iVar6 = *(int *)(iVar15 + 0xc), iVar6 != 0)) {
          piVar7 = (int *)(*(int *)(iVar15 + 0x10) + -4);
          iVar15 = 0;
          do {
            piVar7 = piVar7 + 1;
            iVar13 = *(int *)(*piVar7 + 0x18);
            if (((iVar13 != 0) && (iVar20 = *(int *)(iVar13 + 0x10), iVar20 != 0)) &&
               ((uVar11 = *(uint *)(iVar13 + 0xc), uVar11 != 0 &&
                (iVar13 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar7 + 0xc) + 0x10),0x2cb3d4d0
                                         ), iVar13 == 0)))) {
              piVar7 = (int *)(iVar20 + -4);
              uVar21 = 0;
              goto LAB_0c80787e;
            }
            iVar15 = iVar15 + 1;
          } while (iVar6 != iVar15);
        }
      }
    }
    goto joined_r0x0c80757c;
  }
  iVar15 = *(int *)(param_2 + 0x17c);
  bVar4 = false;
  iStack_38 = 0;
  uVar5 = 0x300000000;
joined_r0x0c807980:
  if (iVar15 != 0) {
    uVar11 = (iVar15 + *(int *)(param_2 + 0x178)) - 1;
    cVar2 = *(char *)(*(int *)(*(int *)(param_2 + 0x16c) + (uVar11 >> 0xc) * 4) + (uVar11 & 0xfff));
    uVar23 = FUN_0c689664(0x60);
    piVar16 = (int *)uVar23;
    if (piVar16 != (int *)0x0) goto LAB_0c8075ce;
    goto LAB_0c807606;
  }
  piVar16 = (int *)FUN_0c689664(0x60);
  if (piVar16 != (int *)0x0) {
    cVar2 = '\0';
    goto LAB_0c8075ce;
  }
LAB_0c80760e:
  uStack_2c = (undefined4)(uVar5 >> 0x20);
  uStack_34 = (undefined4)uVar5;
  uVar23 = FUN_0c689664(0x38);
  piVar7 = (int *)uVar23;
  if (piVar7 != (int *)0x0) {
    piVar7[2] = 0;
    *piVar7 = 0x2cda77b8;
    piVar7[1] = 0;
    piVar10 = piStack_30;
    if (piStack_30 != (int *)0x0) {
      piVar10 = piStack_30 + 2;
    }
    piVar7[5] = (int)piVar10;
    piVar7[10] = 0;
    piVar7[7] = iVar22;
    piVar7[4] = 0x2cda78b0;
    piVar7[6] = 0x2cda78d0;
    piVar7[8] = (int)(piVar7 + 8);
    piVar7[9] = (int)(piVar7 + 8);
  }
  uVar23 = common_settings_ecb(iVar22,(int)((ulonglong)uVar23 >> 0x20),uStack_34,uStack_2c);
  *(undefined8 *)(piVar7 + 0xc) = uVar23;
  (**(code **)(piVar7[4] + 0x14))(piVar7 + 4,iVar22,0xd0);
  piVar10 = piVar7 + 1;
  do {
    ExclusiveAccess(piVar10);
    bVar3 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar3);
  *piVar10 = *piVar10 + 1;
  do {
    ExclusiveAccess(piVar10);
    bVar3 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar3);
  *piVar10 = *piVar10 + 1;
  piStack_30[0xd] = (int)(piVar7 + 4);
  piVar18 = (int *)piStack_30[0xe];
  piStack_30[0xe] = (int)piVar7;
  if ((piVar18 != (int *)0x0) && (iVar15 = piVar18[1], piVar18[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c15ca60(piVar18);
  }
  iVar15 = *piVar10;
  *piVar10 = iVar15 + -1;
  if (iVar15 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
  }
  iVar15 = *piVar10;
  *piVar10 = iVar15 + -1;
  uVar17 = 0;
  if (iVar15 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
    uVar17 = extraout_r1_14;
  }
LAB_0c8076c8:
  iVar15 = piVar16[0xc];
  uVar11 = piVar16[0xd];
joined_r0x0c8076d0:
  if (0xfffffff4 < uVar11) {
    FUN_0c7d63f8(piVar16[0xe],uVar17,iVar15);
    uVar17 = extraout_r1_03;
  }
  *(ulonglong *)(piVar16 + 0xc) = uVar5;
  if (0xfffffff4ffffffff < uVar5) {
    *(int *)uVar5 = *(int *)uVar5 + 1;
  }
  piVar16[0xe] = iStack_38;
  piVar16[8] = *(int *)(param_5 + 0x28);
  piVar16[9] = *(int *)(param_5 + 0x24);
  if (bVar4) {
    *(undefined1 *)(piVar16 + 0x16) = 1;
  }
  uVar25 = common_settings_ecb(iVar22,uVar17,param_3,param_4);
  uVar9 = (undefined4)(uVar25 >> 0x20);
  piVar7 = (int *)uVar25;
  uVar17 = uVar9;
  if (0xfffffff4 < (uint)piVar16[5]) {
    FUN_0c7d63f8(piVar16[6],uVar9,piVar16[4]);
    uVar17 = extraout_r1_06;
  }
  *(ulonglong *)(piVar16 + 4) = uVar25;
  if (uVar25 < 0xfffffff500000000) {
    iVar15 = piVar16[0x12];
    uVar11 = piVar16[0x13];
    piVar16[6] = iVar22;
  }
  else {
    *piVar7 = *piVar7 + 1;
    piVar16[6] = iVar22;
    FUN_0c7d63f8(iVar22,uVar17,piVar7,uVar9);
    iVar15 = piVar16[0x12];
    uVar11 = piVar16[0x13];
    uVar17 = extraout_r1_04;
  }
  if (0xfffffff4 < uVar11) {
    FUN_0c7d63f8(piVar16[0x14],uVar17,iVar15);
  }
  *(ulonglong *)(piVar16 + 0x12) = uVar26;
  if (0xfffffff4ffffffff < uVar26) {
    *piVar8 = *piVar8 + 1;
  }
  piVar7 = (int *)piStack_30[0xf];
  piVar16[0x14] = iStack_58;
  piStack_30[0xf] = (int)piVar16;
  if (piVar7 == (int *)0x0) {
    pcVar12 = *(code **)(*piStack_30 + 0x44);
    if (pcVar12 != (code *)&UNK_0c8a13d9) goto LAB_0c8079fe;
  }
  else {
    (**(code **)(*piVar7 + 4))();
    pcVar12 = *(code **)(*piStack_30 + 0x44);
    if (pcVar12 != (code *)&UNK_0c8a13d9) {
LAB_0c8079fe:
      (*pcVar12)(piStack_30);
      uVar17 = extraout_r1_07;
      goto LAB_0c807780;
    }
    piVar16 = (int *)piStack_30[0xf];
    uVar17 = extraout_r1_00;
    if (piVar16 == (int *)0x0) goto LAB_0c807780;
  }
  uVar23 = (**(code **)(*piVar16 + 8))(piVar16,piStack_30);
  uVar17 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((int)uVar23 == 0) goto LAB_0c807780;
  bVar1 = *(byte *)(piStack_30 + 0xc);
  if (bVar1 == 4) {
    *(undefined1 *)(piStack_30 + 0xc) = 2;
  }
  else {
    if (bVar1 == 0) {
      *(byte *)(piStack_30 + 0xc) = 2;
      goto LAB_0c807780;
    }
    if ((bVar1 & 0xfb) == 1) goto LAB_0c807780;
  }
  FUN_0c7f93a8(piStack_30);
  uVar17 = extraout_r1_13;
LAB_0c807780:
  uStack_2c = (undefined4)(uVar5 >> 0x20);
  uStack_34 = (undefined4)uVar5;
  if (0xfffffff4ffffffff < uVar26) {
    FUN_0c7d63f8(iStack_58,uVar17,piVar8,(int)(uVar26 >> 0x20));
    uVar17 = extraout_r1_05;
  }
  if (0xfffffff4ffffffff < uVar5) {
    FUN_0c7d63f8(iStack_38,uVar17,uStack_34,uStack_2c);
    return piStack_30;
  }
  return piStack_30;
  while (uVar21 = uVar21 + 1, uVar21 < uVar11) {
LAB_0c80787e:
    piVar7 = piVar7 + 1;
    iVar15 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar7 + 0xc) + 0x10),0x2cb5cefc);
    if (iVar15 == 0) {
      cVar2 = '\x01';
      break;
    }
  }
joined_r0x0c80757c:
  iVar14 = iVar14 + 1;
  if (iVar19 == iVar14) goto LAB_0c8075ac;
  goto LAB_0c80757e;
LAB_0c8075ac:
  if (cVar2 == '\0') {
    iVar15 = *(int *)(param_2 + 0x17c);
    goto joined_r0x0c807980;
  }
  piVar16 = (int *)FUN_0c689664(0x60);
  if (piVar16 == (int *)0x0) {
    uRam00000028 = 0;
                    /* WARNING: Does not return */
    pcVar12 = (code *)software_udf(0xff,0xc807ae8);
    (*pcVar12)();
  }
LAB_0c8075ce:
  *piVar16 = 0x2cda7614;
  uVar24 = FUN_0c7ff068();
  uVar23 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar16);
  piVar16[8] = 0;
  piVar16[9] = 0;
  *piVar16 = 0x2cda7988;
  piVar16[6] = 0;
  *(undefined1 *)(piVar16 + 10) = 0;
  piVar16[0xe] = 0;
  piVar16[0x14] = 0;
  *(undefined1 *)(piVar16 + 0x16) = 0;
  piVar16[1] = (int)uVar24;
  piVar16[2] = iVar22;
  piVar16[4] = 0;
  piVar16[5] = 3;
  piVar16[0xc] = 0;
  piVar16[0xd] = 3;
  piVar16[0x12] = 0;
  piVar16[0x13] = 3;
  piVar16[0x10] = param_2;
LAB_0c807606:
  uStack_2c = (undefined4)(uVar5 >> 0x20);
  uStack_34 = (undefined4)uVar5;
  piVar16 = (int *)uVar23;
  if (cVar2 == '\0') goto LAB_0c80760e;
  *(undefined1 *)(piVar16 + 10) = 1;
  uVar23 = FUN_0c7d63b8(iVar22,(int)((ulonglong)uVar23 >> 0x20),uStack_34,uStack_2c);
  uVar17 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((int)uVar23 == 0) goto LAB_0c8076c8;
  uVar23 = app_signal(iVar22,0,uStack_34,uStack_2c,0x300000000,0,0);
  iVar15 = FUN_0c7d6290();
  if (iVar15 != 0) {
    FUN_0c85475c(3,0x2cc9a554,0x2cc9ad80,0x29f);
    goto_sport_waiting_page(iVar22);
    if (*(code **)(*piVar16 + 4) == (code *)&UNK_0c8c623d) {
      *piVar16 = 0x2cda7988;
      uVar17 = extraout_r1_08;
      if (0xfffffff4 < (uint)piVar16[0x13]) {
        FUN_0c7d63f8(piVar16[0x14],extraout_r1_08,piVar16[0x12]);
        uVar17 = extraout_r1_10;
      }
      *piVar16 = 0x2cda7958;
      if (0xfffffff4 < (uint)piVar16[0xd]) {
        FUN_0c7d63f8(piVar16[0xe],uVar17,piVar16[0xc]);
        uVar17 = extraout_r1_11;
      }
      *piVar16 = 0x2cda7928;
      if (0xfffffff4 < (uint)piVar16[5]) {
        FUN_0c7d63f8(piVar16[6],uVar17,piVar16[4]);
      }
      FUN_0c688864(piVar16,0x60);
      uVar17 = extraout_r1_09;
    }
    else {
      (**(code **)(*piVar16 + 4))(piVar16);
      uVar17 = extraout_r1_12;
    }
    piStack_30 = (int *)0x0;
    goto LAB_0c807780;
  }
  FUN_0c800898(iVar22,0xd0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0xd0,piStack_30);
  iVar15 = piVar16[0xc];
  uVar11 = piVar16[0xd];
  uVar17 = extraout_r1_02;
  goto joined_r0x0c8076d0;
}


