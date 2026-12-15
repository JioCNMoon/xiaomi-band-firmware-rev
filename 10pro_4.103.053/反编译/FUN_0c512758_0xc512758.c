// FUN_0c512758 @ 0xc512758  (thumb)

int * FUN_0c512758(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar8;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  int extraout_r1_12;
  undefined4 extraout_r1_13;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  int iStack_50;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  
  iVar3 = *(int *)(param_1 + 8);
  if ((int)*(uint *)(param_5 + 0x18) < 0) {
    uVar20 = 0x300000000;
    iStack_50 = 0;
  }
  else {
    uVar22 = (ulonglong)*(uint *)(param_5 + 0x18);
    uVar20 = FUN_0c4c22f4();
    uVar8 = (undefined4)(uVar20 >> 0x20);
    piVar4 = (int *)uVar20;
    iStack_50 = iVar3;
    if (0xfffffff4ffffffff < uVar20) {
      *piVar4 = *piVar4 + 1;
      FUN_0c4c1044(iVar3,uVar8,piVar4,uVar8,uVar22);
    }
  }
  uStack_38 = (undefined4)(uVar20 >> 0x20);
  piStack_40 = (int *)uVar20;
  iVar9 = *(int *)(param_5 + 0x1c);
  iVar15 = *(int *)(param_5 + 0x20);
  piVar4 = (int *)FUN_0c9c1e5c(0x58);
  if (piVar4 != (int *)0x0) {
    FUN_0c4d6294(piVar4,0);
  }
  FUN_0c4c9630(param_2,piVar4);
  uVar18 = FUN_0c9c1e5c(0x58);
  uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  piVar13 = (int *)uVar18;
  if (piVar13 != (int *)0x0) {
    *piVar13 = 0x2cdb9598;
    uVar18 = FUN_0c4f697c();
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    piVar13[2] = iVar3;
    *piVar13 = 0x2cdba1fc;
    piVar13[8] = 0;
    piVar13[9] = 0;
    piVar13[6] = 0;
    *(undefined1 *)(piVar13 + 10) = 0;
    piVar13[0xe] = 0;
    piVar13[0x14] = 0;
    piVar13[4] = 0;
    piVar13[5] = 3;
    piVar13[0xc] = 0;
    piVar13[0xd] = 3;
    piVar13[0x12] = 0;
    piVar13[0x13] = 3;
    piVar13[0x10] = param_2;
    piVar13[1] = (int)uVar18;
  }
  if (iVar9 == 0) {
    iStack_3c = 0;
    uVar22 = 0x300000000;
  }
  else {
    iVar14 = 0;
    piVar16 = (int *)(iVar15 + -4);
    iStack_3c = 0;
    uVar22 = 0x300000000;
    do {
      while( true ) {
        piStack_34 = (int *)uVar22;
        piVar16 = piVar16 + 1;
        iVar15 = *piVar16;
        uVar12 = *(undefined4 *)(*(int *)(iVar15 + 0xc) + 0x10);
        uVar18 = func_0x0c597140(uVar12,0x2cc2c700);
        uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) break;
        *(undefined1 *)(piVar13 + 10) = 1;
LAB_0c512804:
        iVar14 = iVar14 + 1;
        if (iVar9 == iVar14) goto LAB_0c512880;
      }
      uVar18 = func_0x0c597140(uVar12,0x2cbef4a4);
      uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if (((int)uVar18 != 0) || (*(int *)(iVar15 + 0x10) != 4)) goto LAB_0c512804;
      uVar19 = FUN_0c4c22f4(iVar3,uVar8,param_3,param_4,*(undefined4 *)(iVar15 + 0x18));
      uVar8 = (undefined4)(uVar19 >> 0x20);
      piVar11 = (int *)uVar19;
      if (0xfffffff4ffffffff < uVar22) {
        FUN_0c4c1044(iStack_3c,uVar8,piStack_34,(int)(uVar22 >> 0x20));
      }
      if (0xfffffff4ffffffff < uVar19) {
        *piVar11 = *piVar11 + 1;
        FUN_0c4c1044(iVar3,uVar8,piVar11,uVar8);
      }
      iVar14 = iVar14 + 1;
      iStack_3c = iVar3;
      uVar22 = uVar19;
    } while (iVar9 != iVar14);
  }
LAB_0c512880:
  uVar12 = (undefined4)(uVar22 >> 0x20);
  piStack_34 = (int *)uVar22;
  if ((char)piVar13[10] == '\0') {
    uVar18 = FUN_0c4c1004(iVar3,uVar8,piStack_34,uVar12);
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) goto LAB_0c512896;
    piVar16 = (int *)FUN_0c9c1e5c(0x40);
    if (piVar16 != (int *)0x0) {
      piVar16[1] = 0;
      piVar16[2] = 0;
      *piVar16 = 0x2cdb9938;
      if (piVar4 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = piVar4 + 2;
      }
      piVar16[5] = (int)piVar11;
      piVar16[10] = 0;
      piVar16[0xb] = 0;
      piVar16[7] = iVar3;
      piVar16[0xc] = 0;
      piVar16[4] = 0x2cdb9aa8;
      piVar16[6] = 0x2cdb9ac8;
      piVar16[8] = (int)(piVar16 + 8);
      piVar16[9] = (int)(piVar16 + 8);
      piVar16[0xe] = 0;
      piVar16[0xf] = 3;
    }
    piVar11 = piVar16 + 4;
    uVar18 = FUN_0c4c1a20(iVar3,piVar11,piStack_34,uVar12);
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar21 = FUN_0c9c1e5c(0x28);
    iVar9 = (int)((ulonglong)uVar21 >> 0x20);
    puVar5 = (undefined4 *)uVar21;
    puVar17 = (undefined4 *)0x10;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar17 = puVar5 + 4;
      *puVar5 = 0x2cdb991c;
      FUN_0c4efbb0(puVar17,piVar16[7],(int)uVar18,uVar8,0x300000000);
      iVar9 = extraout_r1_04;
    }
    piVar6 = (int *)piVar16[0xc];
    piVar16[0xb] = (int)puVar17;
    piVar16[0xc] = (int)puVar5;
    if (piVar6 != (int *)0x0) {
      iVar15 = piVar6[1];
      iVar9 = iVar15 + -1;
      piVar6[1] = iVar9;
      if (iVar15 == 0) {
        (**(code **)(*piVar6 + 8))();
        FUN_0c9c1c5c(piVar6);
        iVar9 = extraout_r1_12;
      }
    }
    FUN_0c4c1044(piVar16[7],iVar9,(int)uVar18,uVar8);
    (**(code **)(piVar16[4] + 0x14))(piVar11,iVar3,199);
    piVar6 = piVar16 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
    piVar7 = (int *)piVar4[0x10];
    piVar4[0xf] = (int)piVar11;
    piVar4[0x10] = (int)piVar16;
    if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)(*piVar7 + 8))();
      FUN_0c9c1c5c(piVar7);
    }
    iVar9 = *piVar6;
    *piVar6 = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)(*piVar16 + 8))(piVar16);
      FUN_0c9c1c5c(piVar16);
    }
    iVar9 = *piVar6;
    *piVar6 = iVar9 + -1;
    uVar8 = 0;
    if (iVar9 == 0) {
      (**(code **)(*piVar16 + 8))(piVar16);
      FUN_0c9c1c5c(piVar16);
      uVar8 = extraout_r1_05;
    }
  }
  else {
LAB_0c512896:
    uVar18 = FUN_0c4c1004(iVar3,uVar8,piStack_34,uVar12);
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 != 0) {
      uVar18 = FUN_0c4c19b0(iVar3,0,piStack_34,uVar12,0x300000000,0,0);
      iVar9 = FUN_0c4c0edc();
      if (iVar9 != 0) {
        FUN_0ca4ef40(3,0,0x2cc25ff4,0x2cc2794c,0x326);
        FUN_0c4c1d40(iVar3);
        uVar8 = extraout_r1_07;
        if (0xfffffff4ffffffff < uVar22) {
          FUN_0c4c1044(iStack_3c,extraout_r1_07,piStack_34,uVar12);
          uVar8 = extraout_r1_13;
        }
        if (*(code **)(*piVar13 + 4) == (code *)0xc510649) {
          *piVar13 = 0x2cdba1fc;
          if (0xfffffff4 < (uint)piVar13[0x13]) {
            FUN_0c4c1044(piVar13[0x14],uVar8,piVar13[0x12]);
            uVar8 = extraout_r1_09;
          }
          *piVar13 = 0x2cdba18c;
          if (0xfffffff4 < (uint)piVar13[0xd]) {
            FUN_0c4c1044(piVar13[0xe],uVar8,piVar13[0xc]);
            uVar8 = extraout_r1_10;
          }
          *piVar13 = 0x2cdba154;
          if (0xfffffff4 < (uint)piVar13[5]) {
            FUN_0c4c1044(piVar13[6],uVar8,piVar13[4]);
          }
          FUN_0c9c1eac(piVar13,0x58);
          uVar8 = extraout_r1_08;
        }
        else {
          (**(code **)(*piVar13 + 4))(piVar13);
          uVar8 = extraout_r1_11;
        }
        piVar4 = (int *)0x0;
        goto joined_r0x0c51294e;
      }
      FUN_0c4f84ec(iVar3,199,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),199,piVar4);
      uVar8 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < (uint)piVar13[0xd]) {
    FUN_0c4c1044(piVar13[0xe],uVar8,piVar13[0xc]);
    uVar8 = extraout_r1_02;
  }
  *(ulonglong *)(piVar13 + 0xc) = uVar22;
  if (0xfffffff4ffffffff < uVar22) {
    *piStack_34 = *piStack_34 + 1;
  }
  piVar13[0xe] = iStack_3c;
  piVar13[8] = *(int *)(param_5 + 0x28);
  piVar13[9] = *(int *)(param_5 + 0x24);
  if (0xfffffff4 < (uint)piVar13[0x13]) {
    FUN_0c4c1044(piVar13[0x14],uVar8,piVar13[0x12]);
  }
  *(ulonglong *)(piVar13 + 0x12) = uVar20;
  if (0xfffffff4ffffffff < uVar20) {
    *piStack_40 = *piStack_40 + 1;
  }
  piVar13[0x14] = iStack_50;
  uVar19 = FUN_0c4c1a20(iVar3,iStack_50,param_3,param_4);
  uVar8 = (undefined4)(uVar19 >> 0x20);
  piVar16 = (int *)uVar19;
  if (0xfffffff4 < (uint)piVar13[5]) {
    FUN_0c4c1044(piVar13[6],uVar8,piVar13[4]);
  }
  *(ulonglong *)(piVar13 + 4) = uVar19;
  if (uVar19 < 0xfffffff500000000) {
    piVar16 = (int *)piVar4[0x12];
    piVar13[6] = iVar3;
    piVar4[0x12] = (int)piVar13;
    if (piVar16 == (int *)0x0) goto LAB_0c51297a;
LAB_0c51291c:
    (**(code **)(*piVar16 + 4))();
    pcVar10 = *(code **)(*piVar4 + 0x44);
    if (pcVar10 == (code *)&UNK_0c4c7ccd) {
      piVar13 = (int *)piVar4[0x12];
      uVar8 = extraout_r1;
      if (piVar13 != (int *)0x0) goto LAB_0c512934;
      goto joined_r0x0c512be2;
    }
LAB_0c512986:
    (*pcVar10)(piVar4);
    uVar8 = extraout_r1_00;
  }
  else {
    *piVar16 = *piVar16 + 1;
    piVar13[6] = iVar3;
    FUN_0c4c1044(iVar3,iVar3,piVar16,uVar8);
    piVar16 = (int *)piVar4[0x12];
    piVar4[0x12] = (int)piVar13;
    if (piVar16 != (int *)0x0) goto LAB_0c51291c;
LAB_0c51297a:
    pcVar10 = *(code **)(*piVar4 + 0x44);
    if (pcVar10 != (code *)&UNK_0c4c7ccd) goto LAB_0c512986;
LAB_0c512934:
    uVar18 = (**(code **)(*piVar13 + 8))(piVar13,piVar4);
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 != 0) {
      piVar13 = piVar4 + 0xe;
      cVar1 = (char)*piVar13;
      if (cVar1 == '\x04') {
        *(char *)piVar13 = '\x02';
LAB_0c512bd8:
        FUN_0c4d564c(piVar4);
        uVar8 = extraout_r1_06;
      }
      else if (cVar1 == '\0') {
        *(char *)piVar13 = '\x02';
      }
      else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c512bd8;
    }
  }
joined_r0x0c512be2:
  if (0xfffffff4ffffffff < uVar22) {
    FUN_0c4c1044(iStack_3c,uVar8,piStack_34,uVar12);
    uVar8 = extraout_r1_01;
  }
joined_r0x0c51294e:
  if (0xfffffff4ffffffff < uVar20) {
    FUN_0c4c1044(iStack_50,uVar8,piStack_40,uStack_38);
    return piVar4;
  }
  return piVar4;
}


