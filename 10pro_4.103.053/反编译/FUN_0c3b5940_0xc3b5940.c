// FUN_0c3b5940 @ 0xc3b5940  (thumb)

undefined4 FUN_0c3b5940(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uStack_30;
  
  if (param_4[1] - 2 < 2) {
    if (param_2 != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x5c);
joined_r0x0c3b59f4:
      if (puVar5 == (undefined4 *)(param_1 + 0x60)) {
        return 1;
      }
      if (param_2 != *(int *)(puVar5[5] + 4)) {
        puVar8 = (undefined4 *)puVar5[1];
        if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) {
          do {
            puVar8 = (undefined4 *)puVar5[2];
            bVar16 = puVar5 == (undefined4 *)*puVar8;
            puVar5 = puVar8;
            if (bVar16) break;
            puVar5 = (undefined4 *)puVar8[2];
          } while (puVar8 != (undefined4 *)*puVar5);
        }
        else {
          do {
            puVar5 = puVar8;
            puVar8 = (undefined4 *)*puVar5;
          } while (puVar8 != (undefined4 *)0x0);
        }
        goto joined_r0x0c3b59f4;
      }
      iVar1 = puVar5[4];
      func_0x0c597140(*(undefined4 *)(param_2 + 8));
      if (iVar1 < 1) {
        return 1;
      }
      puVar5 = *(undefined4 **)(param_1 + 0x60);
      while( true ) {
        while( true ) {
          if (puVar5 == (undefined4 *)0x0) {
            FUN_0c3ae2a8(3,0x2cc0e668,0x2cc0e650,0x9a,iVar1);
            return 1;
          }
          if ((int)puVar5[4] <= iVar1) break;
          puVar5 = (undefined4 *)*puVar5;
        }
        puVar8 = *(undefined4 **)(param_1 + 0x60);
        puVar12 = (undefined4 *)(param_1 + 0x60);
        if (iVar1 <= (int)puVar5[4]) break;
        puVar5 = (undefined4 *)puVar5[1];
      }
      do {
        while (puVar5 = puVar8, (int)puVar5[4] <= iVar1) {
          if (iVar1 <= (int)puVar5[4]) {
            piVar3 = (int *)*puVar12;
            if (piVar3 == (int *)0x0) goto LAB_0c3b5b72;
            piVar10 = piVar3 + 4;
            goto LAB_0c3b5aae;
          }
          puVar12 = puVar5 + 1;
          puVar8 = (undefined4 *)puVar5[1];
          if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) {
            puVar12 = puVar5 + 1;
            goto LAB_0c3b5b72;
          }
        }
        puVar8 = (undefined4 *)*puVar5;
        puVar12 = puVar5;
      } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
LAB_0c3b5b72:
      piVar3 = (int *)FUN_0c9c1e5c(0x18);
      piVar10 = piVar3 + 4;
      if (piVar10 != (int *)0x0) {
        piVar3[4] = iVar1;
        piVar3[5] = 0;
      }
      piVar3[2] = (int)puVar5;
      *piVar3 = 0;
      piVar3[1] = 0;
      *puVar12 = piVar3;
      iVar1 = **(int **)(param_1 + 0x5c);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x5c) = iVar1;
        piVar3 = (int *)*puVar12;
      }
      piVar13 = *(int **)(param_1 + 0x60);
      bVar16 = piVar3 == piVar13;
      if (bVar16) {
        iVar1 = 1;
      }
      uVar7 = (undefined1)iVar1;
      if (!bVar16) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar7;
      piVar9 = piVar3;
      if (!bVar16) {
        do {
          piVar3 = piVar9;
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[3] != '\0') break;
          piVar9 = (int *)piVar6[2];
          piVar4 = (int *)*piVar9;
          if (piVar6 != piVar4) {
            if ((piVar4 != (int *)0x0) && ((char)piVar4[3] == '\0')) goto LAB_0c3b5bc0;
            piVar13 = (int *)*piVar6;
            if (piVar3 == piVar13) {
              iVar1 = piVar13[1];
              *piVar6 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar13[2] = (int)piVar9;
              piVar3 = (int *)*piVar9;
              if (piVar6 == piVar3) {
                *piVar9 = (int)piVar13;
              }
              if (piVar6 != piVar3) {
                piVar9[1] = (int)piVar13;
              }
              piVar13[1] = (int)piVar6;
              piVar6[2] = (int)piVar13;
              piVar9 = (int *)piVar13[2];
              piVar6 = piVar13;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar13 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar1 = *piVar13;
            piVar9[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
            }
            puVar5 = (undefined4 *)piVar9[2];
            piVar13[2] = (int)puVar5;
            piVar3 = (int *)*puVar5;
            if (piVar3 == piVar9) {
              *puVar5 = piVar13;
            }
            if (piVar3 != piVar9) {
              puVar5[1] = piVar13;
            }
            *piVar13 = (int)piVar9;
            piVar9[2] = (int)piVar13;
            break;
          }
          piVar4 = (int *)piVar9[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            piVar13 = piVar6;
            if (piVar3 != (int *)*piVar6) {
              piVar13 = (int *)piVar6[1];
              iVar1 = *piVar13;
              piVar6[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar13[2] = (int)piVar9;
              piVar3 = (int *)*piVar9;
              if (piVar6 == piVar3) {
                *piVar9 = (int)piVar13;
              }
              if (piVar6 != piVar3) {
                piVar9[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar6;
              piVar6[2] = (int)piVar13;
              piVar9 = (int *)piVar13[2];
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar14 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar1 = *(int *)(iVar14 + 4);
            *piVar9 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
            }
            piVar13 = (int *)piVar9[2];
            *(int **)(iVar14 + 8) = piVar13;
            piVar3 = (int *)*piVar13;
            if (piVar3 == piVar9) {
              *piVar13 = iVar14;
            }
            if (piVar3 != piVar9) {
              piVar13[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar9;
            piVar9[2] = iVar14;
            break;
          }
LAB_0c3b5bc0:
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar13 == piVar9;
          *(undefined1 *)(piVar4 + 3) = 1;
        } while (piVar13 != piVar9);
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3b5aae:
      puVar5 = (undefined4 *)piVar10[1];
      piVar10 = (int *)puVar5[3];
      do {
        while( true ) {
          if (piVar10 == puVar5 + 2) {
            if (puVar5[4] != 0) {
              piVar3 = (int *)puVar5[3];
              piVar10 = *(int **)(puVar5[2] + 4);
              *(int **)(*piVar3 + 4) = piVar10;
              *piVar10 = *piVar3;
              puVar5[4] = 0;
              while (puVar5 + 2 != piVar3) {
                piVar10 = (int *)piVar3[1];
                FUN_0c9c1eac(piVar3,0x10);
                piVar3 = piVar10;
              }
              return 1;
            }
            return 1;
          }
          piVar13 = (int *)piVar10[2];
          uVar11 = piVar10[3];
          uVar15 = *puVar5;
          if (0xfffffff4 < uVar11) break;
LAB_0c3b5ac0:
          piVar10 = (int *)piVar10[1];
        }
        FUN_0c271450(uVar15,piVar3,piVar13,uVar11);
        iVar1 = *piVar13;
        *piVar13 = iVar1 + -1;
        piVar3 = extraout_r1_01;
        if (0 < iVar1 + -1) goto LAB_0c3b5ac0;
        FUN_0c217620(uVar15,extraout_r1_01,piVar13,uVar11);
        piVar10 = (int *)piVar10[1];
        piVar3 = extraout_r1_02;
      } while( true );
    }
  }
  else {
    uVar17 = FUN_0c21a3b0(param_3,param_4[1] - 2,*param_4);
    if ((int)uVar17 == 0) {
      iVar1 = FUN_0c25c7d8(param_3,(int)((ulonglong)uVar17 >> 0x20),*param_4,param_4[1]);
      if (iVar1 == 0) {
        FUN_0c3ae2a8(3,0x2cc0e420,0x2cc0e650,0x1bd);
        return 0;
      }
      iVar1 = FUN_0c3b66e0(param_3,param_4);
      if (iVar1 != 0) {
        iVar14 = 0;
        do {
          uVar18 = FUN_0c3b675c(param_3,param_4,iVar14);
          uVar15 = (undefined4)(uVar18 >> 0x20);
          piVar3 = (int *)uVar18;
          iVar2 = FUN_0c21a3b0(param_3,uVar15,piVar3,uVar15);
          if (iVar2 == 0) {
            FUN_0c3ae2a8(3,0x2cc0fd5c,0x2cc0e650,0x1b4);
            if (uVar18 < 0xfffffff500000000) {
              return 0;
            }
            FUN_0c271450(param_3,extraout_r1_03,piVar3,uVar15);
            iVar1 = *piVar3;
            *piVar3 = iVar1 + -1;
            if (iVar1 + -1 < 1) {
              FUN_0c217620(param_3,extraout_r1_04,piVar3,uVar15);
              return 0;
            }
            return 0;
          }
          uStack_30 = uVar18;
          FUN_0c3b563c(param_1 + 0x58,param_2,&uStack_30);
          if (0xfffffff4ffffffff < uVar18) {
            FUN_0c271450(param_3,extraout_r1,piVar3,uVar15);
            iVar2 = *piVar3;
            *piVar3 = iVar2 + -1;
            if (iVar2 + -1 < 1) {
              FUN_0c217620(param_3,extraout_r1_00,piVar3,uVar15);
            }
          }
          iVar14 = iVar14 + 1;
        } while (iVar1 != iVar14);
      }
    }
    else {
      uStack_30._0_4_ = *param_4;
      uStack_30._4_4_ = param_4[1];
      FUN_0c3b563c(param_1 + 0x58,param_2,&uStack_30);
    }
  }
  return 1;
}


