// FUN_0c4f98b0 @ 0xc4f98b0  (thumb)

int * FUN_0c4f98b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int extraout_r1;
  undefined4 uVar13;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar14;
  int *piVar15;
  code *pcVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  int iStack_70;
  undefined4 uStack_6c;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar19 = FUN_0c4c0ef4(param_3,param_4);
  if ((int)uVar19 == 0) {
    iVar3 = FUN_0c4f0f80(param_1,(int)((ulonglong)uVar19 >> 0x20),param_3,param_4);
    if ((*(int *)(iVar3 + 0x148) == 0) || (iVar4 = FUN_0c4ee058(), iVar4 == 0)) {
      piVar5 = (int *)FUN_0c9c1e5c(0x70);
      if (piVar5 != (int *)0x0) {
        FUN_0c4d6208(piVar5,0);
      }
      FUN_0c4c9630(iVar3,piVar5);
      uVar19 = FUN_0c9c1e5c(0x28);
      uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
      piVar17 = (int *)uVar19;
      if (piVar17 != (int *)0x0) {
        *piVar17 = 0x2cdb9598;
        uVar19 = FUN_0c4f697c();
        uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
        piVar17[6] = 0;
        *piVar17 = 0x2cdb98c8;
        piVar17[1] = (int)uVar19;
        *(undefined2 *)(piVar17 + 9) = 0;
        piVar17[4] = 0;
        piVar17[5] = 3;
        piVar17[2] = param_1;
        piVar17[8] = iVar3;
      }
      uVar20 = FUN_0c4c1a20(param_1,uVar11,param_7,param_8);
      uVar13 = (undefined4)(uVar20 >> 0x20);
      piVar6 = (int *)uVar20;
      uVar11 = uVar13;
      if (0xfffffff4 < (uint)piVar17[5]) {
        FUN_0c4c1044(piVar17[6],uVar13,piVar17[4]);
        uVar11 = extraout_r1_01;
      }
      *(ulonglong *)(piVar17 + 4) = uVar20;
      if (uVar20 < 0xfffffff500000000) {
        piVar17[6] = param_1;
      }
      else {
        *piVar6 = *piVar6 + 1;
        piVar17[6] = param_1;
        FUN_0c4c1044(param_1,uVar11,piVar6,uVar13);
      }
      FUN_0c4c0444(auStack_50,param_1,param_5,param_6);
      uVar19 = 0x300000000;
      iStack_70 = 0;
LAB_0c4f9976:
      uVar21 = FUN_0c4c04a8(auStack_50);
      do {
        uVar12 = (uint)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 == 0) {
          uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uStack_6c = (undefined4)uVar19;
          if ((iStack_70 == 0) &&
             ((*(int *)(iVar3 + 0x188) == 0 ||
              (uVar14 = (*(int *)(iVar3 + 0x188) + *(int *)(iVar3 + 0x184)) - 1,
              uVar12 = uVar14 >> 0xc,
              *(char *)(*(int *)(*(int *)(iVar3 + 0x178) + uVar12 * 4) + (uVar14 & 0xfff)) == '\0'))
             )) {
            piVar6 = (int *)FUN_0c9c1e5c(0x40);
            if (piVar6 != (int *)0x0) {
              piVar6[2] = 0;
              *piVar6 = 0x2cdb9938;
              piVar6[1] = 0;
              if (piVar5 == (int *)0x0) {
                piVar15 = (int *)0x0;
              }
              else {
                piVar15 = piVar5 + 2;
              }
              piVar6[5] = (int)piVar15;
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
            piVar15 = piVar6 + 4;
            uVar19 = FUN_0c4c1a20(param_1,piVar15,uStack_6c,uVar11);
            uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
            uVar21 = FUN_0c9c1e5c(0x28);
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            puVar7 = (undefined4 *)uVar21;
            puVar18 = (undefined4 *)0x10;
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[1] = 0;
              puVar7[2] = 0;
              puVar18 = puVar7 + 4;
              *puVar7 = 0x2cdb991c;
              FUN_0c4efbb0(puVar18,piVar6[7],(int)uVar19,uVar13,0x300000000);
              iVar3 = extraout_r1;
            }
            piVar8 = (int *)piVar6[0xc];
            piVar6[0xb] = (int)puVar18;
            piVar6[0xc] = (int)puVar7;
            if (piVar8 != (int *)0x0) {
              iVar4 = piVar8[1];
              iVar3 = iVar4 + -1;
              piVar8[1] = iVar3;
              if (iVar4 == 0) {
                (**(code **)(*piVar8 + 8))();
                FUN_0c9c1c5c(piVar8);
                iVar3 = extraout_r1_02;
              }
            }
            FUN_0c4c1044(piVar6[7],iVar3,(int)uVar19,uVar13);
            (**(code **)(piVar6[4] + 0x14))(piVar15,param_1,0xd9);
            piVar8 = piVar6 + 1;
            do {
              ExclusiveAccess(piVar8);
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
            do {
              ExclusiveAccess(piVar8);
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = *piVar8 + 1;
            piVar9 = (int *)piVar5[0x10];
            piVar5[0xf] = (int)piVar15;
            piVar5[0x10] = (int)piVar6;
            if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)(*piVar9 + 8))();
              FUN_0c9c1c5c(piVar9);
            }
            iVar3 = *piVar8;
            *piVar8 = iVar3 + -1;
            if (iVar3 == 0) {
              (**(code **)(*piVar6 + 8))(piVar6);
              FUN_0c9c1c5c(piVar6);
            }
            iVar3 = *piVar8;
            *piVar8 = iVar3 + -1;
            uVar13 = 0;
            if (iVar3 == 0) {
              (**(code **)(*piVar6 + 8))(piVar6);
              FUN_0c9c1c5c(piVar6);
              uVar13 = extraout_r1_03;
            }
          }
          else {
            *(undefined1 *)(piVar17 + 9) = 1;
            uVar19 = FUN_0c4c1004(param_1,uVar12,uStack_6c,uVar11);
            uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) {
              uVar19 = FUN_0c4c19b0(param_1,0,uStack_6c,uVar11,0,3,0,0);
              iVar3 = FUN_0c4c0edc();
              if (iVar3 != 0) {
                FUN_0ca4ef40(3,0,0x2cc25ef0,0x2cc25e90,0x331);
                FUN_0c4c1d40(param_1);
                FUN_0c4c051c(auStack_50);
                (**(code **)(*piVar17 + 4))(piVar17);
                return (int *)0x0;
              }
              uVar19 = FUN_0c4ffe38(param_1,&uStack_5c,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20),
                                    &uStack_5c,&uStack_58);
              uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 != 0) {
                (**(code **)(*piVar5 + 0x2c))
                          (piVar5,(uStack_5c & 0xf) << 0xc | 0xd9,uStack_58,uStack_54);
                uVar13 = extraout_r1_00;
              }
            }
          }
          FUN_0c4c1044(param_1,uVar13,uStack_6c,uVar11);
          piVar6 = (int *)piVar5[0x12];
          piVar5[0x12] = (int)piVar17;
          if (piVar6 == (int *)0x0) {
            pcVar16 = *(code **)(*piVar5 + 0x44);
            if (pcVar16 == (code *)&UNK_0c4c7ccd) goto LAB_0c4f9b54;
          }
          else {
            (**(code **)(*piVar6 + 4))();
            pcVar16 = *(code **)(*piVar5 + 0x44);
            if (pcVar16 == (code *)&UNK_0c4c7ccd) {
              piVar17 = (int *)piVar5[0x12];
              if (piVar17 == (int *)0x0) goto LAB_0c4f9b64;
LAB_0c4f9b54:
              iVar3 = (**(code **)(*piVar17 + 8))(piVar17,piVar5);
              if (iVar3 != 0) {
                piVar17 = piVar5 + 0xe;
                cVar1 = (char)*piVar17;
                if (cVar1 == '\x04') {
                  *(char *)piVar17 = '\x02';
LAB_0c4f9cea:
                  FUN_0c4d564c(piVar5);
                  FUN_0c4c051c(auStack_50);
                  return piVar5;
                }
                if (cVar1 == '\0') {
                  *(char *)piVar17 = '\x02';
                }
                else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c4f9cea;
              }
              goto LAB_0c4f9b64;
            }
          }
          (*pcVar16)(piVar5);
LAB_0c4f9b64:
          FUN_0c4c051c(auStack_50);
          return piVar5;
        }
        if (iStack_34 == 0) {
          iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        uVar13 = uStack_2c;
        uVar11 = uStack_30;
        iVar4 = iStack_34;
        uVar21 = func_0x0c597140(iStack_34,0x2cbbe1a8);
        if ((int)uVar21 != 0) goto LAB_0c4f9bfe;
        uVar19 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar21 >> 0x20),uVar11,uVar13);
        uVar21 = FUN_0c4c04a8(auStack_50);
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc25eac,0x2cc25e90,0x305,0x2cc25e90);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc25dbc,0x2cc25e90,0x2ff,0x2cc25e90);
  }
  return (int *)0x0;
LAB_0c4f9bfe:
  iVar10 = func_0x0c597140(iVar4,0x2cd0096c);
  if (iVar10 == 0) {
    *(undefined1 *)((int)piVar17 + 0x25) = 1;
  }
  else {
    uVar21 = func_0x0c597140(iVar4,0x2cbbe930);
    if ((int)uVar21 == 0) {
      iStack_70 = FUN_0c4f6de0(param_1,(int)((ulonglong)uVar21 >> 0x20),param_5,param_6,0x2cbbd41c);
    }
  }
  goto LAB_0c4f9976;
}


