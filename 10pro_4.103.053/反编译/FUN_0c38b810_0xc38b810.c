// FUN_0c38b810 @ 0xc38b810  (thumb)

void FUN_0c38b810(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  code *pcVar19;
  int *piVar20;
  bool bVar21;
  undefined4 *puStack_30;
  int iStack_2c;
  
  uVar15 = 0;
  iVar4 = (**(code **)(**(int **)(param_3 + (param_4 - param_3) + -4) + 0x10))();
  do {
    piVar17 = *(int **)(*(int *)(param_1 + 0x38) + uVar15 * 4);
    uVar15 = uVar15 + 1;
    pcVar19 = *(code **)(*piVar17 + 0x14);
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    (*pcVar19)(piVar17,iVar4 - iVar5);
  } while (uVar15 < (uint)(param_4 - param_3 >> 2));
  puVar6 = *(undefined4 **)(param_1 + 0x38);
  puVar9 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar9 == puVar6) {
    iVar4 = 0;
  }
  else {
    iVar4 = (0x1f - LZCOUNT((int)puVar9 - (int)puVar6 >> 2)) * 2;
  }
  iStack_2c = 1;
LAB_0c38921c:
  puVar18 = puVar6;
  iVar11 = (int)puVar9 - (int)puVar18;
  iVar5 = iVar11 >> 2;
  switch(iVar5) {
  case 0:
  case 1:
    goto FUN_0c38925a;
  case 2:
    piVar17 = (int *)*puVar18;
    iVar4 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    if (iVar5 <= iVar4) {
      return;
    }
LAB_0c38924e:
    uVar10 = *puVar18;
    *puVar18 = puVar9[-1];
    puVar9[-1] = uVar10;
    return;
  case 3:
    piVar17 = (int *)*puVar18;
    iVar4 = (**(code **)(*(int *)puVar18[1] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    piVar17 = (int *)puVar18[1];
    if (iVar4 < iVar5) {
      iVar4 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
      if (iVar5 <= iVar4) {
        piVar17 = (int *)*puVar18;
        *puVar18 = puVar18[1];
        puVar18[1] = piVar17;
        iVar4 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 <= iVar4) {
          return;
        }
        uVar10 = puVar18[1];
        puVar18[1] = puVar9[-1];
        puVar9[-1] = uVar10;
        return;
      }
      goto LAB_0c38924e;
    }
    iVar4 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar10 = puVar18[1];
    puVar18[1] = puVar9[-1];
    puVar9[-1] = uVar10;
    piVar20 = (int *)*puVar18;
    pcVar19 = *(code **)(*(int *)puVar18[1] + 0x10);
    goto LAB_0c389356;
  case 4:
    piVar17 = (int *)*puVar18;
    iVar4 = (**(code **)(*(int *)puVar18[1] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    piVar17 = (int *)puVar18[1];
    if (iVar4 < iVar5) {
      iVar4 = (**(code **)(*(int *)puVar18[2] + 0x10))();
      iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
      piVar17 = (int *)*puVar18;
      if (iVar4 < iVar5) {
        uVar10 = puVar18[2];
        puVar18[2] = piVar17;
        *puVar18 = uVar10;
      }
      else {
        *puVar18 = puVar18[1];
        puVar18[1] = piVar17;
        iVar4 = (**(code **)(*(int *)puVar18[2] + 0x10))();
        iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 <= iVar4) goto LAB_0c3893a8;
        piVar17 = (int *)puVar18[1];
        puVar18[1] = puVar18[2];
        puVar18[2] = piVar17;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar18[2] + 0x10))();
      iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
      if (iVar4 < iVar5) {
        uVar10 = puVar18[1];
        piVar17 = (int *)puVar18[2];
        puVar18[1] = piVar17;
        puVar18[2] = uVar10;
        piVar20 = (int *)*puVar18;
        iVar4 = (**(code **)(*piVar17 + 0x10))();
        iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
        if (iVar4 < iVar5) {
          uVar10 = *puVar18;
          piVar17 = (int *)puVar18[2];
          *puVar18 = puVar18[1];
          puVar18[1] = uVar10;
          goto LAB_0c3893ac;
        }
      }
LAB_0c3893a8:
      piVar17 = (int *)puVar18[2];
    }
LAB_0c3893ac:
    iVar4 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar10 = puVar18[2];
    puVar18[2] = puVar9[-1];
    puVar9[-1] = uVar10;
    piVar20 = (int *)puVar18[1];
    pcVar19 = *(code **)(*(int *)puVar18[2] + 0x10);
    break;
  case 5:
    piVar17 = (int *)*puVar18;
    iVar4 = (**(code **)(*(int *)puVar18[1] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    piVar17 = (int *)puVar18[1];
    if (iVar4 < iVar5) {
      iVar4 = (**(code **)(*(int *)puVar18[2] + 0x10))();
      iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
      piVar17 = (int *)*puVar18;
      if (iVar4 < iVar5) {
        uVar10 = puVar18[2];
        puVar18[2] = piVar17;
        *puVar18 = uVar10;
      }
      else {
        *puVar18 = puVar18[1];
        puVar18[1] = piVar17;
        iVar4 = (**(code **)(*(int *)puVar18[2] + 0x10))();
        iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 <= iVar4) goto LAB_0c38929a;
        piVar17 = (int *)puVar18[1];
        puVar18[1] = puVar18[2];
        puVar18[2] = piVar17;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar18[2] + 0x10))();
      iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
      if (iVar4 < iVar5) {
        uVar10 = puVar18[1];
        piVar17 = (int *)puVar18[2];
        puVar18[1] = piVar17;
        puVar18[2] = uVar10;
        piVar20 = (int *)*puVar18;
        iVar4 = (**(code **)(*piVar17 + 0x10))();
        iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
        if (iVar4 < iVar5) {
          uVar10 = *puVar18;
          piVar17 = (int *)puVar18[2];
          *puVar18 = puVar18[1];
          puVar18[1] = uVar10;
          goto LAB_0c38929e;
        }
      }
LAB_0c38929a:
      piVar17 = (int *)puVar18[2];
    }
LAB_0c38929e:
    iVar4 = (**(code **)(*(int *)puVar18[3] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    if (iVar4 < iVar5) {
      uVar10 = puVar18[2];
      piVar17 = (int *)puVar18[3];
      puVar18[2] = piVar17;
      puVar18[3] = uVar10;
      piVar20 = (int *)puVar18[1];
      iVar4 = (**(code **)(*piVar17 + 0x10))();
      iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
      if (iVar4 < iVar5) {
        uVar10 = puVar18[1];
        piVar17 = (int *)puVar18[2];
        puVar18[1] = piVar17;
        puVar18[2] = uVar10;
        piVar20 = (int *)*puVar18;
        iVar4 = (**(code **)(*piVar17 + 0x10))();
        iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
        if (iVar4 < iVar5) {
          uVar10 = *puVar18;
          *puVar18 = puVar18[1];
          puVar18[1] = uVar10;
        }
      }
    }
    piVar17 = (int *)puVar18[3];
    iVar4 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar10 = puVar18[3];
    puVar18[3] = puVar9[-1];
    puVar9[-1] = uVar10;
    piVar17 = (int *)puVar18[2];
    iVar4 = (**(code **)(*(int *)puVar18[3] + 0x10))();
    iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar10 = puVar18[2];
    piVar17 = (int *)puVar18[3];
    puVar18[2] = piVar17;
    puVar18[3] = uVar10;
    piVar20 = (int *)puVar18[1];
    pcVar19 = *(code **)(*piVar17 + 0x10);
    break;
  default:
    if (iVar11 < 0x5d) {
      if (iStack_2c == 0) {
        if (puVar9 == puVar18) {
          return;
        }
        if (puVar9 == puVar18 + 1) {
          return;
        }
        puVar7 = puVar18 + -1;
        puVar6 = puVar18 + 1;
        do {
          puVar18 = puVar6 + 1;
          piVar17 = (int *)puVar7[1];
          puVar7 = puVar7 + 1;
          iVar4 = (**(code **)(*(int *)*puVar6 + 0x10))();
          iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar4 < iVar5) {
            piVar17 = (int *)*puVar6;
            puVar6 = puVar7;
            do {
              puVar13 = puVar6;
              puVar13[1] = *puVar13;
              piVar20 = (int *)puVar13[-1];
              iVar4 = (**(code **)(*piVar17 + 0x10))(piVar17);
              iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
              puVar6 = puVar13 + -1;
            } while (iVar4 < iVar5);
            *puVar13 = piVar17;
          }
          puVar6 = puVar18;
        } while (puVar9 != puVar18);
        return;
      }
      if (puVar9 == puVar18) {
        return;
      }
      if (puVar9 == puVar18 + 1) {
        return;
      }
      puVar7 = puVar18 + -1;
      puVar6 = puVar18 + 1;
      do {
        puVar13 = puVar6 + 1;
        piVar17 = (int *)puVar7[1];
        puVar7 = puVar7 + 1;
        iVar4 = (**(code **)(*(int *)*puVar6 + 0x10))();
        iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar4 < iVar5) {
          piVar17 = (int *)*puVar6;
          puVar6 = puVar7;
          do {
            puVar8 = puVar6;
            puVar8[1] = *puVar8;
            if (puVar18 == puVar8) break;
            piVar20 = (int *)puVar8[-1];
            iVar4 = (**(code **)(*piVar17 + 0x10))(piVar17);
            iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
            puVar6 = puVar8 + -1;
          } while (iVar4 < iVar5);
          *puVar8 = piVar17;
        }
        puVar6 = puVar13;
        if (puVar9 == puVar13) {
          return;
        }
      } while( true );
    }
    if (iVar4 != 0) {
      iVar5 = iVar11 >> 3;
      piVar17 = (int *)puVar18[iVar5];
      piVar20 = (int *)*puVar18;
      iVar4 = iVar4 + -1;
      puVar6 = puVar18 + iVar5;
      if (iVar11 < 0x201) {
        iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)*puVar18;
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = *puVar6;
            *puVar6 = puVar9[-1];
            puVar9[-1] = uVar10;
            piVar17 = (int *)*puVar18;
            goto LAB_0c3896d8;
          }
          piVar17 = (int *)*puVar6;
          *puVar6 = *puVar18;
          *puVar18 = piVar17;
          iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = *puVar18;
            *puVar18 = puVar9[-1];
            puVar9[-1] = uVar10;
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = *puVar18;
            *puVar18 = puVar9[-1];
            puVar9[-1] = uVar10;
            piVar17 = (int *)*puVar6;
            iVar5 = (**(code **)(*(int *)*puVar18 + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar5 < iVar11) {
              piVar17 = (int *)*puVar6;
              *puVar6 = *puVar18;
              *puVar18 = piVar17;
              goto LAB_0c3896d8;
            }
          }
        }
        piVar17 = (int *)*puVar18;
      }
      else {
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        iVar1 = (**(code **)(*piVar20 + 0x10))(piVar20);
        piVar17 = (int *)*puVar6;
        if (iVar11 < iVar1) {
          iVar11 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar11 < iVar1) {
            uVar10 = *puVar18;
            *puVar18 = puVar9[-1];
            puVar9[-1] = uVar10;
          }
          else {
            piVar17 = (int *)*puVar18;
            *puVar18 = *puVar6;
            *puVar6 = piVar17;
            iVar11 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
            iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 < iVar1) {
              uVar10 = *puVar6;
              *puVar6 = puVar9[-1];
              puVar9[-1] = uVar10;
            }
          }
        }
        else {
          iVar11 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar11 < iVar1) {
            uVar10 = *puVar6;
            *puVar6 = puVar9[-1];
            puVar9[-1] = uVar10;
            piVar17 = (int *)*puVar18;
            iVar11 = (**(code **)(*(int *)*puVar6 + 0x10))();
            iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 < iVar1) {
              uVar10 = *puVar18;
              *puVar18 = *puVar6;
              *puVar6 = uVar10;
            }
          }
        }
        piVar17 = (int *)puVar18[1];
        iVar11 = (**(code **)(*(int *)puVar18[iVar5 + -1] + 0x10))();
        iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
        puVar7 = puVar18 + iVar5 + -1;
        piVar17 = (int *)puVar18[iVar5 + -1];
        if (iVar11 < iVar1) {
          iVar11 = (**(code **)(*(int *)puVar9[-2] + 0x10))();
          iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
          piVar17 = (int *)puVar18[1];
          if (iVar11 < iVar1) {
            puVar18[1] = puVar9[-2];
            puVar9[-2] = piVar17;
          }
          else {
            puVar18[1] = *puVar7;
            *puVar7 = piVar17;
            iVar11 = (**(code **)(*(int *)puVar9[-2] + 0x10))();
            iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 < iVar1) {
              uVar10 = *puVar7;
              *puVar7 = puVar9[-2];
              puVar9[-2] = uVar10;
            }
          }
        }
        else {
          iVar11 = (**(code **)(*(int *)puVar9[-2] + 0x10))();
          iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar11 < iVar1) {
            uVar10 = *puVar7;
            *puVar7 = puVar9[-2];
            puVar9[-2] = uVar10;
            piVar17 = (int *)puVar18[1];
            iVar11 = (**(code **)(*(int *)*puVar7 + 0x10))();
            iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 < iVar1) {
              uVar10 = puVar18[1];
              puVar18[1] = *puVar7;
              *puVar7 = uVar10;
            }
          }
        }
        piVar17 = (int *)puVar18[2];
        iVar11 = (**(code **)(*(int *)puVar18[iVar5 + 1] + 0x10))();
        iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
        puVar13 = puVar18 + iVar5 + 1;
        piVar17 = (int *)puVar18[iVar5 + 1];
        if (iVar11 < iVar1) {
          iVar5 = (**(code **)(*(int *)puVar9[-3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          piVar17 = (int *)puVar18[2];
          if (iVar5 < iVar11) {
            puVar18[2] = puVar9[-3];
            puVar9[-3] = piVar17;
          }
          else {
            puVar18[2] = *puVar13;
            *puVar13 = piVar17;
            iVar5 = (**(code **)(*(int *)puVar9[-3] + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar5 < iVar11) {
              uVar10 = *puVar13;
              *puVar13 = puVar9[-3];
              puVar9[-3] = uVar10;
            }
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puVar9[-3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = *puVar13;
            *puVar13 = puVar9[-3];
            puVar9[-3] = uVar10;
            piVar17 = (int *)puVar18[2];
            iVar5 = (**(code **)(*(int *)*puVar13 + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar5 < iVar11) {
              uVar10 = puVar18[2];
              puVar18[2] = *puVar13;
              *puVar13 = uVar10;
            }
          }
        }
        piVar17 = (int *)*puVar7;
        iVar5 = (**(code **)(*(int *)*puVar6 + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
          piVar17 = (int *)*puVar6;
          iVar5 = (**(code **)(*(int *)*puVar13 + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          piVar17 = (int *)*puVar7;
          if (iVar5 < iVar11) {
            *puVar7 = *puVar13;
            *puVar13 = piVar17;
            uVar12 = *puVar6;
          }
          else {
            *puVar7 = *puVar6;
            *puVar6 = piVar17;
            iVar5 = (**(code **)(*(int *)*puVar13 + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 <= iVar5) goto LAB_0c3896cc;
            uVar10 = *puVar6;
            uVar12 = puVar6[1];
            *puVar6 = uVar12;
            puVar6[1] = uVar10;
          }
        }
        else {
          piVar17 = (int *)*puVar6;
          iVar5 = (**(code **)(*(int *)*puVar13 + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = *puVar6;
            piVar17 = (int *)puVar6[1];
            *puVar6 = piVar17;
            puVar6[1] = uVar10;
            piVar20 = (int *)*puVar7;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar12 = *puVar7;
              *puVar7 = *puVar6;
              *puVar6 = uVar12;
              goto LAB_0c3896ce;
            }
          }
LAB_0c3896cc:
          uVar12 = *puVar6;
        }
LAB_0c3896ce:
        uVar10 = *puVar18;
        *puVar18 = uVar12;
        *puVar6 = uVar10;
        piVar17 = (int *)*puVar18;
      }
LAB_0c3896d8:
      puVar6 = puVar18;
      if (iStack_2c == 0) {
        iVar5 = (**(code **)(*(int *)puVar18[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)*puVar18;
        if (iVar11 <= iVar5) {
          piVar20 = (int *)puVar9[-1];
          iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
          iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
          puVar7 = puVar9;
          if (iVar5 < iVar11) {
            do {
              puVar13 = puVar6;
              puVar6 = puVar13 + 1;
              piVar20 = (int *)*puVar6;
              iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
              iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            } while (iVar11 <= iVar5);
            if (puVar6 < puVar9) goto LAB_0c389ae0;
          }
          else {
            do {
              puVar13 = puVar6;
              puVar6 = puVar13 + 1;
              if (puVar9 <= puVar6) goto LAB_0c389a64;
              piVar20 = (int *)puVar13[1];
              iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
              iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            } while (iVar11 <= iVar5);
LAB_0c389ae0:
            do {
              puVar7 = puVar7 + -1;
              piVar20 = (int *)*puVar7;
              iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
              iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            } while (iVar5 < iVar11);
            if (puVar6 < puVar7) {
              do {
                uVar10 = *puVar6;
                *puVar6 = *puVar7;
                *puVar7 = uVar10;
                do {
                  puVar13 = puVar6;
                  puVar6 = puVar13 + 1;
                  piVar20 = (int *)*puVar6;
                  iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
                  iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
                } while (iVar11 <= iVar5);
                do {
                  puVar7 = puVar7 + -1;
                  piVar20 = (int *)*puVar7;
                  iVar5 = (**(code **)(*piVar17 + 0x10))(piVar17);
                  iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
                } while (iVar5 < iVar11);
              } while (puVar6 < puVar7);
            }
          }
LAB_0c389a64:
          if (puVar18 != puVar13) {
            *puVar18 = puVar6[-1];
          }
          puVar6[-1] = piVar17;
          goto LAB_0c38921c;
        }
      }
      do {
        puStack_30 = puVar6;
        puVar6 = puStack_30 + 1;
        iVar5 = (**(code **)(*(int *)*puVar6 + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
      } while (iVar5 < iVar11);
      puVar7 = puVar9;
      if (puVar18 == puStack_30) {
        do {
          if (puVar7 <= puVar6) goto LAB_0c389b7c;
          puVar7 = puVar7 + -1;
          iVar5 = (**(code **)(*(int *)*puVar7 + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        } while (iVar11 <= iVar5);
        if (puVar7 <= puVar6) {
LAB_0c389b7c:
          *puStack_30 = piVar17;
          goto LAB_0c389b80;
        }
LAB_0c389744:
        do {
          uVar10 = *puVar6;
          *puVar6 = *puVar7;
          *puVar7 = uVar10;
          do {
            puStack_30 = puVar6;
            puVar6 = puStack_30 + 1;
            iVar5 = (**(code **)(*(int *)*puVar6 + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          } while (iVar5 < iVar11);
          do {
            puVar7 = puVar7 + -1;
            iVar5 = (**(code **)(*(int *)*puVar7 + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          } while (iVar11 <= iVar5);
        } while (puVar6 < puVar7);
        if (puVar18 == puStack_30) {
          *puStack_30 = piVar17;
        }
        else {
          *puVar18 = *puStack_30;
          *puStack_30 = piVar17;
        }
LAB_0c38979c:
        FUN_0c38920c(puVar18,puStack_30,iVar4,iStack_2c);
        iStack_2c = 0;
        goto LAB_0c38921c;
      }
      do {
        puVar7 = puVar7 + -1;
        iVar5 = (**(code **)(*(int *)*puVar7 + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
      } while (iVar11 <= iVar5);
      if (puVar6 < puVar7) goto LAB_0c389744;
      *puVar18 = *puStack_30;
      *puStack_30 = piVar17;
      switch((int)puStack_30 - (int)puVar18 >> 2) {
      case 0:
      case 1:
        bVar21 = true;
LAB_0c38a710:
        switch((int)puVar9 - (int)puVar6 >> 2) {
        case 0:
        case 1:
          goto FUN_0c389c26;
        case 2:
          goto FUN_0c38a32c;
        case 3:
          goto FUN_0c389d40;
        case 4:
          goto FUN_0c389c8a;
        case 5:
          goto FUN_0c389bb4;
        default:
          goto LAB_0c38a352;
        }
      case 2:
        piVar17 = (int *)*puVar18;
        iVar5 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
LAB_0c38a554:
          uVar10 = *puVar18;
          *puVar18 = puStack_30[-1];
          puStack_30[-1] = uVar10;
        }
        break;
      case 3:
        piVar17 = (int *)*puVar18;
        iVar5 = (**(code **)(*(int *)puVar18[1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puVar18[1];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) goto LAB_0c38a554;
          piVar17 = (int *)*puVar18;
          *puVar18 = puVar18[1];
          puVar18[1] = piVar17;
          iVar5 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[1];
            puVar18[1] = puStack_30[-1];
            puStack_30[-1] = uVar10;
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[1];
            puVar18[1] = puStack_30[-1];
            puStack_30[-1] = uVar10;
            piVar20 = (int *)*puVar18;
            pcVar19 = *(code **)(*(int *)puVar18[1] + 0x10);
LAB_0c38a1a8:
            iVar5 = (*pcVar19)();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar18;
              *puVar18 = puVar18[1];
              puVar18[1] = uVar10;
            }
          }
        }
        break;
      case 4:
        piVar17 = (int *)*puVar18;
        iVar5 = (**(code **)(*(int *)puVar18[1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puVar18[1];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            piVar17 = (int *)*puVar18;
            uVar10 = puVar18[2];
            puVar18[2] = piVar17;
            *puVar18 = uVar10;
          }
          else {
            piVar17 = (int *)*puVar18;
            *puVar18 = puVar18[1];
            puVar18[1] = piVar17;
            iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 <= iVar5) goto LAB_0c38a1fa;
            piVar17 = (int *)puVar18[1];
            puVar18[1] = puVar18[2];
            puVar18[2] = piVar17;
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[1];
            piVar17 = (int *)puVar18[2];
            puVar18[1] = piVar17;
            puVar18[2] = uVar10;
            piVar20 = (int *)*puVar18;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar18;
              piVar17 = (int *)puVar18[2];
              *puVar18 = puVar18[1];
              puVar18[1] = uVar10;
              goto LAB_0c38a1fe;
            }
          }
LAB_0c38a1fa:
          piVar17 = (int *)puVar18[2];
        }
LAB_0c38a1fe:
        iVar5 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
          uVar10 = puVar18[2];
          puVar18[2] = puStack_30[-1];
          puStack_30[-1] = uVar10;
          piVar20 = (int *)puVar18[1];
          pcVar19 = *(code **)(*(int *)puVar18[2] + 0x10);
LAB_0c38a184:
          iVar5 = (*pcVar19)();
          iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[1];
            piVar17 = (int *)puVar18[2];
            puVar18[1] = piVar17;
            puVar18[2] = uVar10;
            piVar20 = (int *)*puVar18;
            pcVar19 = *(code **)(*piVar17 + 0x10);
            goto LAB_0c38a1a8;
          }
        }
        break;
      case 5:
        piVar17 = (int *)*puVar18;
        iVar5 = (**(code **)(*(int *)puVar18[1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puVar18[1];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            piVar17 = (int *)*puVar18;
            uVar10 = puVar18[2];
            puVar18[2] = piVar17;
            *puVar18 = uVar10;
          }
          else {
            piVar17 = (int *)*puVar18;
            *puVar18 = puVar18[1];
            puVar18[1] = piVar17;
            iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 <= iVar5) goto LAB_0c38a10e;
            piVar17 = (int *)puVar18[1];
            puVar18[1] = puVar18[2];
            puVar18[2] = piVar17;
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[1];
            piVar17 = (int *)puVar18[2];
            puVar18[1] = piVar17;
            puVar18[2] = uVar10;
            piVar20 = (int *)*puVar18;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar18;
              piVar17 = (int *)puVar18[2];
              *puVar18 = puVar18[1];
              puVar18[1] = uVar10;
              goto LAB_0c38a112;
            }
          }
LAB_0c38a10e:
          piVar17 = (int *)puVar18[2];
        }
LAB_0c38a112:
        iVar5 = (**(code **)(*(int *)puVar18[3] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
          uVar10 = puVar18[2];
          piVar17 = (int *)puVar18[3];
          puVar18[2] = piVar17;
          puVar18[3] = uVar10;
          piVar20 = (int *)puVar18[1];
          iVar5 = (**(code **)(*piVar17 + 0x10))();
          iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[1];
            piVar17 = (int *)puVar18[2];
            puVar18[1] = piVar17;
            puVar18[2] = uVar10;
            piVar20 = (int *)*puVar18;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar18;
              *puVar18 = puVar18[1];
              puVar18[1] = uVar10;
            }
          }
        }
        piVar17 = (int *)puVar18[3];
        iVar5 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
          uVar10 = puVar18[3];
          puVar18[3] = puStack_30[-1];
          puStack_30[-1] = uVar10;
          piVar17 = (int *)puVar18[2];
          iVar5 = (**(code **)(*(int *)puVar18[3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[2];
            piVar17 = (int *)puVar18[3];
            puVar18[2] = piVar17;
            puVar18[3] = uVar10;
            piVar20 = (int *)puVar18[1];
            pcVar19 = *(code **)(*piVar17 + 0x10);
            goto LAB_0c38a184;
          }
        }
        break;
      default:
        piVar17 = (int *)*puVar18;
        iVar5 = (**(code **)(*(int *)puVar18[1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puVar18[1];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[2];
            puVar18[2] = *puVar18;
            *puVar18 = uVar10;
          }
          else {
            piVar17 = (int *)*puVar18;
            *puVar18 = puVar18[1];
            puVar18[1] = piVar17;
            iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar5 < iVar11) {
              uVar10 = puVar18[1];
              puVar18[1] = puVar18[2];
              puVar18[2] = uVar10;
            }
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puVar18[2] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puVar18[1];
            piVar17 = (int *)puVar18[2];
            puVar18[1] = piVar17;
            puVar18[2] = uVar10;
            piVar20 = (int *)*puVar18;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar18;
              *puVar18 = puVar18[1];
              puVar18[1] = uVar10;
            }
          }
        }
        if (puStack_30 != puVar18 + 3) {
          iVar5 = 0;
          puVar7 = puVar18 + 3;
          do {
            puVar13 = puVar7 + 1;
            piVar17 = (int *)puVar7[-1];
            iVar11 = (**(code **)(*(int *)*puVar7 + 0x10))();
            iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 < iVar1) {
              piVar17 = (int *)*puVar7;
              puVar8 = puVar7;
              do {
                puVar14 = puVar8 + -1;
                *puVar8 = *puVar14;
                if (puVar18 == puVar14) break;
                piVar20 = (int *)puVar8[-2];
                iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
                iVar1 = (**(code **)(*piVar20 + 0x10))(piVar20);
                puVar8 = puVar14;
              } while (iVar11 < iVar1);
              iVar5 = iVar5 + 1;
              *puVar14 = piVar17;
              if (iVar5 == 8) {
                bVar21 = puStack_30 == puVar7 + 1;
                goto LAB_0c38a710;
              }
            }
            puVar7 = puVar13;
          } while (puStack_30 != puVar13);
        }
      }
LAB_0c389b80:
      switch((int)puVar9 - (int)puVar6 >> 2) {
      case 0:
      case 1:
        goto FUN_0c38925a;
      case 2:
        bVar21 = true;
FUN_0c38a32c:
        piVar17 = (int *)*puVar6;
        iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
LAB_0c389dee:
          uVar10 = *puVar6;
          *puVar6 = puVar9[-1];
          puVar9[-1] = uVar10;
          puVar6 = puVar18;
          puVar9 = puStack_30;
          if (bVar21) {
            return;
          }
          goto LAB_0c38921c;
        }
        break;
      case 3:
        bVar21 = true;
FUN_0c389d40:
        piVar17 = (int *)*puVar6;
        iVar5 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puStack_30[2];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) goto LAB_0c389dee;
          piVar17 = (int *)*puVar6;
          *puVar6 = puStack_30[2];
          puStack_30[2] = piVar17;
          iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[2];
            puStack_30[2] = puVar9[-1];
            puVar9[-1] = uVar10;
            puVar6 = puVar18;
            puVar9 = puStack_30;
            if (bVar21) {
              return;
            }
            goto LAB_0c38921c;
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[2];
            puStack_30[2] = puVar9[-1];
            puVar9[-1] = uVar10;
            piVar20 = (int *)*puVar6;
            pcVar19 = *(code **)(*(int *)puStack_30[2] + 0x10);
LAB_0c389d14:
            iVar5 = (*pcVar19)();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar6;
              *puVar6 = puStack_30[2];
              puStack_30[2] = uVar10;
              puVar6 = puVar18;
              puVar9 = puStack_30;
              if (bVar21) {
                return;
              }
              goto LAB_0c38921c;
            }
          }
        }
        break;
      case 4:
        bVar21 = true;
FUN_0c389c8a:
        piVar17 = (int *)*puVar6;
        iVar5 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puStack_30[2];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            piVar17 = (int *)*puVar6;
            uVar10 = puStack_30[3];
            puStack_30[3] = piVar17;
            *puVar6 = uVar10;
          }
          else {
            piVar17 = (int *)*puVar6;
            *puVar6 = puStack_30[2];
            puStack_30[2] = piVar17;
            iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 <= iVar5) goto LAB_0c389cc0;
            piVar17 = (int *)puStack_30[2];
            puStack_30[2] = puStack_30[3];
            puStack_30[3] = piVar17;
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[2];
            piVar17 = (int *)puStack_30[3];
            puStack_30[2] = piVar17;
            puStack_30[3] = uVar10;
            piVar20 = (int *)*puVar6;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar6;
              piVar17 = (int *)puStack_30[3];
              *puVar6 = puStack_30[2];
              puStack_30[2] = uVar10;
              goto LAB_0c389cc4;
            }
          }
LAB_0c389cc0:
          piVar17 = (int *)puStack_30[3];
        }
LAB_0c389cc4:
        iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
          uVar10 = puStack_30[3];
          puStack_30[3] = puVar9[-1];
          puVar9[-1] = uVar10;
          piVar20 = (int *)puStack_30[2];
          pcVar19 = *(code **)(*(int *)puStack_30[3] + 0x10);
LAB_0c389cf2:
          iVar5 = (*pcVar19)();
          iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[2];
            piVar17 = (int *)puStack_30[3];
            puStack_30[2] = piVar17;
            puStack_30[3] = uVar10;
            piVar20 = (int *)*puVar6;
            pcVar19 = *(code **)(*piVar17 + 0x10);
            goto LAB_0c389d14;
          }
        }
        break;
      case 5:
        bVar21 = true;
FUN_0c389bb4:
        piVar17 = (int *)*puVar6;
        iVar5 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puStack_30[2];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            piVar17 = (int *)*puVar6;
            uVar10 = puStack_30[3];
            puStack_30[3] = piVar17;
            *puVar6 = uVar10;
          }
          else {
            piVar17 = (int *)*puVar6;
            *puVar6 = puStack_30[2];
            puStack_30[2] = piVar17;
            iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar11 <= iVar5) goto LAB_0c389be8;
            piVar17 = (int *)puStack_30[2];
            puStack_30[2] = puStack_30[3];
            puStack_30[3] = piVar17;
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[2];
            piVar17 = (int *)puStack_30[3];
            puStack_30[2] = piVar17;
            puStack_30[3] = uVar10;
            piVar20 = (int *)*puVar6;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar6;
              piVar17 = (int *)puStack_30[3];
              *puVar6 = puStack_30[2];
              puStack_30[2] = uVar10;
              goto LAB_0c389bec;
            }
          }
LAB_0c389be8:
          piVar17 = (int *)puStack_30[3];
        }
LAB_0c389bec:
        iVar5 = (**(code **)(*(int *)puStack_30[4] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
          uVar10 = puStack_30[3];
          piVar17 = (int *)puStack_30[4];
          puStack_30[3] = piVar17;
          puStack_30[4] = uVar10;
          piVar20 = (int *)puStack_30[2];
          iVar5 = (**(code **)(*piVar17 + 0x10))();
          iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[2];
            piVar17 = (int *)puStack_30[3];
            puStack_30[2] = piVar17;
            puStack_30[3] = uVar10;
            piVar20 = (int *)*puVar6;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar6;
              *puVar6 = puStack_30[2];
              puStack_30[2] = uVar10;
            }
          }
        }
        piVar17 = (int *)puStack_30[4];
        iVar5 = (**(code **)(*(int *)puVar9[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar5 < iVar11) {
          uVar10 = puStack_30[4];
          puStack_30[4] = puVar9[-1];
          puVar9[-1] = uVar10;
          piVar17 = (int *)puStack_30[3];
          iVar5 = (**(code **)(*(int *)puStack_30[4] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[3];
            piVar17 = (int *)puStack_30[4];
            puStack_30[3] = piVar17;
            puStack_30[4] = uVar10;
            piVar20 = (int *)puStack_30[2];
            pcVar19 = *(code **)(*piVar17 + 0x10);
            goto LAB_0c389cf2;
          }
        }
        break;
      default:
        bVar21 = true;
LAB_0c38a352:
        piVar17 = (int *)*puVar6;
        iVar5 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar17 = (int *)puStack_30[2];
        if (iVar5 < iVar11) {
          iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[3];
            puStack_30[3] = *puVar6;
            *puVar6 = uVar10;
          }
          else {
            piVar17 = (int *)*puVar6;
            *puVar6 = puStack_30[2];
            puStack_30[2] = piVar17;
            iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar5 < iVar11) {
              uVar10 = puStack_30[2];
              puStack_30[2] = puStack_30[3];
              puStack_30[3] = uVar10;
            }
          }
        }
        else {
          iVar5 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar5 < iVar11) {
            uVar10 = puStack_30[2];
            piVar17 = (int *)puStack_30[3];
            puStack_30[2] = piVar17;
            puStack_30[3] = uVar10;
            piVar20 = (int *)*puVar6;
            iVar5 = (**(code **)(*piVar17 + 0x10))();
            iVar11 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar5 < iVar11) {
              uVar10 = *puVar6;
              *puVar6 = puStack_30[2];
              puStack_30[2] = uVar10;
            }
          }
        }
        if (puVar9 == puStack_30 + 4) break;
        iVar5 = 0;
        puVar7 = puStack_30 + 4;
        do {
          puVar13 = puVar7 + 1;
          piVar17 = (int *)puVar7[-1];
          iVar11 = (**(code **)(*(int *)*puVar7 + 0x10))();
          iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar11 < iVar1) {
            piVar17 = (int *)*puVar7;
            puVar8 = puVar7;
            do {
              puVar14 = puVar8 + -1;
              *puVar8 = *puVar14;
              if (puVar6 == puVar14) break;
              piVar20 = (int *)puVar8[-2];
              iVar11 = (**(code **)(*piVar17 + 0x10))(piVar17);
              iVar1 = (**(code **)(*piVar20 + 0x10))(piVar20);
              puVar8 = puVar14;
            } while (iVar11 < iVar1);
            iVar5 = iVar5 + 1;
            *puVar14 = piVar17;
            if (iVar5 == 8) {
              if (puVar9 == puVar7 + 1) goto FUN_0c389c26;
              if (!bVar21) goto LAB_0c38979c;
              goto LAB_0c38921c;
            }
          }
          puVar7 = puVar13;
        } while (puVar9 != puVar13);
        puVar6 = puVar18;
        puVar9 = puStack_30;
        if (!bVar21) goto LAB_0c38921c;
        goto FUN_0c38925a;
      }
FUN_0c389c26:
      puVar6 = puVar18;
      puVar9 = puStack_30;
      if (bVar21) {
        return;
      }
      goto LAB_0c38921c;
    }
    if (puVar9 == puVar18) {
      return;
    }
    iVar11 = iVar5 + -2;
    iVar4 = iVar11 >> 1;
    puVar6 = puVar18 + iVar4;
    do {
      iVar1 = (int)puVar6 - (int)puVar18 >> 2;
      if (iVar1 <= iVar4) {
        iVar1 = iVar1 * 2;
        iVar16 = iVar1 + 1;
        iVar1 = iVar1 + 2;
        puVar7 = puVar18 + iVar16;
        if (iVar1 < iVar5) {
          piVar17 = (int *)puVar7[1];
          iVar2 = (**(code **)(*(int *)puVar18[iVar16] + 0x10))();
          iVar3 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar2 < iVar3) {
            puVar7 = puVar7 + 1;
            iVar16 = iVar1;
          }
        }
        piVar17 = (int *)*puVar6;
        iVar1 = (**(code **)(*(int *)*puVar7 + 0x10))();
        iVar2 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar2 <= iVar1) {
          piVar17 = (int *)*puVar6;
          puVar13 = puVar6;
          do {
            puVar8 = puVar7;
            *puVar13 = *puVar8;
            if (iVar4 < iVar16) break;
            iVar2 = iVar16 * 2 + 1;
            iVar1 = iVar16 * 2 + 2;
            puVar7 = puVar18 + iVar2;
            iVar16 = iVar2;
            if (iVar1 < iVar5) {
              piVar20 = (int *)puVar7[1];
              iVar2 = (**(code **)(*(int *)puVar18[iVar2] + 0x10))();
              iVar3 = (**(code **)(*piVar20 + 0x10))(piVar20);
              if (iVar2 < iVar3) {
                puVar7 = puVar7 + 1;
                iVar16 = iVar1;
              }
            }
            iVar1 = (**(code **)(*(int *)*puVar7 + 0x10))();
            iVar2 = (**(code **)(*piVar17 + 0x10))(piVar17);
            puVar13 = puVar8;
          } while (iVar2 <= iVar1);
          *puVar8 = piVar17;
        }
      }
      bVar21 = puVar18 != puVar6;
      puVar6 = puVar6 + -1;
    } while (bVar21);
    do {
      uVar10 = *puVar18;
      iVar4 = 0;
      puVar6 = puVar18;
      do {
        iVar1 = iVar4 * 2;
        iVar16 = iVar4 + 1;
        iVar4 = iVar1 + 2;
        puVar7 = puVar6 + iVar16;
        if (iVar4 < iVar5) {
          piVar17 = (int *)puVar7[1];
          iVar16 = (**(code **)(*(int *)puVar6[iVar16] + 0x10))();
          iVar2 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar2 <= iVar16) goto LAB_0c389f14;
          puVar7 = puVar7 + 1;
        }
        else {
LAB_0c389f14:
          iVar4 = iVar1 + 1;
        }
        *puVar6 = *puVar7;
        puVar6 = puVar7;
      } while (iVar4 <= iVar11 >> 1);
      puVar9 = puVar9 + -1;
      if (puVar7 == puVar9) {
        *puVar9 = uVar10;
      }
      else {
        *puVar7 = *puVar9;
        iVar4 = (int)puVar7 + (4 - (int)puVar18);
        *puVar9 = uVar10;
        if (4 < iVar4) {
          iVar4 = (iVar4 >> 2) + -2 >> 1;
          piVar17 = (int *)*puVar7;
          iVar11 = (**(code **)(*(int *)puVar18[iVar4] + 0x10))();
          iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar11 < iVar1) {
            piVar17 = (int *)*puVar7;
            do {
              puVar6 = puVar18 + iVar4;
              *puVar7 = *puVar6;
              if (iVar4 == 0) break;
              iVar4 = (iVar4 + -1) / 2;
              iVar11 = (**(code **)(*(int *)puVar18[iVar4] + 0x10))();
              iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
              puVar7 = puVar6;
            } while (iVar11 < iVar1);
            *puVar6 = piVar17;
          }
        }
      }
      if (iVar5 + -1 == 1) {
FUN_0c38925a:
        return;
      }
      iVar11 = iVar5 + -3;
      iVar5 = iVar5 + -1;
    } while( true );
  }
  iVar4 = (*pcVar19)();
  iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
  if (iVar5 <= iVar4) {
    return;
  }
  uVar10 = puVar18[1];
  piVar17 = (int *)puVar18[2];
  puVar18[1] = piVar17;
  puVar18[2] = uVar10;
  piVar20 = (int *)*puVar18;
  pcVar19 = *(code **)(*piVar17 + 0x10);
LAB_0c389356:
  iVar4 = (*pcVar19)();
  iVar5 = (**(code **)(*piVar20 + 0x10))(piVar20);
  if (iVar5 <= iVar4) {
    return;
  }
  uVar10 = *puVar18;
  *puVar18 = puVar18[1];
  puVar18[1] = uVar10;
  return;
}


