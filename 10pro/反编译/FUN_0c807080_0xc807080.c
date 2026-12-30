// FUN_0c807080 @ 0xc807080  (thumb)

int * FUN_0c807080(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  int *piStack_48;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [7];
  undefined1 auStack_29 [5];
  
  iVar10 = *(int *)(param_5 + 0x1c);
  iVar11 = *(int *)(param_5 + 0x20);
  iVar19 = *(int *)(param_1 + 8);
  piStack_48 = (int *)FUN_0c689664(0x48);
  if (piStack_48 != (int *)0x0) {
    FUN_0c7f9f10(piStack_48,0);
  }
  FUN_0c7e2e64(param_2,piStack_48);
  if (iVar10 != 0) {
    iVar9 = 0;
    cVar2 = '\0';
    piVar12 = (int *)(iVar11 + -4);
    iStack_3c = 0;
    uVar4 = 0x300000000;
LAB_0c807122:
    uStack_38 = (undefined4)uVar4;
    piVar12 = piVar12 + 1;
    iVar11 = *piVar12;
    uVar15 = *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10);
    uVar20 = func_0x0c4c9518(uVar15,0x2cc9a044);
    if ((int)uVar20 != 0) {
      iVar5 = func_0x0c4c9518(uVar15,0x2cc06474);
      if ((((iVar5 == 0) && (iVar11 = *(int *)(iVar11 + 0x18), iVar11 != 0)) &&
          (*(int *)(iVar11 + 0x10) != 0)) && (iVar5 = *(int *)(iVar11 + 0xc), iVar5 != 0)) {
        piVar17 = (int *)(*(int *)(iVar11 + 0x10) + -4);
        iVar11 = 0;
        do {
          piVar17 = piVar17 + 1;
          iVar8 = *(int *)(*piVar17 + 0x18);
          if (((iVar8 != 0) && (iVar16 = *(int *)(iVar8 + 0x10), iVar16 != 0)) &&
             ((uVar13 = *(uint *)(iVar8 + 0xc), uVar13 != 0 &&
              (iVar8 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar17 + 0xc) + 0x10),0x2cc9a044),
              iVar8 == 0)))) {
            piVar17 = (int *)(iVar16 + -4);
            uVar18 = 0;
            goto LAB_0c8071ae;
          }
          iVar11 = iVar11 + 1;
        } while (iVar5 != iVar11);
      }
      goto joined_r0x0c8071cc;
    }
    if (*(int *)(iVar11 + 0x10) != 4) {
      FUN_0c85475c(3,0x2cc9a5ec,0x2cc9ad70,0x24c);
      piStack_48 = (int *)0x0;
      uVar15 = extraout_r1_03;
      goto LAB_0c807356;
    }
    uVar22 = render_sport_list(iVar19,(int)((ulonglong)uVar20 >> 0x20),param_3,param_4,
                               *(undefined4 *)(iVar11 + 0x18));
    uVar7 = (undefined4)(uVar22 >> 0x20);
    piVar17 = (int *)uVar22;
    uVar15 = uVar7;
    if (0xfffffff4ffffffff < uVar4) {
      FUN_0c7d63f8(iStack_3c,uVar7,uStack_38,(int)(uVar4 >> 0x20));
      uVar15 = extraout_r1_00;
    }
    iStack_3c = iVar19;
    uVar4 = uVar22;
    if (0xfffffff4ffffffff < uVar22) {
      *piVar17 = *piVar17 + 1;
      FUN_0c7d63f8(iVar19,uVar15,piVar17,uVar7);
    }
    goto joined_r0x0c8071cc;
  }
  iStack_3c = 0;
  uVar4 = 0x300000000;
LAB_0c80738e:
  if (*(int *)(param_2 + 0x17c) != 0) {
    uVar13 = (*(int *)(param_2 + 0x178) + *(int *)(param_2 + 0x17c)) - 1;
    cVar2 = *(char *)(*(int *)(*(int *)(param_2 + 0x16c) + (uVar13 >> 0xc) * 4) + (uVar13 & 0xfff));
    uVar20 = FUN_0c689664(0x48);
    puVar6 = (undefined4 *)uVar20;
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c8071e8;
    goto LAB_0c807216;
  }
  puVar6 = (undefined4 *)FUN_0c689664(0x48);
  if (puVar6 != (undefined4 *)0x0) {
    cVar2 = '\0';
    goto LAB_0c8071e8;
  }
LAB_0c80721e:
  uStack_38 = (undefined4)uVar4;
  uVar20 = FUN_0c689664(0x38);
  piVar12 = (int *)uVar20;
  if (piVar12 != (int *)0x0) {
    piVar12[2] = 0;
    *piVar12 = 0x2cda77b8;
    piVar12[1] = 0;
    piVar17 = piStack_48;
    if (piStack_48 != (int *)0x0) {
      piVar17 = piStack_48 + 2;
    }
    piVar12[5] = (int)piVar17;
    piVar12[10] = 0;
    piVar12[7] = iVar19;
    piVar12[4] = 0x2cda78b0;
    piVar12[6] = 0x2cda78d0;
    piVar12[8] = (int)(piVar12 + 8);
    piVar12[9] = (int)(piVar12 + 8);
  }
  uVar20 = common_settings_ecb(iVar19,(int)((ulonglong)uVar20 >> 0x20),uStack_38,
                               (int)(uVar4 >> 0x20));
  *(undefined8 *)(piVar12 + 0xc) = uVar20;
  (**(code **)(piVar12[4] + 0x14))(piVar12 + 4,iVar19,0x106);
  piVar17 = piVar12 + 1;
  do {
    ExclusiveAccess(piVar17);
    bVar3 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar3);
  *piVar17 = *piVar17 + 1;
  do {
    ExclusiveAccess(piVar17);
    bVar3 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar3);
  *piVar17 = *piVar17 + 1;
  piStack_48[0xd] = (int)(piVar12 + 4);
  piVar14 = (int *)piStack_48[0xe];
  piStack_48[0xe] = (int)piVar12;
  if ((piVar14 != (int *)0x0) && (iVar10 = piVar14[1], piVar14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)(*piVar14 + 8))(piVar14);
    FUN_0c15ca60(piVar14);
  }
  iVar10 = *piVar17;
  *piVar17 = iVar10 + -1;
  if (iVar10 == 0) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c15ca60(piVar12);
  }
  iVar10 = *piVar17;
  *piVar17 = iVar10 + -1;
  uVar7 = 0;
  if (iVar10 == 0) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c15ca60(piVar12);
    uVar7 = extraout_r1_05;
  }
  uVar15 = puVar6[0xc];
  uVar13 = puVar6[0xd];
joined_r0x0c807430:
  if (0xfffffff4 < uVar13) {
    FUN_0c7d63f8(puVar6[0xe],uVar7,uVar15);
  }
  *(ulonglong *)(puVar6 + 0xc) = uVar4;
  if (0xfffffff4ffffffff < uVar4) {
    *(int *)uVar4 = *(int *)uVar4 + 1;
  }
  puVar6[0xe] = iStack_3c;
  puVar6[8] = *(undefined4 *)(param_5 + 0x28);
  uVar15 = *(undefined4 *)(param_5 + 0x24);
  puVar6[9] = uVar15;
  uVar22 = common_settings_ecb(iVar19,uVar15,param_3,param_4);
  uVar7 = (undefined4)(uVar22 >> 0x20);
  piVar12 = (int *)uVar22;
  uVar15 = uVar7;
  if (0xfffffff4 < (uint)puVar6[5]) {
    FUN_0c7d63f8(puVar6[6],uVar7,puVar6[4]);
    uVar15 = extraout_r1_04;
  }
  *(ulonglong *)(puVar6 + 4) = uVar22;
  if (uVar22 < 0xfffffff500000000) {
    puVar6[6] = iVar19;
  }
  else {
    *piVar12 = *piVar12 + 1;
    puVar6[6] = iVar19;
    FUN_0c7d63f8(iVar19,uVar15,piVar12,uVar7);
  }
  piVar12 = (int *)piStack_48[0xf];
  piStack_48[0xf] = (int)puVar6;
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))();
  }
  (**(code **)(*piStack_48 + 0x44))();
  uVar15 = extraout_r1;
LAB_0c807356:
  uStack_38 = (undefined4)uVar4;
  if (uVar4 < 0xfffffff500000000) {
    return piStack_48;
  }
  FUN_0c7d63f8(iStack_3c,uVar15,uStack_38,(int)(uVar4 >> 0x20));
  return piStack_48;
  while (uVar18 = uVar18 + 1, uVar18 < uVar13) {
LAB_0c8071ae:
    piVar17 = piVar17 + 1;
    iVar11 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar17 + 0xc) + 0x10),0x2cb5cefc);
    if (iVar11 == 0) {
      cVar2 = '\x01';
      break;
    }
  }
joined_r0x0c8071cc:
  iVar9 = iVar9 + 1;
  if (iVar10 == iVar9) goto LAB_0c8071ce;
  goto LAB_0c807122;
LAB_0c8071ce:
  if (cVar2 == '\0') goto LAB_0c80738e;
  puVar6 = (undefined4 *)FUN_0c689664(0x48);
  if (puVar6 == (undefined4 *)0x0) {
    uRam00000028 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8074e2);
    (*pcVar1)();
  }
LAB_0c8071e8:
  *puVar6 = 0x2cda7614;
  uVar21 = FUN_0c7ff068();
  uVar20 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),puVar6);
  puVar6[8] = 0;
  puVar6[9] = 0;
  *puVar6 = 0x2cda79a0;
  puVar6[6] = 0;
  *(undefined1 *)(puVar6 + 10) = 0;
  puVar6[0xe] = 0;
  puVar6[1] = (int)uVar21;
  puVar6[2] = iVar19;
  puVar6[4] = 0;
  puVar6[5] = 3;
  puVar6[0xc] = 0;
  puVar6[0xd] = 3;
  puVar6[0x10] = param_2;
LAB_0c807216:
  uStack_38 = (undefined4)uVar4;
  puVar6 = (undefined4 *)uVar20;
  if (cVar2 != '\0') {
    *(undefined1 *)(puVar6 + 10) = 1;
    uVar20 = app_signal(iVar19,(int)((ulonglong)uVar20 >> 0x20),uStack_38,(int)(uVar4 >> 0x20),
                        0x300000000,0,auStack_30);
    uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar10 = FUN_0c7d6290();
    if (iVar10 != 0) {
      goto_sport_waiting_page(iVar19);
    }
    spec_report_init(iVar19,auStack_29,(int)uVar20,uVar15);
    FUN_0c7d63f8(iVar19,extraout_r1_01,(int)uVar20,uVar15);
    (**(code **)(*piStack_48 + 0x2c))(piStack_48,0x1106,auStack_29[0],0);
    uVar15 = puVar6[0xc];
    uVar13 = puVar6[0xd];
    uVar7 = extraout_r1_02;
    goto joined_r0x0c807430;
  }
  goto LAB_0c80721e;
}


