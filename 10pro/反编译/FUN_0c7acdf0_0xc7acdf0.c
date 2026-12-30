// FUN_0c7acdf0 @ 0xc7acdf0  (thumb)

undefined4 FUN_0c7acdf0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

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
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uStack_30;
  
  if (param_4[1] - 2 < 2) {
    if (param_2 != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x4c);
joined_r0x0c7acea6:
      if (puVar5 == (undefined4 *)(param_1 + 0x50)) {
        return 1;
      }
      iVar1 = puVar5[4];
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
        goto joined_r0x0c7acea6;
      }
      if (iVar1 < 1) {
        return 1;
      }
      puVar5 = *(undefined4 **)(param_1 + 0x50);
      while( true ) {
        while( true ) {
          if (puVar5 == (undefined4 *)0x0) {
            FUN_0c7a64a4(3,0x2cc8ae40,0x2cc8ae28,0x99,iVar1);
            return 1;
          }
          if ((int)puVar5[4] <= iVar1) break;
          puVar5 = (undefined4 *)*puVar5;
        }
        puVar8 = *(undefined4 **)(param_1 + 0x50);
        puVar13 = (undefined4 *)(param_1 + 0x50);
        if (iVar1 <= (int)puVar5[4]) break;
        puVar5 = (undefined4 *)puVar5[1];
      }
      do {
        while (puVar5 = puVar8, (int)puVar5[4] <= iVar1) {
          if (iVar1 <= (int)puVar5[4]) {
            piVar3 = (int *)*puVar13;
            if (piVar3 == (int *)0x0) goto LAB_0c7ad01e;
            piVar10 = piVar3 + 4;
            goto LAB_0c7acf56;
          }
          puVar13 = puVar5 + 1;
          puVar8 = (undefined4 *)puVar5[1];
          if ((undefined4 *)puVar5[1] == (undefined4 *)0x0) {
            puVar13 = puVar5 + 1;
            goto LAB_0c7ad01e;
          }
        }
        puVar8 = (undefined4 *)*puVar5;
        puVar13 = puVar5;
      } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
LAB_0c7ad01e:
      piVar3 = (int *)FUN_0c689664(0x18);
      piVar10 = piVar3 + 4;
      if (piVar10 != (int *)0x0) {
        piVar3[4] = iVar1;
        piVar3[5] = 0;
      }
      piVar3[2] = (int)puVar5;
      *piVar3 = 0;
      piVar3[1] = 0;
      *puVar13 = piVar3;
      iVar1 = **(int **)(param_1 + 0x4c);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x4c) = iVar1;
        piVar3 = (int *)*puVar13;
      }
      piVar11 = *(int **)(param_1 + 0x50);
      bVar16 = piVar11 == piVar3;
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
            if ((piVar4 != (int *)0x0) && ((char)piVar4[3] == '\0')) goto LAB_0c7ad06c;
            piVar11 = (int *)*piVar6;
            if (piVar3 == piVar11) {
              iVar1 = piVar11[1];
              *piVar6 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar11[2] = (int)piVar9;
              piVar3 = (int *)*piVar9;
              if (piVar6 == piVar3) {
                *piVar9 = (int)piVar11;
              }
              if (piVar6 != piVar3) {
                piVar9[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar6;
              piVar6[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar6 = piVar11;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar11 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar1 = *piVar11;
            piVar9[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
            }
            puVar5 = (undefined4 *)piVar9[2];
            piVar11[2] = (int)puVar5;
            piVar3 = (int *)*puVar5;
            if (piVar3 == piVar9) {
              *puVar5 = piVar11;
            }
            if (piVar3 != piVar9) {
              puVar5[1] = piVar11;
            }
            *piVar11 = (int)piVar9;
            piVar9[2] = (int)piVar11;
            break;
          }
          piVar4 = (int *)piVar9[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            piVar11 = piVar6;
            if (piVar3 != (int *)*piVar6) {
              piVar11 = (int *)piVar6[1];
              iVar1 = *piVar11;
              piVar6[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar11[2] = (int)piVar9;
              piVar3 = (int *)*piVar9;
              if (piVar6 == piVar3) {
                *piVar9 = (int)piVar11;
              }
              if (piVar6 != piVar3) {
                piVar9[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar6;
              piVar6[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar14 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar1 = *(int *)(iVar14 + 4);
            *piVar9 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
            }
            piVar11 = (int *)piVar9[2];
            *(int **)(iVar14 + 8) = piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar3 == piVar9) {
              *piVar11 = iVar14;
            }
            if (piVar3 != piVar9) {
              piVar11[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar9;
            piVar9[2] = iVar14;
            break;
          }
LAB_0c7ad06c:
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar11 == piVar9;
          *(undefined1 *)(piVar4 + 3) = 1;
        } while (piVar11 != piVar9);
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c7acf56:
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
                FUN_0c688864(piVar3,0x10);
                piVar3 = piVar10;
              }
              return 1;
            }
            return 1;
          }
          piVar11 = (int *)piVar10[2];
          uVar12 = piVar10[3];
          uVar15 = *puVar5;
          if (0xfffffff4 < uVar12) break;
LAB_0c7acf68:
          piVar10 = (int *)piVar10[1];
        }
        FUN_0c2147f8(uVar15,piVar3,piVar11,uVar12);
        iVar1 = *piVar11;
        *piVar11 = iVar1 + -1;
        piVar3 = extraout_r1_01;
        if (0 < iVar1 + -1) goto LAB_0c7acf68;
        FUN_0c1bad94(uVar15,extraout_r1_01,piVar11,uVar12);
        piVar10 = (int *)piVar10[1];
        piVar3 = extraout_r1_02;
      } while( true );
    }
  }
  else {
    uVar17 = FUN_0c1bda88(param_3,param_4[1] - 2,*param_4);
    if ((int)uVar17 == 0) {
      iVar1 = DhB(param_3,(int)((ulonglong)uVar17 >> 0x20),*param_4,param_4[1]);
      if (iVar1 == 0) {
        FUN_0c7a64a4(3,0x2cc8ac04,0x2cc8ae28,0x1b0);
        return 0;
      }
      iVar1 = FUN_0c7b1728(param_3,param_4);
      if (iVar1 != 0) {
        iVar14 = 0;
        do {
          uVar18 = on_unsub_event_v2(param_3,param_4,iVar14);
          uVar15 = (undefined4)(uVar18 >> 0x20);
          piVar3 = (int *)uVar18;
          iVar2 = FUN_0c1bda88(param_3,uVar15,piVar3,uVar15);
          if (iVar2 == 0) {
            FUN_0c7a64a4(3,0x2cc8c288,0x2cc8ae28,0x1a7);
            if (uVar18 < 0xfffffff500000000) {
              return 0;
            }
            FUN_0c2147f8(param_3,extraout_r1_03,piVar3,uVar15);
            iVar1 = *piVar3;
            *piVar3 = iVar1 + -1;
            if (iVar1 + -1 < 1) {
              FUN_0c1bad94(param_3,extraout_r1_04,piVar3,uVar15);
              return 0;
            }
            return 0;
          }
          uStack_30 = uVar18;
          FUN_0c7acae4(param_1 + 0x48,param_2,&uStack_30);
          if (0xfffffff4ffffffff < uVar18) {
            FUN_0c2147f8(param_3,extraout_r1,piVar3,uVar15);
            iVar2 = *piVar3;
            *piVar3 = iVar2 + -1;
            if (iVar2 + -1 < 1) {
              FUN_0c1bad94(param_3,extraout_r1_00,piVar3,uVar15);
            }
          }
          iVar14 = iVar14 + 1;
        } while (iVar1 != iVar14);
      }
    }
    else {
      uStack_30._0_4_ = *param_4;
      uStack_30._4_4_ = param_4[1];
      FUN_0c7acae4(param_1 + 0x48,param_2,&uStack_30);
    }
  }
  return 1;
}


