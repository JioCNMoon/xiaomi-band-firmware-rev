// FUN_0c37b218 @ 0xc37b218  (thumb)

undefined4 FUN_0c37b218(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_68 [68];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08eb4,0x2cc08ea8);
    return 0x16;
  }
  FUN_0c382f08(auStack_68,param_1);
  iVar1 = FUN_0c387e48(auStack_68,param_3);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    iVar1 = FUN_0c382fac(auStack_68,param_2);
    piVar12 = (int *)(param_1 + 0x28);
    piVar6 = (int *)*piVar12;
    uVar4 = *param_2;
    uVar2 = param_2[1];
    uVar13 = 0;
    piVar3 = piVar12;
    if (piVar6 != (int *)0x0) {
      do {
        iVar10 = piVar6[5];
        if ((int)((iVar10 - uVar2) - (uint)((uint)piVar6[4] < uVar4)) < 0 ==
            (SBORROW4(iVar10,uVar2) != SBORROW4(iVar10 - uVar2,(uint)((uint)piVar6[4] < uVar4)))) {
          piVar7 = (int *)*piVar6;
          piVar3 = piVar6;
        }
        else {
          piVar7 = (int *)piVar6[1];
        }
        piVar6 = piVar7;
      } while (piVar7 != (int *)0x0);
      if (((piVar3 != piVar12) &&
          (iVar10 = piVar3[5],
          (int)((uVar2 - iVar10) - (uint)(uVar4 < (uint)piVar3[4])) < 0 ==
          (SBORROW4(uVar2,iVar10) != SBORROW4(uVar2 - iVar10,(uint)(uVar4 < (uint)piVar3[4]))))) &&
         (piVar3[6] != 0)) goto LAB_0c37f5c0;
    }
    piVar3 = (int *)FUN_0c38c840(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3858ec(auStack_68,piVar3,0);
      if (iVar1 != 0) {
        if (piVar3 != (int *)0x0) goto LAB_0c37f5f6;
        goto LAB_0c37f600;
      }
    }
    else {
      uVar2 = param_2[1];
      if (*(code **)(*piVar3 + 0xc) == (code *)&UNK_0c37b491) {
        piVar3[2] = *param_2;
        piVar3[3] = uVar2;
      }
      else {
        (**(code **)(*piVar3 + 0xc))();
      }
      iVar1 = FUN_0c3858ec(auStack_68,piVar3,0);
      if (iVar1 != 0) {
LAB_0c37f5f6:
        (**(code **)(*piVar3 + 4))(piVar3);
        goto LAB_0c37f600;
      }
    }
    *(undefined1 *)(param_1 + 0x94) = 1;
    if (*(code **)(*piVar3 + 8) == (code *)&UNK_0c37b481) {
      uVar15 = *(undefined8 *)(piVar3 + 2);
    }
    else {
      uVar15 = (**(code **)(*piVar3 + 8))(piVar3);
    }
    iVar1 = (int)((ulonglong)uVar15 >> 0x20);
    uVar2 = (uint)uVar15;
    piVar6 = *(int **)(param_1 + 0x28);
    piVar7 = piVar12;
    if (piVar6 != (int *)0x0) {
      uVar4 = piVar6[4];
      iVar10 = piVar6[5];
      if ((int)((iVar1 - iVar10) - (uint)(uVar2 < uVar4)) < 0 ==
          (SBORROW4(iVar1,iVar10) != SBORROW4(iVar1 - iVar10,(uint)(uVar2 < uVar4))))
      goto LAB_0c37f4bc;
      while (piVar8 = (int *)*piVar6, piVar12 = piVar6, piVar7 = piVar6, piVar8 != (int *)0x0) {
        while( true ) {
          uVar4 = piVar8[4];
          iVar10 = piVar8[5];
          piVar6 = piVar8;
          if ((int)((iVar1 - iVar10) - (uint)(uVar2 < uVar4)) < 0 !=
              (SBORROW4(iVar1,iVar10) != SBORROW4(iVar1 - iVar10,(uint)(uVar2 < uVar4)))) break;
LAB_0c37f4bc:
          piVar12 = piVar6;
          if ((int)((iVar10 - iVar1) - (uint)(uVar4 < uVar2)) < 0 ==
              (SBORROW4(iVar10,iVar1) != SBORROW4(iVar10 - iVar1,(uint)(uVar4 < uVar2)))) {
            if (*piVar7 != 0) goto LAB_0c37f612;
            goto LAB_0c37f4d0;
          }
          piVar8 = (int *)piVar6[1];
          piVar7 = piVar6 + 1;
          if (piVar8 == (int *)0x0) {
            piVar7 = piVar6 + 1;
            goto LAB_0c37f4d0;
          }
        }
      }
    }
LAB_0c37f4d0:
    piVar6 = (int *)FUN_0c9c1e5c(0x20);
    if (piVar6 != (int *)0xfffffff0) {
      *(undefined8 *)(piVar6 + 4) = uVar15;
      piVar6[6] = (int)piVar3;
    }
    piVar6[2] = (int)piVar12;
    *piVar6 = 0;
    piVar6[1] = 0;
    *piVar7 = (int)piVar6;
    iVar1 = **(int **)(param_1 + 0x24);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x24) = iVar1;
      piVar6 = (int *)*piVar7;
    }
    piVar12 = *(int **)(param_1 + 0x28);
    bVar14 = piVar6 == piVar12;
    if (bVar14) {
      iVar1 = 1;
    }
    uVar5 = (undefined1)iVar1;
    if (!bVar14) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar5;
    if (!bVar14) {
      do {
        piVar7 = (int *)piVar6[2];
        if ((char)piVar7[3] != '\0') break;
        piVar9 = (int *)piVar7[2];
        piVar8 = (int *)*piVar9;
        if (piVar7 == piVar8) {
          piVar8 = (int *)piVar9[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar7 != piVar6) {
              piVar12 = (int *)piVar7[1];
              iVar1 = *piVar12;
              piVar7[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar7;
                piVar9 = (int *)piVar7[2];
              }
              piVar12[2] = (int)piVar9;
              piVar6 = (int *)*piVar9;
              if (piVar7 == piVar6) {
                *piVar9 = (int)piVar12;
              }
              if (piVar7 != piVar6) {
                piVar9[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar7;
              piVar7[2] = (int)piVar12;
              piVar9 = (int *)piVar12[2];
              piVar7 = piVar12;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar10 = *piVar9;
            iVar1 = *(int *)(iVar10 + 4);
            *piVar9 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
            }
            piVar6 = (int *)piVar9[2];
            *(int **)(iVar10 + 8) = piVar6;
            piVar12 = (int *)*piVar6;
            if (piVar12 == piVar9) {
              *piVar6 = iVar10;
            }
            if (piVar12 != piVar9) {
              piVar6[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar9;
            piVar9[2] = iVar10;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar7 == piVar6) {
            iVar1 = piVar6[1];
            *piVar7 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar7;
              piVar9 = (int *)piVar7[2];
            }
            piVar6[2] = (int)piVar9;
            piVar12 = (int *)*piVar9;
            if (piVar7 == piVar12) {
              *piVar9 = (int)piVar6;
            }
            if (piVar7 != piVar12) {
              piVar9[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar7;
            piVar7[2] = (int)piVar6;
            piVar9 = (int *)piVar6[2];
            piVar7 = piVar6;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 0;
          piVar12 = (int *)piVar9[1];
          iVar1 = *piVar12;
          piVar9[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar9;
          }
          puVar11 = (undefined4 *)piVar9[2];
          piVar12[2] = (int)puVar11;
          piVar6 = (int *)*puVar11;
          if (piVar6 == piVar9) {
            *puVar11 = piVar12;
          }
          if (piVar6 != piVar9) {
            puVar11[1] = piVar12;
          }
          *piVar12 = (int)piVar9;
          piVar9[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar12 == piVar9;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar6 = piVar9;
      } while (piVar12 != piVar9);
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
LAB_0c37f612:
    if (*(code **)(*piVar3 + 8) == (code *)&UNK_0c37b481) {
      uVar15 = *(undefined8 *)(piVar3 + 2);
    }
    else {
      uVar15 = (**(code **)(*piVar3 + 8))(piVar3);
    }
    *(undefined8 *)param_2 = uVar15;
    (**(code **)(*piVar3 + 0x54))(piVar3,1);
    *(undefined1 *)(param_1 + 0x94) = 0;
  }
  else {
LAB_0c37f600:
    uVar13 = 0x16;
  }
LAB_0c37f5c0:
  FUN_0c382f60(auStack_68);
  return uVar13;
}


