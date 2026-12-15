// FUN_0c511c00 @ 0xc511c00  (thumb)

int * FUN_0c511c00(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 extraout_r1;
  undefined4 uVar12;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar13;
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
  undefined4 extraout_r1_15;
  int extraout_r1_16;
  int *piVar14;
  uint uVar15;
  code *pcVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  int iStack_58;
  undefined4 uStack_4c;
  undefined4 *puStack_44;
  int *piStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iVar19 = *(int *)(param_5 + 0x20);
  iVar21 = *(int *)(param_5 + 0x1c);
  iVar22 = *(int *)(param_1 + 8);
  piStack_34 = (int *)FUN_0c9c1e5c(0x70);
  if (piStack_34 != (int *)0x0) {
    FUN_0c4d6208(piStack_34,0);
  }
  FUN_0c4c9630(param_2,piStack_34);
  if (*(int *)(param_5 + 0x18) < 0) {
    iStack_58 = 0;
    uVar27 = 0x300000000;
  }
  else {
    uVar27 = FUN_0c4c22f4(iVar22,extraout_r1,param_3,param_4,*(int *)(param_5 + 0x18));
    uVar23 = (undefined4)(uVar27 >> 0x20);
    piVar11 = (int *)uVar27;
    iStack_58 = iVar22;
    if (0xfffffff4ffffffff < uVar27) {
      *piVar11 = *piVar11 + 1;
      FUN_0c4c1044(iVar22,uVar23,piVar11,uVar23);
    }
  }
  piVar11 = (int *)uVar27;
  if (iVar21 != 0) {
    iVar17 = 0;
    piVar20 = (int *)(iVar19 + -4);
    iStack_30 = 0;
    uVar5 = 0x300000000;
    cVar2 = '\0';
    bVar4 = false;
LAB_0c511cb0:
    uStack_2c = (undefined4)uVar5;
    piVar20 = piVar20 + 1;
    iVar19 = *piVar20;
    uVar23 = *(undefined4 *)(*(int *)(iVar19 + 0xc) + 0x10);
    uVar24 = func_0x0c597140(uVar23,0x2cbbe1a8);
    if ((int)uVar24 == 0) {
      uVar26 = FUN_0c4c22f4(iVar22,(int)((ulonglong)uVar24 >> 0x20),param_3,param_4,
                            *(undefined4 *)(iVar19 + 0x18));
      uVar12 = (undefined4)(uVar26 >> 0x20);
      piVar7 = (int *)uVar26;
      uVar23 = uVar12;
      if (0xfffffff4ffffffff < uVar5) {
        FUN_0c4c1044(iStack_30,uVar12,uStack_2c,(int)(uVar5 >> 0x20));
        uVar23 = extraout_r1_03;
      }
      iStack_30 = iVar22;
      uVar5 = uVar26;
      if (0xfffffff4ffffffff < uVar26) {
        *piVar7 = *piVar7 + 1;
        FUN_0c4c1044(iVar22,uVar23,piVar7,uVar12);
      }
    }
    else {
      iVar6 = func_0x0c597140(uVar23,0x2cd0096c);
      if (iVar6 == 0) {
        bVar4 = true;
      }
      else {
        iVar6 = func_0x0c597140(uVar23,0x2cbbe930);
        if ((((iVar6 == 0) && (iVar19 = *(int *)(iVar19 + 0x18), iVar19 != 0)) &&
            (*(int *)(iVar19 + 0x10) != 0)) && (iVar6 = *(int *)(iVar19 + 0xc), iVar6 != 0)) {
          piVar7 = (int *)(*(int *)(iVar19 + 0x10) + -4);
          iVar19 = 0;
          do {
            piVar7 = piVar7 + 1;
            iVar18 = *piVar7;
            iVar13 = *(int *)(iVar18 + 0x18);
            if (((iVar13 != 0) && (*(int *)(iVar13 + 0x10) != 0)) &&
               ((*(int *)(iVar13 + 0xc) != 0 &&
                (iVar13 = func_0x0c597140(*(undefined4 *)(*(int *)(iVar18 + 0xc) + 0x10),0x2cbbe1a8)
                , iVar13 == 0)))) {
              iVar19 = *(int *)(*(int *)(iVar18 + 0x18) + 0xc);
              if (iVar19 != 0) {
                piVar7 = (int *)(*(int *)(*(int *)(iVar18 + 0x18) + 0x10) + -4);
                iVar6 = 0;
                goto LAB_0c512020;
              }
              break;
            }
            iVar19 = iVar19 + 1;
          } while (iVar6 != iVar19);
        }
      }
    }
    goto joined_r0x0c511cae;
  }
  iVar19 = *(int *)(param_2 + 0x188);
  bVar4 = false;
  iStack_30 = 0;
  uVar5 = 0x300000000;
joined_r0x0c5120fa:
  if (iVar19 != 0) {
    uVar15 = (iVar19 + *(int *)(param_2 + 0x184)) - 1;
    cVar2 = *(char *)(*(int *)(*(int *)(param_2 + 0x178) + (uVar15 >> 0xc) * 4) + (uVar15 & 0xfff));
    uVar24 = FUN_0c9c1e5c(0x60);
    piVar20 = (int *)uVar24;
    if (piVar20 != (int *)0x0) goto LAB_0c511cfe;
    goto LAB_0c511d36;
  }
  piVar20 = (int *)FUN_0c9c1e5c(0x60);
  if (piVar20 != (int *)0x0) {
    cVar2 = '\0';
    goto LAB_0c511cfe;
  }
LAB_0c511d3e:
  uStack_4c = (undefined4)(uVar5 >> 0x20);
  uStack_2c = (undefined4)uVar5;
  piVar7 = (int *)FUN_0c9c1e5c(0x40);
  if (piVar7 != (int *)0x0) {
    piVar7[2] = 0;
    *piVar7 = 0x2cdb9938;
    piVar7[1] = 0;
    piVar14 = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piVar14 = piStack_34 + 2;
    }
    piVar7[5] = (int)piVar14;
    piVar7[10] = 0;
    piVar7[0xb] = 0;
    piVar7[4] = 0x2cdb9aa8;
    piVar7[6] = 0x2cdb9ac8;
    piVar7[8] = (int)(piVar7 + 8);
    piVar7[9] = (int)(piVar7 + 8);
    piVar7[0xc] = 0;
    piVar7[0xe] = 0;
    piVar7[0xf] = 3;
    piVar7[7] = iVar22;
  }
  piVar14 = piVar7 + 4;
  uVar24 = FUN_0c4c1a20(iVar22,piVar14,uStack_2c,uStack_4c);
  uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar25 = FUN_0c9c1e5c(0x28);
  iVar19 = (int)((ulonglong)uVar25 >> 0x20);
  puVar8 = (undefined4 *)uVar25;
  if (puVar8 == (undefined4 *)0x0) {
    puStack_44 = (undefined4 *)0x10;
  }
  else {
    puVar8[1] = 0;
    puVar8[2] = 0;
    puStack_44 = puVar8 + 4;
    *puVar8 = 0x2cdb991c;
    FUN_0c4efbb0(puStack_44,piVar7[7],(int)uVar24,uVar23,0x300000000);
    iVar19 = extraout_r1_00;
  }
  piVar9 = (int *)piVar7[0xc];
  piVar7[0xb] = (int)puStack_44;
  piVar7[0xc] = (int)puVar8;
  if (piVar9 != (int *)0x0) {
    iVar21 = piVar9[1];
    iVar19 = iVar21 + -1;
    piVar9[1] = iVar19;
    if (iVar21 == 0) {
      (**(code **)(*piVar9 + 8))();
      FUN_0c9c1c5c(piVar9);
      iVar19 = extraout_r1_16;
    }
  }
  FUN_0c4c1044(piVar7[7],iVar19,(int)uVar24,uVar23);
  (**(code **)(piVar7[4] + 0x14))(piVar14,iVar22,0xd9);
  piVar9 = piVar7 + 1;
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
  piVar10 = (int *)piStack_34[0x10];
  piStack_34[0xf] = (int)piVar14;
  piStack_34[0x10] = (int)piVar7;
  if ((piVar10 != (int *)0x0) && (iVar19 = piVar10[1], piVar10[1] = iVar19 + -1, iVar19 == 0)) {
    (**(code **)(*piVar10 + 8))();
    FUN_0c9c1c5c(piVar10);
  }
  iVar19 = *piVar9;
  *piVar9 = iVar19 + -1;
  if (iVar19 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
  }
  iVar19 = *piVar9;
  *piVar9 = iVar19 + -1;
  uVar23 = 0;
  if (iVar19 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
    uVar23 = extraout_r1_15;
  }
LAB_0c511e6a:
  iVar19 = piVar20[0xc];
  uVar15 = piVar20[0xd];
joined_r0x0c511e72:
  if (0xfffffff4 < uVar15) {
    FUN_0c4c1044(piVar20[0xe],uVar23,iVar19);
    uVar23 = extraout_r1_05;
  }
  *(ulonglong *)(piVar20 + 0xc) = uVar5;
  if (0xfffffff4ffffffff < uVar5) {
    *(int *)uVar5 = *(int *)uVar5 + 1;
  }
  piVar20[0xe] = iStack_30;
  piVar20[8] = *(int *)(param_5 + 0x28);
  piVar20[9] = *(int *)(param_5 + 0x24);
  if (bVar4) {
    *(undefined1 *)(piVar20 + 0x16) = 1;
  }
  uVar26 = FUN_0c4c1a20(iVar22,uVar23,param_3,param_4);
  uVar12 = (undefined4)(uVar26 >> 0x20);
  piVar7 = (int *)uVar26;
  uVar23 = uVar12;
  if (0xfffffff4 < (uint)piVar20[5]) {
    FUN_0c4c1044(piVar20[6],uVar12,piVar20[4]);
    uVar23 = extraout_r1_07;
  }
  *(ulonglong *)(piVar20 + 4) = uVar26;
  if (uVar26 < 0xfffffff500000000) {
    iVar19 = piVar20[0x12];
    uVar15 = piVar20[0x13];
    piVar20[6] = iVar22;
  }
  else {
    *piVar7 = *piVar7 + 1;
    piVar20[6] = iVar22;
    FUN_0c4c1044(iVar22,uVar23,piVar7,uVar12);
    iVar19 = piVar20[0x12];
    uVar15 = piVar20[0x13];
    uVar23 = extraout_r1_01;
  }
  if (0xfffffff4 < uVar15) {
    FUN_0c4c1044(piVar20[0x14],uVar23,iVar19);
  }
  *(ulonglong *)(piVar20 + 0x12) = uVar27;
  if (0xfffffff4ffffffff < uVar27) {
    *piVar11 = *piVar11 + 1;
  }
  piVar7 = (int *)piStack_34[0x12];
  piVar20[0x14] = iStack_58;
  piStack_34[0x12] = (int)piVar20;
  if (piVar7 == (int *)0x0) {
    pcVar16 = *(code **)(*piStack_34 + 0x44);
    if (pcVar16 != (code *)&UNK_0c4c7ccd) goto LAB_0c512178;
  }
  else {
    (**(code **)(*piVar7 + 4))();
    pcVar16 = *(code **)(*piStack_34 + 0x44);
    if (pcVar16 != (code *)&UNK_0c4c7ccd) {
LAB_0c512178:
      (*pcVar16)(piStack_34);
      uVar23 = extraout_r1_08;
      goto LAB_0c511f32;
    }
    piVar20 = (int *)piStack_34[0x12];
    uVar23 = extraout_r1_02;
    if (piVar20 == (int *)0x0) goto LAB_0c511f32;
  }
  uVar24 = (**(code **)(*piVar20 + 8))(piVar20,piStack_34);
  uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) goto LAB_0c511f32;
  bVar1 = *(byte *)(piStack_34 + 0xe);
  if (bVar1 == 4) {
    *(undefined1 *)(piStack_34 + 0xe) = 2;
  }
  else {
    if (bVar1 == 0) {
      *(byte *)(piStack_34 + 0xe) = 2;
      goto LAB_0c511f32;
    }
    if ((bVar1 & 0xfb) == 1) goto LAB_0c511f32;
  }
  FUN_0c4d564c(piStack_34);
  uVar23 = extraout_r1_14;
LAB_0c511f32:
  uStack_4c = (undefined4)(uVar5 >> 0x20);
  uStack_2c = (undefined4)uVar5;
  if (0xfffffff4ffffffff < uVar27) {
    FUN_0c4c1044(iStack_58,uVar23,piVar11,(int)(uVar27 >> 0x20));
    uVar23 = extraout_r1_06;
  }
  if (0xfffffff4ffffffff < uVar5) {
    FUN_0c4c1044(iStack_30,uVar23,uStack_2c,uStack_4c);
    return piStack_34;
  }
  return piStack_34;
  while (iVar6 = iVar6 + 1, iVar19 != iVar6) {
LAB_0c512020:
    piVar7 = piVar7 + 1;
    iVar13 = func_0x0c597140(*(undefined4 *)(*(int *)(*piVar7 + 0xc) + 0x10),0x2cc2c700);
    if (iVar13 == 0) {
      cVar2 = '\x01';
      break;
    }
  }
joined_r0x0c511cae:
  iVar17 = iVar17 + 1;
  if (iVar21 == iVar17) goto LAB_0c511ce0;
  goto LAB_0c511cb0;
LAB_0c511ce0:
  if (cVar2 == '\0') {
    iVar19 = *(int *)(param_2 + 0x188);
    goto joined_r0x0c5120fa;
  }
  piVar20 = (int *)FUN_0c9c1e5c(0x60);
  if (piVar20 == (int *)0x0) {
    uRam00000028 = 0;
                    /* WARNING: Does not return */
    pcVar16 = (code *)software_udf(0xff,0xc5122ba);
    (*pcVar16)();
  }
LAB_0c511cfe:
  *piVar20 = 0x2cdb9598;
  uVar25 = FUN_0c4f697c();
  uVar24 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),piVar20);
  piVar20[8] = 0;
  piVar20[9] = 0;
  *piVar20 = 0x2cdba1c4;
  piVar20[6] = 0;
  *(undefined1 *)(piVar20 + 10) = 0;
  piVar20[0xe] = 0;
  piVar20[0x14] = 0;
  *(undefined1 *)(piVar20 + 0x16) = 0;
  piVar20[1] = (int)uVar25;
  piVar20[2] = iVar22;
  piVar20[4] = 0;
  piVar20[5] = 3;
  piVar20[0xc] = 0;
  piVar20[0xd] = 3;
  piVar20[0x12] = 0;
  piVar20[0x13] = 3;
  piVar20[0x10] = param_2;
LAB_0c511d36:
  uStack_4c = (undefined4)(uVar5 >> 0x20);
  uStack_2c = (undefined4)uVar5;
  piVar20 = (int *)uVar24;
  if (cVar2 == '\0') goto LAB_0c511d3e;
  *(undefined1 *)(piVar20 + 10) = 1;
  uVar24 = FUN_0c4c1004(iVar22,(int)((ulonglong)uVar24 >> 0x20),uStack_2c,uStack_4c);
  uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
  if ((int)uVar24 == 0) goto LAB_0c511e6a;
  uVar24 = FUN_0c4c19b0(iVar22,0,uStack_2c,uStack_4c,0,3,0,0);
  iVar19 = FUN_0c4c0edc();
  if (iVar19 != 0) {
    FUN_0ca4ef40(3,0,0x2cc25ef0,0x2cc277ec,0x2a4);
    FUN_0c4c1d40(iVar22);
    if (*(code **)(*piVar20 + 4) == (code *)0xc5106b5) {
      *piVar20 = 0x2cdba1c4;
      uVar23 = extraout_r1_09;
      if (0xfffffff4 < (uint)piVar20[0x13]) {
        FUN_0c4c1044(piVar20[0x14],extraout_r1_09,piVar20[0x12]);
        uVar23 = extraout_r1_12;
      }
      *piVar20 = 0x2cdba18c;
      if (0xfffffff4 < (uint)piVar20[0xd]) {
        FUN_0c4c1044(piVar20[0xe],uVar23,piVar20[0xc]);
        uVar23 = extraout_r1_11;
      }
      *piVar20 = 0x2cdba154;
      if (0xfffffff4 < (uint)piVar20[5]) {
        FUN_0c4c1044(piVar20[6],uVar23,piVar20[4]);
      }
      FUN_0c9c1eac(piVar20,0x60);
      uVar23 = extraout_r1_10;
    }
    else {
      (**(code **)(*piVar20 + 4))(piVar20);
      uVar23 = extraout_r1_13;
    }
    piStack_34 = (int *)0x0;
    goto LAB_0c511f32;
  }
  FUN_0c4f84ec(iVar22,0xd9,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0xd9,piStack_34);
  iVar19 = piVar20[0xc];
  uVar15 = piVar20[0xd];
  uVar23 = extraout_r1_04;
  goto joined_r0x0c511e72;
}


