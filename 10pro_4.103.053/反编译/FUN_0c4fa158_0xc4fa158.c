// FUN_0c4fa158 @ 0xc4fa158  (thumb)

int * FUN_0c4fa158(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  code *pcVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar18 = FUN_0c4c0ef4(param_3,param_4);
  if ((int)uVar18 != 0) {
    FUN_0ca4ef40(3,0,0x2cc25dbc,0x2cc25fd4,0x38c,0x2cc25fd4);
    return (int *)0x0;
  }
  iVar5 = FUN_0c4f0f80(param_1,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4);
  piVar6 = (int *)FUN_0c9c1e5c(0x58);
  if (piVar6 != (int *)0x0) {
    FUN_0c4d6294(piVar6,0);
  }
  FUN_0c4c9630(iVar5,piVar6);
  uVar18 = FUN_0c9c1e5c(0x28);
  uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
  piVar15 = (int *)uVar18;
  if (piVar15 != (int *)0x0) {
    *piVar15 = 0x2cdb9598;
    iVar7 = FUN_0c4f697c();
    uVar13 = 3;
    piVar15[1] = iVar7;
    piVar15[2] = param_1;
    *piVar15 = 0x2cdb98e4;
    piVar15[4] = 0;
    piVar15[5] = 3;
    piVar15[8] = iVar5;
    piVar15[6] = 0;
    *(undefined1 *)(piVar15 + 9) = 0;
  }
  uVar19 = FUN_0c4c1a20(param_1,uVar13,param_7,param_8);
  uVar17 = (undefined4)(uVar19 >> 0x20);
  piVar9 = (int *)uVar19;
  uVar13 = uVar17;
  if (0xfffffff4 < (uint)piVar15[5]) {
    FUN_0c4c1044(piVar15[6],uVar17,piVar15[4]);
    uVar13 = extraout_r1;
  }
  *(ulonglong *)(piVar15 + 4) = uVar19;
  if (uVar19 < 0xfffffff500000000) {
    piVar15[6] = param_1;
  }
  else {
    *piVar9 = *piVar9 + 1;
    piVar15[6] = param_1;
    FUN_0c4c1044(param_1,uVar13,piVar9,uVar17);
  }
  uVar18 = 0x300000000;
  FUN_0c4c0444(auStack_50,param_1,param_5,param_6);
  iVar5 = 0;
LAB_0c4fa20c:
  uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar17 = (undefined4)uVar18;
  uVar20 = FUN_0c4c04a8(auStack_50);
  iVar8 = (int)uVar20;
  iVar7 = iStack_34;
  do {
    uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar3 = (int)uVar20;
    iStack_34 = iVar7;
    if (iVar8 == 0) {
      if (iVar5 == 0) {
        uVar18 = FUN_0c4c1004(param_1,uVar4,uVar17,uVar13);
        if ((int)uVar18 != 0) {
          uVar18 = FUN_0c9c1e5c(0x40);
          piVar9 = (int *)uVar18;
          if (piVar9 != (int *)0x0) {
            piVar9[1] = 0;
            piVar9[2] = 0;
            *piVar9 = 0x2cdb9938;
            if (piVar6 == (int *)0x0) {
              piVar11 = (int *)0x0;
            }
            else {
              piVar11 = piVar6 + 2;
            }
            piVar9[5] = (int)piVar11;
            piVar9[10] = 0;
            piVar9[0xb] = 0;
            piVar9[4] = 0x2cdb9aa8;
            piVar9[6] = 0x2cdb9ac8;
            piVar9[8] = (int)(piVar9 + 8);
            piVar9[9] = (int)(piVar9 + 8);
            piVar9[0xc] = 0;
            piVar9[0xe] = 0;
            piVar9[0xf] = 3;
            piVar9[7] = param_1;
          }
          uVar18 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar13);
          uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar20 = FUN_0c9c1e5c(0x28);
          iVar5 = (int)((ulonglong)uVar20 >> 0x20);
          puVar10 = (undefined4 *)uVar20;
          puVar16 = (undefined4 *)0x10;
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar16 = puVar10 + 4;
            *puVar10 = 0x2cdb991c;
            FUN_0c4efbb0(puVar16,piVar9[7],(int)uVar18,uVar13,0x300000000);
            iVar5 = extraout_r1_00;
          }
          piVar11 = (int *)piVar9[0xc];
          piVar9[0xb] = (int)puVar16;
          piVar9[0xc] = (int)puVar10;
          if (piVar11 != (int *)0x0) {
            iVar7 = piVar11[1];
            iVar5 = iVar7 + -1;
            piVar11[1] = iVar5;
            if (iVar7 == 0) {
              (**(code **)(*piVar11 + 8))();
              FUN_0c9c1c5c(piVar11);
              iVar5 = extraout_r1_01;
            }
          }
          FUN_0c4c1044(piVar9[7],iVar5,(int)uVar18,uVar13);
          (**(code **)(piVar9[4] + 0x14))(piVar9 + 4,param_1,199);
          piVar11 = piVar9 + 1;
          do {
            ExclusiveAccess(piVar11);
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = *piVar11 + 1;
          do {
            ExclusiveAccess(piVar11);
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = *piVar11 + 1;
          piVar12 = (int *)piVar6[0x10];
          piVar6[0xf] = (int)(piVar9 + 4);
          piVar6[0x10] = (int)piVar9;
          if ((piVar12 != (int *)0x0) && (iVar5 = piVar12[1], piVar12[1] = iVar5 + -1, iVar5 == 0))
          {
            (**(code **)(*piVar12 + 8))();
            FUN_0c9c1c5c(piVar12);
          }
          iVar5 = *piVar11;
          *piVar11 = iVar5 + -1;
          if (iVar5 == 0) {
            (**(code **)(*piVar9 + 8))(piVar9);
            FUN_0c9c1c5c(piVar9);
          }
          iVar5 = *piVar11;
          *piVar11 = iVar5 + -1;
          if (iVar5 == 0) {
            (**(code **)(*piVar9 + 8))(piVar9);
            FUN_0c9c1c5c(piVar9);
          }
LAB_0c4fa266:
          piVar9 = (int *)piVar6[0x12];
          piVar6[0x12] = (int)piVar15;
joined_r0x0c4fa3be:
          if (piVar9 == (int *)0x0) {
            pcVar14 = *(code **)(*piVar6 + 0x44);
            if (pcVar14 == (code *)&UNK_0c4c7ccd) goto LAB_0c4fa28e;
          }
          else {
            (**(code **)(*piVar9 + 4))();
            pcVar14 = *(code **)(*piVar6 + 0x44);
            if (pcVar14 == (code *)&UNK_0c4c7ccd) {
              piVar15 = (int *)piVar6[0x12];
              if (piVar15 == (int *)0x0) goto LAB_0c4fa29e;
LAB_0c4fa28e:
              iVar5 = (**(code **)(*piVar15 + 8))(piVar15,piVar6);
              if (iVar5 != 0) {
                piVar15 = piVar6 + 0xe;
                cVar1 = (char)*piVar15;
                if (cVar1 == '\x04') {
                  *(char *)piVar15 = '\x02';
LAB_0c4fa562:
                  FUN_0c4d564c(piVar6);
                  FUN_0c4c051c(auStack_50);
                  return piVar6;
                }
                if (cVar1 == '\0') {
                  *(char *)piVar15 = '\x02';
                }
                else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c4fa562;
              }
              goto LAB_0c4fa29e;
            }
          }
          (*pcVar14)(piVar6);
LAB_0c4fa29e:
          FUN_0c4c051c(auStack_50);
          return piVar6;
        }
        iVar7 = FUN_0c4c1004(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar17,uVar13);
        if (iVar7 == 0) goto LAB_0c4fa266;
LAB_0c4fa316:
        uVar18 = FUN_0c4c19b0(param_1,0,uVar17,uVar13,0,3,0,0);
        iVar7 = FUN_0c4c0edc();
        if (iVar7 != 0) {
          FUN_0ca4ef40(3,0,0x2cc25ff4,0x2cc25fd4,0x3b0);
          FUN_0c4c1d40(param_1);
          FUN_0c4c051c(auStack_50);
          (**(code **)(*piVar15 + 4))(piVar15);
          return (int *)0x0;
        }
        iVar7 = FUN_0c4ffe38(param_1,&uStack_5c,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                             &uStack_5c,&uStack_58);
        if (iVar7 != 0) {
          (**(code **)(*piVar6 + 0x2c))(piVar6,(uStack_5c & 0xf) << 0xc | 199,uStack_58,uStack_54);
        }
        if (iVar5 == 0) goto LAB_0c4fa266;
      }
      else {
        iVar7 = FUN_0c4c1004(param_1,uVar4,uVar17,uVar13);
        if (iVar7 != 0) goto LAB_0c4fa316;
      }
      piVar9 = (int *)piVar6[0x12];
      *(undefined1 *)(piVar15 + 9) = 1;
      piVar6[0x12] = (int)piVar15;
      goto joined_r0x0c4fa3be;
    }
    if (iVar7 == 0) {
      iVar7 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      iStack_34 = iVar7;
      iVar8 = func_0x0c597140(iVar7,0x2cc2c700);
    }
    else {
      iVar8 = func_0x0c597140(iVar7,0x2cc2c700);
    }
    if (iVar8 != 0) break;
    uVar20 = FUN_0c4c04a8(auStack_50);
    iVar8 = (int)uVar20;
    iVar5 = iVar3;
    iVar7 = iStack_34;
  } while( true );
  iVar7 = func_0x0c597140(iVar7,0x2cbef4a4);
  uVar17 = uStack_2c;
  uVar13 = uStack_30;
  if (iVar7 == 0) {
    uVar20 = FUN_0c4c1004(param_1);
    if ((int)uVar20 != 0) {
      uVar18 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar20 >> 0x20),uVar13,uVar17);
    }
  }
  goto LAB_0c4fa20c;
}


