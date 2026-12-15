// FUN_0c5116d8 @ 0xc5116d8  (thumb)

int * FUN_0c5116d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar12;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [7];
  undefined1 auStack_29 [5];
  
  iVar17 = *(int *)(param_5 + 0x20);
  iVar16 = *(int *)(param_5 + 0x1c);
  iVar19 = *(int *)(param_1 + 8);
  piVar5 = (int *)FUN_0c9c1e5c(0x50);
  if (piVar5 != (int *)0x0) {
    FUN_0c4d6270(piVar5,0);
  }
  FUN_0c4c9630(param_2,piVar5);
  if (iVar16 != 0) {
    iVar14 = 0;
    cVar2 = '\0';
    piVar18 = (int *)(iVar17 + -4);
    iStack_38 = 0;
    uVar4 = 0x300000000;
LAB_0c511778:
    uStack_34 = (undefined4)uVar4;
    piVar18 = piVar18 + 1;
    iVar17 = *piVar18;
    uVar20 = *(undefined4 *)(*(int *)(iVar17 + 0xc) + 0x10);
    uVar23 = func_0x0c597140(uVar20,0x2cc23ebc);
    if ((int)uVar23 != 0) {
      iVar6 = func_0x0c597140(uVar20,0x2cbbe930);
      if ((((iVar6 == 0) && (iVar17 = *(int *)(iVar17 + 0x18), iVar17 != 0)) &&
          (*(int *)(iVar17 + 0x10) != 0)) && (iVar6 = *(int *)(iVar17 + 0xc), iVar6 != 0)) {
        piVar21 = (int *)(*(int *)(iVar17 + 0x10) + -4);
        iVar17 = 0;
        do {
          piVar21 = piVar21 + 1;
          iVar15 = *piVar21;
          iVar11 = *(int *)(iVar15 + 0x18);
          if (((iVar11 != 0) && (*(int *)(iVar11 + 0x10) != 0)) &&
             ((*(int *)(iVar11 + 0xc) != 0 &&
              (iVar11 = func_0x0c597140(*(undefined4 *)(*(int *)(iVar15 + 0xc) + 0x10),0x2cc23ebc),
              iVar11 == 0)))) {
            iVar17 = *(int *)(*(int *)(iVar15 + 0x18) + 0xc);
            if (iVar17 != 0) {
              piVar21 = (int *)(*(int *)(*(int *)(iVar15 + 0x18) + 0x10) + -4);
              iVar6 = 0;
              goto LAB_0c51181e;
            }
            break;
          }
          iVar17 = iVar17 + 1;
        } while (iVar6 != iVar17);
      }
      goto joined_r0x0c51183a;
    }
    if (*(int *)(iVar17 + 0x10) != 4) {
      FUN_0ca4ef40(3,0,0x2cc25f88,0x2cc277dc,0x251);
      piVar5 = (int *)0x0;
      uVar20 = extraout_r1_03;
      goto joined_r0x0c511ac0;
    }
    uVar25 = FUN_0c4c22f4(iVar19,(int)((ulonglong)uVar23 >> 0x20),param_3,param_4,
                          *(undefined4 *)(iVar17 + 0x18));
    uVar12 = (undefined4)(uVar25 >> 0x20);
    piVar21 = (int *)uVar25;
    uVar20 = uVar12;
    if (0xfffffff4ffffffff < uVar4) {
      FUN_0c4c1044(iStack_38,uVar12,uStack_34,(int)(uVar4 >> 0x20));
      uVar20 = extraout_r1_02;
    }
    iStack_38 = iVar19;
    uVar4 = uVar25;
    if (0xfffffff4ffffffff < uVar25) {
      *piVar21 = *piVar21 + 1;
      FUN_0c4c1044(iVar19,uVar20,piVar21,uVar12);
    }
    goto joined_r0x0c51183a;
  }
  iStack_38 = 0;
  uVar4 = 0x300000000;
LAB_0c511a74:
  if (*(int *)(param_2 + 0x188) != 0) {
    uVar13 = (*(int *)(param_2 + 0x184) + *(int *)(param_2 + 0x188)) - 1;
    cVar2 = *(char *)(*(int *)(*(int *)(param_2 + 0x178) + (uVar13 >> 0xc) * 4) + (uVar13 & 0xfff));
    uVar23 = FUN_0c9c1e5c(0x48);
    puVar7 = (undefined4 *)uVar23;
    if (puVar7 != (undefined4 *)0x0) goto LAB_0c511856;
    goto LAB_0c511884;
  }
  puVar7 = (undefined4 *)FUN_0c9c1e5c(0x48);
  if (puVar7 != (undefined4 *)0x0) {
    cVar2 = '\0';
    goto LAB_0c511856;
  }
LAB_0c51188c:
  uStack_34 = (undefined4)uVar4;
  piVar18 = (int *)FUN_0c9c1e5c(0x40);
  if (piVar18 != (int *)0x0) {
    piVar18[2] = 0;
    *piVar18 = 0x2cdb9938;
    piVar18[1] = 0;
    piVar21 = piVar5;
    if (piVar5 != (int *)0x0) {
      piVar21 = piVar5 + 2;
    }
    piVar18[5] = (int)piVar21;
    piVar18[10] = 0;
    piVar18[0xb] = 0;
    piVar18[4] = 0x2cdb9aa8;
    piVar18[6] = 0x2cdb9ac8;
    piVar18[8] = (int)(piVar18 + 8);
    piVar18[9] = (int)(piVar18 + 8);
    piVar18[0xc] = 0;
    piVar18[0xe] = 0;
    piVar18[0xf] = 3;
    piVar18[7] = iVar19;
  }
  piVar21 = piVar18 + 4;
  uVar23 = FUN_0c4c1a20(iVar19,piVar21,uStack_34,(int)(uVar4 >> 0x20));
  uVar20 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar24 = FUN_0c9c1e5c(0x28);
  iVar16 = (int)((ulonglong)uVar24 >> 0x20);
  puVar8 = (undefined4 *)uVar24;
  puVar22 = (undefined4 *)0x10;
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar22 = puVar8 + 4;
    *puVar8 = 0x2cdb991c;
    FUN_0c4efbb0(puVar22,piVar18[7],(int)uVar23,uVar20,0x300000000);
    iVar16 = extraout_r1;
  }
  piVar9 = (int *)piVar18[0xc];
  piVar18[0xb] = (int)puVar22;
  piVar18[0xc] = (int)puVar8;
  if (piVar9 != (int *)0x0) {
    iVar17 = piVar9[1];
    iVar16 = iVar17 + -1;
    piVar9[1] = iVar16;
    if (iVar17 == 0) {
      (**(code **)(*piVar9 + 8))();
      FUN_0c9c1c5c(piVar9);
      iVar16 = extraout_r1_00;
    }
  }
  FUN_0c4c1044(piVar18[7],iVar16,(int)uVar23,uVar20);
  (**(code **)(piVar18[4] + 0x14))(piVar21,iVar19,0x112);
  piVar9 = piVar18 + 1;
  do {
    ExclusiveAccess(piVar9);
    bVar3 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar3);
  *piVar9 = *piVar9 + 1;
  do {
    ExclusiveAccess(piVar9);
    bVar3 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar3);
  *piVar9 = *piVar9 + 1;
  piVar10 = (int *)piVar5[0x10];
  piVar5[0xf] = (int)piVar21;
  piVar5[0x10] = (int)piVar18;
  if ((piVar10 != (int *)0x0) && (iVar16 = piVar10[1], piVar10[1] = iVar16 + -1, iVar16 == 0)) {
    (**(code **)(*piVar10 + 8))();
    FUN_0c9c1c5c(piVar10);
  }
  iVar16 = *piVar9;
  *piVar9 = iVar16 + -1;
  if (iVar16 == 0) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c9c1c5c(piVar18);
  }
  iVar16 = *piVar9;
  *piVar9 = iVar16 + -1;
  uVar12 = 0;
  if (iVar16 == 0) {
    (**(code **)(*piVar18 + 8))(piVar18);
    FUN_0c9c1c5c(piVar18);
    uVar12 = extraout_r1_07;
  }
  uVar20 = puVar7[0xc];
  uVar13 = puVar7[0xd];
joined_r0x0c511b64:
  if (0xfffffff4 < uVar13) {
    FUN_0c4c1044(puVar7[0xe],uVar12,uVar20);
  }
  *(ulonglong *)(puVar7 + 0xc) = uVar4;
  if (0xfffffff4ffffffff < uVar4) {
    *(int *)uVar4 = *(int *)uVar4 + 1;
  }
  puVar7[0xe] = iStack_38;
  puVar7[8] = *(undefined4 *)(param_5 + 0x28);
  uVar20 = *(undefined4 *)(param_5 + 0x24);
  puVar7[9] = uVar20;
  uVar25 = FUN_0c4c1a20(iVar19,uVar20,param_3,param_4);
  uVar12 = (undefined4)(uVar25 >> 0x20);
  piVar18 = (int *)uVar25;
  uVar20 = uVar12;
  if (0xfffffff4 < (uint)puVar7[5]) {
    FUN_0c4c1044(puVar7[6],uVar12,puVar7[4]);
    uVar20 = extraout_r1_06;
  }
  *(ulonglong *)(puVar7 + 4) = uVar25;
  if (uVar25 < 0xfffffff500000000) {
    puVar7[6] = iVar19;
  }
  else {
    *piVar18 = *piVar18 + 1;
    puVar7[6] = iVar19;
    FUN_0c4c1044(iVar19,uVar20,piVar18,uVar12);
  }
  piVar18 = (int *)piVar5[0x12];
  piVar5[0x12] = (int)puVar7;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 4))();
  }
  (**(code **)(*piVar5 + 0x44))();
  uVar20 = extraout_r1_01;
joined_r0x0c511ac0:
  if (0xfffffff4ffffffff < uVar4) {
    FUN_0c4c1044(iStack_38,uVar20,(int)uVar4,(int)(uVar4 >> 0x20));
    return piVar5;
  }
  return piVar5;
  while (iVar6 = iVar6 + 1, iVar17 != iVar6) {
LAB_0c51181e:
    piVar21 = piVar21 + 1;
    iVar11 = func_0x0c597140(*(undefined4 *)(*(int *)(*piVar21 + 0xc) + 0x10),0x2cc2c700);
    if (iVar11 == 0) {
      cVar2 = '\x01';
      break;
    }
  }
joined_r0x0c51183a:
  iVar14 = iVar14 + 1;
  if (iVar16 == iVar14) goto LAB_0c51183c;
  goto LAB_0c511778;
LAB_0c51183c:
  if (cVar2 == '\0') goto LAB_0c511a74;
  puVar7 = (undefined4 *)FUN_0c9c1e5c(0x48);
  if (puVar7 == (undefined4 *)0x0) {
    uRam00000028 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc511bf4);
    (*pcVar1)();
  }
LAB_0c511856:
  *puVar7 = 0x2cdb9598;
  uVar24 = FUN_0c4f697c();
  uVar23 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),puVar7);
  puVar7[8] = 0;
  puVar7[9] = 0;
  *puVar7 = 0x2cdba1e0;
  puVar7[6] = 0;
  *(undefined1 *)(puVar7 + 10) = 0;
  puVar7[0xe] = 0;
  puVar7[1] = (int)uVar24;
  puVar7[2] = iVar19;
  puVar7[4] = 0;
  puVar7[5] = 3;
  puVar7[0xc] = 0;
  puVar7[0xd] = 3;
  puVar7[0x10] = param_2;
LAB_0c511884:
  uStack_34 = (undefined4)uVar4;
  puVar7 = (undefined4 *)uVar23;
  if (cVar2 != '\0') {
    *(undefined1 *)(puVar7 + 10) = 1;
    uVar23 = FUN_0c4c19b0(iVar19,(int)((ulonglong)uVar23 >> 0x20),uStack_34,(int)(uVar4 >> 0x20),
                          0x300000000,0,auStack_30);
    uVar20 = (undefined4)((ulonglong)uVar23 >> 0x20);
    iVar16 = FUN_0c4c0edc();
    if (iVar16 != 0) {
      FUN_0c4c1d40(iVar19);
    }
    FUN_0c4c1908(iVar19,auStack_29,(int)uVar23,uVar20);
    FUN_0c4c1044(iVar19,extraout_r1_04,(int)uVar23,uVar20);
    (**(code **)(*piVar5 + 0x2c))(piVar5,0x1112,auStack_29[0],0);
    uVar20 = puVar7[0xc];
    uVar13 = puVar7[0xd];
    uVar12 = extraout_r1_05;
    goto joined_r0x0c511b64;
  }
  goto LAB_0c51188c;
}


