// FUN_0c790000 @ 0xc790000  (thumb)

undefined4 FUN_0c790000(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_68 [68];
  
  miwear_net_send_data(auStack_68,param_1);
  iVar1 = FUN_0c797a18(auStack_68,param_3);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    iVar1 = FUN_0c793cac(auStack_68,param_2);
    piVar11 = (int *)(param_1 + 0x28);
    piVar5 = (int *)*piVar11;
    uVar3 = *param_2;
    uVar13 = param_2[1];
    uVar12 = 0;
    piVar2 = piVar11;
    if (piVar5 != (int *)0x0) {
      do {
        iVar9 = piVar5[5];
        if ((int)((iVar9 - uVar13) - (uint)((uint)piVar5[4] < uVar3)) < 0 ==
            (SBORROW4(iVar9,uVar13) != SBORROW4(iVar9 - uVar13,(uint)((uint)piVar5[4] < uVar3)))) {
          piVar6 = (int *)*piVar5;
          piVar2 = piVar5;
        }
        else {
          piVar6 = (int *)piVar5[1];
        }
        piVar5 = piVar6;
      } while (piVar6 != (int *)0x0);
      if (((piVar2 != piVar11) &&
          (iVar9 = piVar2[5],
          (int)((uVar13 - iVar9) - (uint)(uVar3 < (uint)piVar2[4])) < 0 ==
          (SBORROW4(uVar13,iVar9) != SBORROW4(uVar13 - iVar9,(uint)(uVar3 < (uint)piVar2[4]))))) &&
         (piVar2[6] != 0)) {
        FUN_0c130d20(4,0x2cc86f28,0x2cc86f1c,0x2cc86f18,uVar3,uVar13);
        goto LAB_0c7901fc;
      }
    }
    piVar2 = (int *)FUN_0c79c114(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c795878(auStack_68,piVar2,0);
      if (iVar1 != 0) {
        if (piVar2 != (int *)0x0) goto LAB_0c790226;
        goto LAB_0c790230;
      }
    }
    else {
      uVar3 = param_2[1];
      if (*(code **)(*piVar2 + 0xc) == (code *)&UNK_0c84c0a5) {
        piVar2[2] = *param_2;
        piVar2[3] = uVar3;
      }
      else {
        (**(code **)(*piVar2 + 0xc))();
      }
      iVar1 = FUN_0c795878(auStack_68,piVar2,0);
      if (iVar1 != 0) {
LAB_0c790226:
        (**(code **)(*piVar2 + 4))(piVar2);
        goto LAB_0c790230;
      }
    }
    *(undefined1 *)(param_1 + 0x94) = 1;
    if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c84c095) {
      uVar15 = *(undefined8 *)(piVar2 + 2);
    }
    else {
      uVar15 = (**(code **)(*piVar2 + 8))(piVar2);
    }
    iVar1 = (int)((ulonglong)uVar15 >> 0x20);
    uVar3 = (uint)uVar15;
    piVar5 = *(int **)(param_1 + 0x28);
    piVar6 = piVar11;
    if (piVar5 != (int *)0x0) {
      uVar13 = piVar5[4];
      iVar9 = piVar5[5];
      if ((int)((iVar1 - iVar9) - (uint)(uVar3 < uVar13)) < 0 ==
          (SBORROW4(iVar1,iVar9) != SBORROW4(iVar1 - iVar9,(uint)(uVar3 < uVar13))))
      goto LAB_0c7900f2;
      while (piVar7 = (int *)*piVar5, piVar11 = piVar5, piVar6 = piVar5, piVar7 != (int *)0x0) {
        while( true ) {
          uVar13 = piVar7[4];
          iVar9 = piVar7[5];
          piVar5 = piVar7;
          if ((int)((iVar1 - iVar9) - (uint)(uVar3 < uVar13)) < 0 !=
              (SBORROW4(iVar1,iVar9) != SBORROW4(iVar1 - iVar9,(uint)(uVar3 < uVar13)))) break;
LAB_0c7900f2:
          piVar11 = piVar5;
          if ((int)((iVar9 - iVar1) - (uint)(uVar13 < uVar3)) < 0 ==
              (SBORROW4(iVar9,iVar1) != SBORROW4(iVar9 - iVar1,(uint)(uVar13 < uVar3)))) {
            if (*piVar6 != 0) goto LAB_0c790242;
            goto LAB_0c790106;
          }
          piVar7 = (int *)piVar5[1];
          piVar6 = piVar5 + 1;
          if (piVar7 == (int *)0x0) {
            piVar6 = piVar5 + 1;
            goto LAB_0c790106;
          }
        }
      }
    }
LAB_0c790106:
    piVar5 = (int *)FUN_0c689664(0x20);
    if (piVar5 != (int *)0xfffffff0) {
      *(undefined8 *)(piVar5 + 4) = uVar15;
      piVar5[6] = (int)piVar2;
    }
    piVar5[2] = (int)piVar11;
    *piVar5 = 0;
    piVar5[1] = 0;
    *piVar6 = (int)piVar5;
    iVar1 = **(int **)(param_1 + 0x24);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x24) = iVar1;
      piVar5 = (int *)*piVar6;
    }
    piVar11 = *(int **)(param_1 + 0x28);
    bVar14 = piVar5 == piVar11;
    if (bVar14) {
      iVar1 = 1;
    }
    uVar4 = (undefined1)iVar1;
    if (!bVar14) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar4;
    if (!bVar14) {
      do {
        piVar6 = (int *)piVar5[2];
        if ((char)piVar6[3] != '\0') break;
        piVar8 = (int *)piVar6[2];
        piVar7 = (int *)*piVar8;
        if (piVar6 == piVar7) {
          piVar7 = (int *)piVar8[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar6 != piVar5) {
              piVar11 = (int *)piVar6[1];
              iVar1 = *piVar11;
              piVar6[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar6;
                piVar8 = (int *)piVar6[2];
              }
              piVar11[2] = (int)piVar8;
              piVar5 = (int *)*piVar8;
              if (piVar6 == piVar5) {
                *piVar8 = (int)piVar11;
              }
              if (piVar6 != piVar5) {
                piVar8[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar6;
              piVar6[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar6 = piVar11;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar9 = *piVar8;
            iVar1 = *(int *)(iVar9 + 4);
            *piVar8 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
            }
            piVar5 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar5;
            piVar11 = (int *)*piVar5;
            if (piVar11 == piVar8) {
              *piVar5 = iVar9;
            }
            if (piVar11 != piVar8) {
              piVar5[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar6 == piVar5) {
            iVar1 = piVar5[1];
            *piVar6 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar6;
              piVar8 = (int *)piVar6[2];
            }
            piVar5[2] = (int)piVar8;
            piVar11 = (int *)*piVar8;
            if (piVar6 == piVar11) {
              *piVar8 = (int)piVar5;
            }
            if (piVar6 != piVar11) {
              piVar8[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar6;
            piVar6[2] = (int)piVar5;
            piVar8 = (int *)piVar5[2];
            piVar6 = piVar5;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(piVar8 + 3) = 0;
          piVar11 = (int *)piVar8[1];
          iVar1 = *piVar11;
          piVar8[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar8;
          }
          puVar10 = (undefined4 *)piVar8[2];
          piVar11[2] = (int)puVar10;
          piVar5 = (int *)*puVar10;
          if (piVar5 == piVar8) {
            *puVar10 = piVar11;
          }
          if (piVar5 != piVar8) {
            puVar10[1] = piVar11;
          }
          *piVar11 = (int)piVar8;
          piVar8[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar11 == piVar8;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar5 = piVar8;
      } while (piVar11 != piVar8);
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
LAB_0c790242:
    if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c84c095) {
      uVar15 = *(undefined8 *)(piVar2 + 2);
    }
    else {
      uVar15 = (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined8 *)param_2 = uVar15;
    (**(code **)(*piVar2 + 0x54))(piVar2,1);
    *(undefined1 *)(param_1 + 0x94) = 0;
    FUN_0c130d20(6,0x2cc86f64,0x2cc86f1c,0x2cc86c64,param_1);
  }
  else {
LAB_0c790230:
    uVar12 = 0x16;
  }
LAB_0c7901fc:
  miwear_lyra_send_data(auStack_68);
  return uVar12;
}


