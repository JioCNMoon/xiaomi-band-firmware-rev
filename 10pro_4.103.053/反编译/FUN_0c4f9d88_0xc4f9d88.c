// FUN_0c4f9d88 @ 0xc4f9d88  (thumb)

int * FUN_0c4f9d88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar12;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined1 auStack_30 [7];
  undefined1 auStack_29 [5];
  
  uVar16 = FUN_0c4c0ef4(param_3,param_4);
  if ((int)uVar16 == 0) {
    iVar2 = FUN_0c4f0f80(param_1,(int)((ulonglong)uVar16 >> 0x20),param_3,param_4);
    if ((*(int *)(iVar2 + 0x148) == 0) || (iVar3 = FUN_0c4ee058(), iVar3 == 0)) {
      piVar4 = (int *)FUN_0c9c1e5c(0x50);
      if (piVar4 != (int *)0x0) {
        FUN_0c4d6270(piVar4,0);
      }
      FUN_0c4c9630(iVar2,piVar4);
      uVar16 = FUN_0c9c1e5c(0x28);
      uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
      piVar5 = (int *)uVar16;
      if (piVar5 != (int *)0x0) {
        *piVar5 = 0x2cdb9598;
        uVar16 = FUN_0c4f697c();
        uVar11 = (undefined4)((ulonglong)uVar16 >> 0x20);
        piVar5[6] = 0;
        *piVar5 = 0x2cdb98ac;
        *(undefined1 *)(piVar5 + 9) = 0;
        piVar5[1] = (int)uVar16;
        piVar5[2] = param_1;
        piVar5[4] = 0;
        piVar5[5] = 3;
        piVar5[8] = iVar2;
      }
      uVar17 = FUN_0c4c1a20(param_1,uVar11,param_7,param_8);
      uVar10 = (undefined4)(uVar17 >> 0x20);
      piVar6 = (int *)uVar17;
      uVar11 = uVar10;
      if (0xfffffff4 < (uint)piVar5[5]) {
        FUN_0c4c1044(piVar5[6],uVar10,piVar5[4]);
        uVar11 = extraout_r1_03;
      }
      *(ulonglong *)(piVar5 + 4) = uVar17;
      if (uVar17 < 0xfffffff500000000) {
        piVar5[6] = param_1;
      }
      else {
        *piVar6 = *piVar6 + 1;
        piVar5[6] = param_1;
        FUN_0c4c1044(param_1,uVar11,piVar6,uVar10);
        uVar11 = extraout_r1_01;
      }
      uVar16 = FUN_0c4c204c(param_1,uVar11,param_5,param_6,0x2cc23ebc);
      uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar11 = (undefined4)uVar16;
      iVar3 = FUN_0c4c1004(param_1,uVar10,uVar11,uVar10);
      if (iVar3 != 0) {
        iVar3 = FUN_0c4f6de0(param_1,0x2cbbd418,param_5,param_6,0x2cbbd418);
        if ((iVar3 == 0) &&
           ((*(int *)(iVar2 + 0x188) == 0 ||
            (uVar14 = (*(int *)(iVar2 + 0x188) + *(int *)(iVar2 + 0x184)) - 1,
            *(char *)(*(int *)(*(int *)(iVar2 + 0x178) + (uVar14 >> 0xc) * 4) + (uVar14 & 0xfff)) ==
            '\0')))) {
          piVar6 = (int *)FUN_0c9c1e5c(0x40);
          if (piVar6 != (int *)0x0) {
            piVar6[2] = 0;
            *piVar6 = 0x2cdb9938;
            piVar6[1] = 0;
            if (piVar4 == (int *)0x0) {
              piVar13 = (int *)0x0;
            }
            else {
              piVar13 = piVar4 + 2;
            }
            piVar6[5] = (int)piVar13;
            piVar6[10] = 0;
            piVar6[0xb] = 0;
            piVar6[4] = 0x2cdb9aa8;
            piVar6[6] = 0x2cdb9ac8;
            piVar6[8] = (int)(piVar6 + 8);
            piVar6[9] = (int)(piVar6 + 8);
            piVar6[0xc] = 0;
            piVar6[0xe] = 0;
            piVar6[0xf] = 3;
            piVar6[7] = param_1;
          }
          piVar13 = piVar6 + 4;
          uVar16 = FUN_0c4c1a20(param_1,piVar13,uVar11,uVar10);
          uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar18 = FUN_0c9c1e5c(0x28);
          iVar2 = (int)((ulonglong)uVar18 >> 0x20);
          puVar7 = (undefined4 *)uVar18;
          puVar15 = (undefined4 *)0x10;
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[1] = 0;
            puVar7[2] = 0;
            puVar15 = puVar7 + 4;
            *puVar7 = 0x2cdb991c;
            FUN_0c4efbb0(puVar15,piVar6[7],(int)uVar16,uVar12,0x300000000);
            iVar2 = extraout_r1;
          }
          piVar8 = (int *)piVar6[0xc];
          piVar6[0xb] = (int)puVar15;
          piVar6[0xc] = (int)puVar7;
          if (piVar8 != (int *)0x0) {
            iVar3 = piVar8[1];
            iVar2 = iVar3 + -1;
            piVar8[1] = iVar2;
            if (iVar3 == 0) {
              (**(code **)(*piVar8 + 8))();
              FUN_0c9c1c5c(piVar8);
              iVar2 = extraout_r1_00;
            }
          }
          FUN_0c4c1044(piVar6[7],iVar2,(int)uVar16,uVar12);
          (**(code **)(piVar6[4] + 0x14))(piVar13,param_1,0x112);
          piVar8 = piVar6 + 1;
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          do {
            ExclusiveAccess(piVar8);
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = *piVar8 + 1;
          piVar9 = (int *)piVar4[0x10];
          piVar4[0xf] = (int)piVar13;
          piVar4[0x10] = (int)piVar6;
          if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piVar9 + 8))();
            FUN_0c9c1c5c(piVar9);
          }
          iVar2 = *piVar8;
          *piVar8 = iVar2 + -1;
          if (iVar2 == 0) {
            (**(code **)(*piVar6 + 8))(piVar6);
            FUN_0c9c1c5c(piVar6);
          }
          iVar2 = *piVar8;
          *piVar8 = iVar2 + -1;
          uVar12 = 0;
          if (iVar2 == 0) {
            (**(code **)(*piVar6 + 8))(piVar6);
            FUN_0c9c1c5c(piVar6);
            uVar12 = extraout_r1_06;
          }
        }
        else {
          *(undefined1 *)(piVar5 + 9) = 1;
          uVar16 = FUN_0c4c19b0(param_1,auStack_30,uVar11,uVar10,0,3,0,auStack_30);
          uVar12 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar2 = FUN_0c4c0edc();
          if (iVar2 != 0) {
            FUN_0c4c1d40(param_1);
          }
          FUN_0c4c1908(param_1,auStack_29,(int)uVar16,uVar12);
          FUN_0c4c1044(param_1,extraout_r1_04,(int)uVar16,uVar12);
          (**(code **)(*piVar4 + 0x2c))(piVar4,0x1112,auStack_29[0],0);
          uVar12 = extraout_r1_05;
        }
        FUN_0c4c1044(param_1,uVar12,uVar11,uVar10);
        piVar6 = (int *)piVar4[0x12];
        piVar4[0x12] = (int)piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))();
        }
        (**(code **)(*piVar4 + 0x44))(piVar4);
        return piVar4;
      }
      FUN_0ca4ef40(3,0,0x2cc25f88,0x2cc25f28,0x361);
      FUN_0c4c1044(param_1,extraout_r1_02,uVar11,uVar10);
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc25f44,0x2cc25f28,0x352,0x2cc25f28);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc25dbc,0x2cc25f28,0x34c,0x2cc25f28);
  }
  return (int *)0x0;
}


