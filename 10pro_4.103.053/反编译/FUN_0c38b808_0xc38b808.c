// FUN_0c38b808 @ 0xc38b808  (thumb)

void FUN_0c38b808(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  code *pcVar18;
  int iVar19;
  int *piVar20;
  bool bVar21;
  undefined4 *puStack_30;
  int iStack_2c;
  
  iVar10 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x3c) == iVar10) {
    return;
  }
  iVar19 = *(int *)(param_1 + 0x3c) - iVar10;
  uVar14 = 0;
  iVar10 = (**(code **)(**(int **)(iVar10 + iVar19 + -4) + 0x10))();
  do {
    piVar16 = *(int **)(*(int *)(param_1 + 0x38) + uVar14 * 4);
    uVar14 = uVar14 + 1;
    pcVar18 = *(code **)(*piVar16 + 0x14);
    iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
    (*pcVar18)(piVar16,iVar10 - iVar4);
  } while (uVar14 < (uint)(iVar19 >> 2));
  puVar5 = *(undefined4 **)(param_1 + 0x38);
  puVar8 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar8 == puVar5) {
    iVar10 = 0;
  }
  else {
    iVar10 = (0x1f - LZCOUNT((int)puVar8 - (int)puVar5 >> 2)) * 2;
  }
  iStack_2c = 1;
LAB_0c38921c:
  puVar17 = puVar5;
  iVar4 = (int)puVar8 - (int)puVar17;
  iVar19 = iVar4 >> 2;
  switch(iVar19) {
  case 0:
  case 1:
    goto FUN_0c38925a;
  case 2:
    piVar16 = (int *)*puVar17;
    iVar10 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar19 <= iVar10) {
      return;
    }
LAB_0c38924e:
    uVar9 = *puVar17;
    *puVar17 = puVar8[-1];
    puVar8[-1] = uVar9;
    return;
  case 3:
    piVar16 = (int *)*puVar17;
    iVar10 = (**(code **)(*(int *)puVar17[1] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    piVar16 = (int *)puVar17[1];
    if (iVar10 < iVar19) {
      iVar10 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
      iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
      if (iVar19 <= iVar10) {
        piVar16 = (int *)*puVar17;
        *puVar17 = puVar17[1];
        puVar17[1] = piVar16;
        iVar10 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
        iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 <= iVar10) {
          return;
        }
        uVar9 = puVar17[1];
        puVar17[1] = puVar8[-1];
        puVar8[-1] = uVar9;
        return;
      }
      goto LAB_0c38924e;
    }
    iVar10 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar19 <= iVar10) {
      return;
    }
    uVar9 = puVar17[1];
    puVar17[1] = puVar8[-1];
    puVar8[-1] = uVar9;
    piVar20 = (int *)*puVar17;
    pcVar18 = *(code **)(*(int *)puVar17[1] + 0x10);
    goto LAB_0c389356;
  case 4:
    piVar16 = (int *)*puVar17;
    iVar10 = (**(code **)(*(int *)puVar17[1] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    piVar16 = (int *)puVar17[1];
    if (iVar10 < iVar19) {
      iVar10 = (**(code **)(*(int *)puVar17[2] + 0x10))();
      iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
      piVar16 = (int *)*puVar17;
      if (iVar10 < iVar19) {
        uVar9 = puVar17[2];
        puVar17[2] = piVar16;
        *puVar17 = uVar9;
      }
      else {
        *puVar17 = puVar17[1];
        puVar17[1] = piVar16;
        iVar10 = (**(code **)(*(int *)puVar17[2] + 0x10))();
        iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 <= iVar10) goto LAB_0c3893a8;
        piVar16 = (int *)puVar17[1];
        puVar17[1] = puVar17[2];
        puVar17[2] = piVar16;
      }
    }
    else {
      iVar10 = (**(code **)(*(int *)puVar17[2] + 0x10))();
      iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
      if (iVar10 < iVar19) {
        uVar9 = puVar17[1];
        piVar16 = (int *)puVar17[2];
        puVar17[1] = piVar16;
        puVar17[2] = uVar9;
        piVar20 = (int *)*puVar17;
        iVar10 = (**(code **)(*piVar16 + 0x10))();
        iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
        if (iVar10 < iVar19) {
          uVar9 = *puVar17;
          piVar16 = (int *)puVar17[2];
          *puVar17 = puVar17[1];
          puVar17[1] = uVar9;
          goto LAB_0c3893ac;
        }
      }
LAB_0c3893a8:
      piVar16 = (int *)puVar17[2];
    }
LAB_0c3893ac:
    iVar10 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar19 <= iVar10) {
      return;
    }
    uVar9 = puVar17[2];
    puVar17[2] = puVar8[-1];
    puVar8[-1] = uVar9;
    piVar20 = (int *)puVar17[1];
    pcVar18 = *(code **)(*(int *)puVar17[2] + 0x10);
    break;
  case 5:
    piVar16 = (int *)*puVar17;
    iVar10 = (**(code **)(*(int *)puVar17[1] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    piVar16 = (int *)puVar17[1];
    if (iVar10 < iVar19) {
      iVar10 = (**(code **)(*(int *)puVar17[2] + 0x10))();
      iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
      piVar16 = (int *)*puVar17;
      if (iVar10 < iVar19) {
        uVar9 = puVar17[2];
        puVar17[2] = piVar16;
        *puVar17 = uVar9;
      }
      else {
        *puVar17 = puVar17[1];
        puVar17[1] = piVar16;
        iVar10 = (**(code **)(*(int *)puVar17[2] + 0x10))();
        iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 <= iVar10) goto LAB_0c38929a;
        piVar16 = (int *)puVar17[1];
        puVar17[1] = puVar17[2];
        puVar17[2] = piVar16;
      }
    }
    else {
      iVar10 = (**(code **)(*(int *)puVar17[2] + 0x10))();
      iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
      if (iVar10 < iVar19) {
        uVar9 = puVar17[1];
        piVar16 = (int *)puVar17[2];
        puVar17[1] = piVar16;
        puVar17[2] = uVar9;
        piVar20 = (int *)*puVar17;
        iVar10 = (**(code **)(*piVar16 + 0x10))();
        iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
        if (iVar10 < iVar19) {
          uVar9 = *puVar17;
          piVar16 = (int *)puVar17[2];
          *puVar17 = puVar17[1];
          puVar17[1] = uVar9;
          goto LAB_0c38929e;
        }
      }
LAB_0c38929a:
      piVar16 = (int *)puVar17[2];
    }
LAB_0c38929e:
    iVar10 = (**(code **)(*(int *)puVar17[3] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar10 < iVar19) {
      uVar9 = puVar17[2];
      piVar16 = (int *)puVar17[3];
      puVar17[2] = piVar16;
      puVar17[3] = uVar9;
      piVar20 = (int *)puVar17[1];
      iVar10 = (**(code **)(*piVar16 + 0x10))();
      iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
      if (iVar10 < iVar19) {
        uVar9 = puVar17[1];
        piVar16 = (int *)puVar17[2];
        puVar17[1] = piVar16;
        puVar17[2] = uVar9;
        piVar20 = (int *)*puVar17;
        iVar10 = (**(code **)(*piVar16 + 0x10))();
        iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
        if (iVar10 < iVar19) {
          uVar9 = *puVar17;
          *puVar17 = puVar17[1];
          puVar17[1] = uVar9;
        }
      }
    }
    piVar16 = (int *)puVar17[3];
    iVar10 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar19 <= iVar10) {
      return;
    }
    uVar9 = puVar17[3];
    puVar17[3] = puVar8[-1];
    puVar8[-1] = uVar9;
    piVar16 = (int *)puVar17[2];
    iVar10 = (**(code **)(*(int *)puVar17[3] + 0x10))();
    iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar19 <= iVar10) {
      return;
    }
    uVar9 = puVar17[2];
    piVar16 = (int *)puVar17[3];
    puVar17[2] = piVar16;
    puVar17[3] = uVar9;
    piVar20 = (int *)puVar17[1];
    pcVar18 = *(code **)(*piVar16 + 0x10);
    break;
  default:
    if (iVar4 < 0x5d) {
      if (iStack_2c == 0) {
        if (puVar8 == puVar17) {
          return;
        }
        if (puVar8 == puVar17 + 1) {
          return;
        }
        puVar6 = puVar17 + -1;
        puVar5 = puVar17 + 1;
        do {
          puVar17 = puVar5 + 1;
          piVar16 = (int *)puVar6[1];
          puVar6 = puVar6 + 1;
          iVar10 = (**(code **)(*(int *)*puVar5 + 0x10))();
          iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar10 < iVar19) {
            piVar16 = (int *)*puVar5;
            puVar5 = puVar6;
            do {
              puVar12 = puVar5;
              puVar12[1] = *puVar12;
              piVar20 = (int *)puVar12[-1];
              iVar10 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
              puVar5 = puVar12 + -1;
            } while (iVar10 < iVar19);
            *puVar12 = piVar16;
          }
          puVar5 = puVar17;
        } while (puVar8 != puVar17);
        return;
      }
      if (puVar8 == puVar17) {
        return;
      }
      if (puVar8 == puVar17 + 1) {
        return;
      }
      puVar6 = puVar17 + -1;
      puVar5 = puVar17 + 1;
      do {
        puVar12 = puVar5 + 1;
        piVar16 = (int *)puVar6[1];
        puVar6 = puVar6 + 1;
        iVar10 = (**(code **)(*(int *)*puVar5 + 0x10))();
        iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar10 < iVar19) {
          piVar16 = (int *)*puVar5;
          puVar5 = puVar6;
          do {
            puVar7 = puVar5;
            puVar7[1] = *puVar7;
            if (puVar17 == puVar7) break;
            piVar20 = (int *)puVar7[-1];
            iVar10 = (**(code **)(*piVar16 + 0x10))(piVar16);
            iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
            puVar5 = puVar7 + -1;
          } while (iVar10 < iVar19);
          *puVar7 = piVar16;
        }
        puVar5 = puVar12;
        if (puVar8 == puVar12) {
          return;
        }
      } while( true );
    }
    if (iVar10 != 0) {
      iVar19 = iVar4 >> 3;
      piVar16 = (int *)puVar17[iVar19];
      piVar20 = (int *)*puVar17;
      iVar10 = iVar10 + -1;
      puVar5 = puVar17 + iVar19;
      if (iVar4 < 0x201) {
        iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)*puVar17;
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = *puVar5;
            *puVar5 = puVar8[-1];
            puVar8[-1] = uVar9;
            piVar16 = (int *)*puVar17;
            goto LAB_0c3896d8;
          }
          piVar16 = (int *)*puVar5;
          *puVar5 = *puVar17;
          *puVar17 = piVar16;
          iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = *puVar17;
            *puVar17 = puVar8[-1];
            puVar8[-1] = uVar9;
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = *puVar17;
            *puVar17 = puVar8[-1];
            puVar8[-1] = uVar9;
            piVar16 = (int *)*puVar5;
            iVar19 = (**(code **)(*(int *)*puVar17 + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar19 < iVar4) {
              piVar16 = (int *)*puVar5;
              *puVar5 = *puVar17;
              *puVar17 = piVar16;
              goto LAB_0c3896d8;
            }
          }
        }
        piVar16 = (int *)*puVar17;
      }
      else {
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        iVar1 = (**(code **)(*piVar20 + 0x10))(piVar20);
        piVar16 = (int *)*puVar5;
        if (iVar4 < iVar1) {
          iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar4 < iVar1) {
            uVar9 = *puVar17;
            *puVar17 = puVar8[-1];
            puVar8[-1] = uVar9;
          }
          else {
            piVar16 = (int *)*puVar17;
            *puVar17 = *puVar5;
            *puVar5 = piVar16;
            iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 < iVar1) {
              uVar9 = *puVar5;
              *puVar5 = puVar8[-1];
              puVar8[-1] = uVar9;
            }
          }
        }
        else {
          iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar4 < iVar1) {
            uVar9 = *puVar5;
            *puVar5 = puVar8[-1];
            puVar8[-1] = uVar9;
            piVar16 = (int *)*puVar17;
            iVar4 = (**(code **)(*(int *)*puVar5 + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 < iVar1) {
              uVar9 = *puVar17;
              *puVar17 = *puVar5;
              *puVar5 = uVar9;
            }
          }
        }
        piVar16 = (int *)puVar17[1];
        iVar4 = (**(code **)(*(int *)puVar17[iVar19 + -1] + 0x10))();
        iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
        puVar6 = puVar17 + iVar19 + -1;
        piVar16 = (int *)puVar17[iVar19 + -1];
        if (iVar4 < iVar1) {
          iVar4 = (**(code **)(*(int *)puVar8[-2] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          piVar16 = (int *)puVar17[1];
          if (iVar4 < iVar1) {
            puVar17[1] = puVar8[-2];
            puVar8[-2] = piVar16;
          }
          else {
            puVar17[1] = *puVar6;
            *puVar6 = piVar16;
            iVar4 = (**(code **)(*(int *)puVar8[-2] + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 < iVar1) {
              uVar9 = *puVar6;
              *puVar6 = puVar8[-2];
              puVar8[-2] = uVar9;
            }
          }
        }
        else {
          iVar4 = (**(code **)(*(int *)puVar8[-2] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar4 < iVar1) {
            uVar9 = *puVar6;
            *puVar6 = puVar8[-2];
            puVar8[-2] = uVar9;
            piVar16 = (int *)puVar17[1];
            iVar4 = (**(code **)(*(int *)*puVar6 + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 < iVar1) {
              uVar9 = puVar17[1];
              puVar17[1] = *puVar6;
              *puVar6 = uVar9;
            }
          }
        }
        piVar16 = (int *)puVar17[2];
        iVar4 = (**(code **)(*(int *)puVar17[iVar19 + 1] + 0x10))();
        iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
        puVar12 = puVar17 + iVar19 + 1;
        piVar16 = (int *)puVar17[iVar19 + 1];
        if (iVar4 < iVar1) {
          iVar19 = (**(code **)(*(int *)puVar8[-3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          piVar16 = (int *)puVar17[2];
          if (iVar19 < iVar4) {
            puVar17[2] = puVar8[-3];
            puVar8[-3] = piVar16;
          }
          else {
            puVar17[2] = *puVar12;
            *puVar12 = piVar16;
            iVar19 = (**(code **)(*(int *)puVar8[-3] + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar19 < iVar4) {
              uVar9 = *puVar12;
              *puVar12 = puVar8[-3];
              puVar8[-3] = uVar9;
            }
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puVar8[-3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = *puVar12;
            *puVar12 = puVar8[-3];
            puVar8[-3] = uVar9;
            piVar16 = (int *)puVar17[2];
            iVar19 = (**(code **)(*(int *)*puVar12 + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar19 < iVar4) {
              uVar9 = puVar17[2];
              puVar17[2] = *puVar12;
              *puVar12 = uVar9;
            }
          }
        }
        piVar16 = (int *)*puVar6;
        iVar19 = (**(code **)(*(int *)*puVar5 + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
          piVar16 = (int *)*puVar5;
          iVar19 = (**(code **)(*(int *)*puVar12 + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          piVar16 = (int *)*puVar6;
          if (iVar19 < iVar4) {
            *puVar6 = *puVar12;
            *puVar12 = piVar16;
            uVar11 = *puVar5;
          }
          else {
            *puVar6 = *puVar5;
            *puVar5 = piVar16;
            iVar19 = (**(code **)(*(int *)*puVar12 + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 <= iVar19) goto LAB_0c3896cc;
            uVar9 = *puVar5;
            uVar11 = puVar5[1];
            *puVar5 = uVar11;
            puVar5[1] = uVar9;
          }
        }
        else {
          piVar16 = (int *)*puVar5;
          iVar19 = (**(code **)(*(int *)*puVar12 + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = *puVar5;
            piVar16 = (int *)puVar5[1];
            *puVar5 = piVar16;
            puVar5[1] = uVar9;
            piVar20 = (int *)*puVar6;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar11 = *puVar6;
              *puVar6 = *puVar5;
              *puVar5 = uVar11;
              goto LAB_0c3896ce;
            }
          }
LAB_0c3896cc:
          uVar11 = *puVar5;
        }
LAB_0c3896ce:
        uVar9 = *puVar17;
        *puVar17 = uVar11;
        *puVar5 = uVar9;
        piVar16 = (int *)*puVar17;
      }
LAB_0c3896d8:
      puVar5 = puVar17;
      if (iStack_2c == 0) {
        iVar19 = (**(code **)(*(int *)puVar17[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)*puVar17;
        if (iVar4 <= iVar19) {
          piVar20 = (int *)puVar8[-1];
          iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
          iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
          puVar6 = puVar8;
          if (iVar19 < iVar4) {
            do {
              puVar12 = puVar5;
              puVar5 = puVar12 + 1;
              piVar20 = (int *)*puVar5;
              iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            } while (iVar4 <= iVar19);
            if (puVar5 < puVar8) goto LAB_0c389ae0;
          }
          else {
            do {
              puVar12 = puVar5;
              puVar5 = puVar12 + 1;
              if (puVar8 <= puVar5) goto LAB_0c389a64;
              piVar20 = (int *)puVar12[1];
              iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            } while (iVar4 <= iVar19);
LAB_0c389ae0:
            do {
              puVar6 = puVar6 + -1;
              piVar20 = (int *)*puVar6;
              iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            } while (iVar19 < iVar4);
            if (puVar5 < puVar6) {
              do {
                uVar9 = *puVar5;
                *puVar5 = *puVar6;
                *puVar6 = uVar9;
                do {
                  puVar12 = puVar5;
                  puVar5 = puVar12 + 1;
                  piVar20 = (int *)*puVar5;
                  iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
                  iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
                } while (iVar4 <= iVar19);
                do {
                  puVar6 = puVar6 + -1;
                  piVar20 = (int *)*puVar6;
                  iVar19 = (**(code **)(*piVar16 + 0x10))(piVar16);
                  iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
                } while (iVar19 < iVar4);
              } while (puVar5 < puVar6);
            }
          }
LAB_0c389a64:
          if (puVar17 != puVar12) {
            *puVar17 = puVar5[-1];
          }
          puVar5[-1] = piVar16;
          goto LAB_0c38921c;
        }
      }
      do {
        puStack_30 = puVar5;
        puVar5 = puStack_30 + 1;
        iVar19 = (**(code **)(*(int *)*puVar5 + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
      } while (iVar19 < iVar4);
      puVar6 = puVar8;
      if (puVar17 == puStack_30) {
        do {
          if (puVar6 <= puVar5) goto LAB_0c389b7c;
          puVar6 = puVar6 + -1;
          iVar19 = (**(code **)(*(int *)*puVar6 + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        } while (iVar4 <= iVar19);
        if (puVar6 <= puVar5) {
LAB_0c389b7c:
          *puStack_30 = piVar16;
          goto LAB_0c389b80;
        }
LAB_0c389744:
        do {
          uVar9 = *puVar5;
          *puVar5 = *puVar6;
          *puVar6 = uVar9;
          do {
            puStack_30 = puVar5;
            puVar5 = puStack_30 + 1;
            iVar19 = (**(code **)(*(int *)*puVar5 + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          } while (iVar19 < iVar4);
          do {
            puVar6 = puVar6 + -1;
            iVar19 = (**(code **)(*(int *)*puVar6 + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          } while (iVar4 <= iVar19);
        } while (puVar5 < puVar6);
        if (puVar17 == puStack_30) {
          *puStack_30 = piVar16;
        }
        else {
          *puVar17 = *puStack_30;
          *puStack_30 = piVar16;
        }
LAB_0c38979c:
        FUN_0c38920c(puVar17,puStack_30,iVar10,iStack_2c);
        iStack_2c = 0;
        goto LAB_0c38921c;
      }
      do {
        puVar6 = puVar6 + -1;
        iVar19 = (**(code **)(*(int *)*puVar6 + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
      } while (iVar4 <= iVar19);
      if (puVar5 < puVar6) goto LAB_0c389744;
      *puVar17 = *puStack_30;
      *puStack_30 = piVar16;
      switch((int)puStack_30 - (int)puVar17 >> 2) {
      case 0:
      case 1:
        bVar21 = true;
LAB_0c38a710:
        switch((int)puVar8 - (int)puVar5 >> 2) {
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
        piVar16 = (int *)*puVar17;
        iVar19 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
LAB_0c38a554:
          uVar9 = *puVar17;
          *puVar17 = puStack_30[-1];
          puStack_30[-1] = uVar9;
        }
        break;
      case 3:
        piVar16 = (int *)*puVar17;
        iVar19 = (**(code **)(*(int *)puVar17[1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar17[1];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) goto LAB_0c38a554;
          piVar16 = (int *)*puVar17;
          *puVar17 = puVar17[1];
          puVar17[1] = piVar16;
          iVar19 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[1];
            puVar17[1] = puStack_30[-1];
            puStack_30[-1] = uVar9;
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[1];
            puVar17[1] = puStack_30[-1];
            puStack_30[-1] = uVar9;
            piVar20 = (int *)*puVar17;
            pcVar18 = *(code **)(*(int *)puVar17[1] + 0x10);
LAB_0c38a1a8:
            iVar19 = (*pcVar18)();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar17;
              *puVar17 = puVar17[1];
              puVar17[1] = uVar9;
            }
          }
        }
        break;
      case 4:
        piVar16 = (int *)*puVar17;
        iVar19 = (**(code **)(*(int *)puVar17[1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar17[1];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            piVar16 = (int *)*puVar17;
            uVar9 = puVar17[2];
            puVar17[2] = piVar16;
            *puVar17 = uVar9;
          }
          else {
            piVar16 = (int *)*puVar17;
            *puVar17 = puVar17[1];
            puVar17[1] = piVar16;
            iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 <= iVar19) goto LAB_0c38a1fa;
            piVar16 = (int *)puVar17[1];
            puVar17[1] = puVar17[2];
            puVar17[2] = piVar16;
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[1];
            piVar16 = (int *)puVar17[2];
            puVar17[1] = piVar16;
            puVar17[2] = uVar9;
            piVar20 = (int *)*puVar17;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar17;
              piVar16 = (int *)puVar17[2];
              *puVar17 = puVar17[1];
              puVar17[1] = uVar9;
              goto LAB_0c38a1fe;
            }
          }
LAB_0c38a1fa:
          piVar16 = (int *)puVar17[2];
        }
LAB_0c38a1fe:
        iVar19 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
          uVar9 = puVar17[2];
          puVar17[2] = puStack_30[-1];
          puStack_30[-1] = uVar9;
          piVar20 = (int *)puVar17[1];
          pcVar18 = *(code **)(*(int *)puVar17[2] + 0x10);
LAB_0c38a184:
          iVar19 = (*pcVar18)();
          iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[1];
            piVar16 = (int *)puVar17[2];
            puVar17[1] = piVar16;
            puVar17[2] = uVar9;
            piVar20 = (int *)*puVar17;
            pcVar18 = *(code **)(*piVar16 + 0x10);
            goto LAB_0c38a1a8;
          }
        }
        break;
      case 5:
        piVar16 = (int *)*puVar17;
        iVar19 = (**(code **)(*(int *)puVar17[1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar17[1];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            piVar16 = (int *)*puVar17;
            uVar9 = puVar17[2];
            puVar17[2] = piVar16;
            *puVar17 = uVar9;
          }
          else {
            piVar16 = (int *)*puVar17;
            *puVar17 = puVar17[1];
            puVar17[1] = piVar16;
            iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 <= iVar19) goto LAB_0c38a10e;
            piVar16 = (int *)puVar17[1];
            puVar17[1] = puVar17[2];
            puVar17[2] = piVar16;
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[1];
            piVar16 = (int *)puVar17[2];
            puVar17[1] = piVar16;
            puVar17[2] = uVar9;
            piVar20 = (int *)*puVar17;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar17;
              piVar16 = (int *)puVar17[2];
              *puVar17 = puVar17[1];
              puVar17[1] = uVar9;
              goto LAB_0c38a112;
            }
          }
LAB_0c38a10e:
          piVar16 = (int *)puVar17[2];
        }
LAB_0c38a112:
        iVar19 = (**(code **)(*(int *)puVar17[3] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
          uVar9 = puVar17[2];
          piVar16 = (int *)puVar17[3];
          puVar17[2] = piVar16;
          puVar17[3] = uVar9;
          piVar20 = (int *)puVar17[1];
          iVar19 = (**(code **)(*piVar16 + 0x10))();
          iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[1];
            piVar16 = (int *)puVar17[2];
            puVar17[1] = piVar16;
            puVar17[2] = uVar9;
            piVar20 = (int *)*puVar17;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar17;
              *puVar17 = puVar17[1];
              puVar17[1] = uVar9;
            }
          }
        }
        piVar16 = (int *)puVar17[3];
        iVar19 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
          uVar9 = puVar17[3];
          puVar17[3] = puStack_30[-1];
          puStack_30[-1] = uVar9;
          piVar16 = (int *)puVar17[2];
          iVar19 = (**(code **)(*(int *)puVar17[3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[2];
            piVar16 = (int *)puVar17[3];
            puVar17[2] = piVar16;
            puVar17[3] = uVar9;
            piVar20 = (int *)puVar17[1];
            pcVar18 = *(code **)(*piVar16 + 0x10);
            goto LAB_0c38a184;
          }
        }
        break;
      default:
        piVar16 = (int *)*puVar17;
        iVar19 = (**(code **)(*(int *)puVar17[1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar17[1];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[2];
            puVar17[2] = *puVar17;
            *puVar17 = uVar9;
          }
          else {
            piVar16 = (int *)*puVar17;
            *puVar17 = puVar17[1];
            puVar17[1] = piVar16;
            iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar19 < iVar4) {
              uVar9 = puVar17[1];
              puVar17[1] = puVar17[2];
              puVar17[2] = uVar9;
            }
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puVar17[2] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puVar17[1];
            piVar16 = (int *)puVar17[2];
            puVar17[1] = piVar16;
            puVar17[2] = uVar9;
            piVar20 = (int *)*puVar17;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar17;
              *puVar17 = puVar17[1];
              puVar17[1] = uVar9;
            }
          }
        }
        if (puStack_30 != puVar17 + 3) {
          iVar19 = 0;
          puVar6 = puVar17 + 3;
          do {
            puVar12 = puVar6 + 1;
            piVar16 = (int *)puVar6[-1];
            iVar4 = (**(code **)(*(int *)*puVar6 + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 < iVar1) {
              piVar16 = (int *)*puVar6;
              puVar7 = puVar6;
              do {
                puVar13 = puVar7 + -1;
                *puVar7 = *puVar13;
                if (puVar17 == puVar13) break;
                piVar20 = (int *)puVar7[-2];
                iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
                iVar1 = (**(code **)(*piVar20 + 0x10))(piVar20);
                puVar7 = puVar13;
              } while (iVar4 < iVar1);
              iVar19 = iVar19 + 1;
              *puVar13 = piVar16;
              if (iVar19 == 8) {
                bVar21 = puStack_30 == puVar6 + 1;
                goto LAB_0c38a710;
              }
            }
            puVar6 = puVar12;
          } while (puStack_30 != puVar12);
        }
      }
LAB_0c389b80:
      switch((int)puVar8 - (int)puVar5 >> 2) {
      case 0:
      case 1:
        goto FUN_0c38925a;
      case 2:
        bVar21 = true;
FUN_0c38a32c:
        piVar16 = (int *)*puVar5;
        iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
LAB_0c389dee:
          uVar9 = *puVar5;
          *puVar5 = puVar8[-1];
          puVar8[-1] = uVar9;
          puVar5 = puVar17;
          puVar8 = puStack_30;
          if (bVar21) {
            return;
          }
          goto LAB_0c38921c;
        }
        break;
      case 3:
        bVar21 = true;
FUN_0c389d40:
        piVar16 = (int *)*puVar5;
        iVar19 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) goto LAB_0c389dee;
          piVar16 = (int *)*puVar5;
          *puVar5 = puStack_30[2];
          puStack_30[2] = piVar16;
          iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[2];
            puStack_30[2] = puVar8[-1];
            puVar8[-1] = uVar9;
            puVar5 = puVar17;
            puVar8 = puStack_30;
            if (bVar21) {
              return;
            }
            goto LAB_0c38921c;
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[2];
            puStack_30[2] = puVar8[-1];
            puVar8[-1] = uVar9;
            piVar20 = (int *)*puVar5;
            pcVar18 = *(code **)(*(int *)puStack_30[2] + 0x10);
LAB_0c389d14:
            iVar19 = (*pcVar18)();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar5;
              *puVar5 = puStack_30[2];
              puStack_30[2] = uVar9;
              puVar5 = puVar17;
              puVar8 = puStack_30;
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
        piVar16 = (int *)*puVar5;
        iVar19 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            piVar16 = (int *)*puVar5;
            uVar9 = puStack_30[3];
            puStack_30[3] = piVar16;
            *puVar5 = uVar9;
          }
          else {
            piVar16 = (int *)*puVar5;
            *puVar5 = puStack_30[2];
            puStack_30[2] = piVar16;
            iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 <= iVar19) goto LAB_0c389cc0;
            piVar16 = (int *)puStack_30[2];
            puStack_30[2] = puStack_30[3];
            puStack_30[3] = piVar16;
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar9;
            piVar20 = (int *)*puVar5;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar5;
              piVar16 = (int *)puStack_30[3];
              *puVar5 = puStack_30[2];
              puStack_30[2] = uVar9;
              goto LAB_0c389cc4;
            }
          }
LAB_0c389cc0:
          piVar16 = (int *)puStack_30[3];
        }
LAB_0c389cc4:
        iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
          uVar9 = puStack_30[3];
          puStack_30[3] = puVar8[-1];
          puVar8[-1] = uVar9;
          piVar20 = (int *)puStack_30[2];
          pcVar18 = *(code **)(*(int *)puStack_30[3] + 0x10);
LAB_0c389cf2:
          iVar19 = (*pcVar18)();
          iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar9;
            piVar20 = (int *)*puVar5;
            pcVar18 = *(code **)(*piVar16 + 0x10);
            goto LAB_0c389d14;
          }
        }
        break;
      case 5:
        bVar21 = true;
FUN_0c389bb4:
        piVar16 = (int *)*puVar5;
        iVar19 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            piVar16 = (int *)*puVar5;
            uVar9 = puStack_30[3];
            puStack_30[3] = piVar16;
            *puVar5 = uVar9;
          }
          else {
            piVar16 = (int *)*puVar5;
            *puVar5 = puStack_30[2];
            puStack_30[2] = piVar16;
            iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar4 <= iVar19) goto LAB_0c389be8;
            piVar16 = (int *)puStack_30[2];
            puStack_30[2] = puStack_30[3];
            puStack_30[3] = piVar16;
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar9;
            piVar20 = (int *)*puVar5;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar5;
              piVar16 = (int *)puStack_30[3];
              *puVar5 = puStack_30[2];
              puStack_30[2] = uVar9;
              goto LAB_0c389bec;
            }
          }
LAB_0c389be8:
          piVar16 = (int *)puStack_30[3];
        }
LAB_0c389bec:
        iVar19 = (**(code **)(*(int *)puStack_30[4] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
          uVar9 = puStack_30[3];
          piVar16 = (int *)puStack_30[4];
          puStack_30[3] = piVar16;
          puStack_30[4] = uVar9;
          piVar20 = (int *)puStack_30[2];
          iVar19 = (**(code **)(*piVar16 + 0x10))();
          iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar9;
            piVar20 = (int *)*puVar5;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar5;
              *puVar5 = puStack_30[2];
              puStack_30[2] = uVar9;
            }
          }
        }
        piVar16 = (int *)puStack_30[4];
        iVar19 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar19 < iVar4) {
          uVar9 = puStack_30[4];
          puStack_30[4] = puVar8[-1];
          puVar8[-1] = uVar9;
          piVar16 = (int *)puStack_30[3];
          iVar19 = (**(code **)(*(int *)puStack_30[4] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[3];
            piVar16 = (int *)puStack_30[4];
            puStack_30[3] = piVar16;
            puStack_30[4] = uVar9;
            piVar20 = (int *)puStack_30[2];
            pcVar18 = *(code **)(*piVar16 + 0x10);
            goto LAB_0c389cf2;
          }
        }
        break;
      default:
        bVar21 = true;
LAB_0c38a352:
        piVar16 = (int *)*puVar5;
        iVar19 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar19 < iVar4) {
          iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[3];
            puStack_30[3] = *puVar5;
            *puVar5 = uVar9;
          }
          else {
            piVar16 = (int *)*puVar5;
            *puVar5 = puStack_30[2];
            puStack_30[2] = piVar16;
            iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar19 < iVar4) {
              uVar9 = puStack_30[2];
              puStack_30[2] = puStack_30[3];
              puStack_30[3] = uVar9;
            }
          }
        }
        else {
          iVar19 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar19 < iVar4) {
            uVar9 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar9;
            piVar20 = (int *)*puVar5;
            iVar19 = (**(code **)(*piVar16 + 0x10))();
            iVar4 = (**(code **)(*piVar20 + 0x10))(piVar20);
            if (iVar19 < iVar4) {
              uVar9 = *puVar5;
              *puVar5 = puStack_30[2];
              puStack_30[2] = uVar9;
            }
          }
        }
        if (puVar8 == puStack_30 + 4) break;
        iVar19 = 0;
        puVar6 = puStack_30 + 4;
        do {
          puVar12 = puVar6 + 1;
          piVar16 = (int *)puVar6[-1];
          iVar4 = (**(code **)(*(int *)*puVar6 + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar4 < iVar1) {
            piVar16 = (int *)*puVar6;
            puVar7 = puVar6;
            do {
              puVar13 = puVar7 + -1;
              *puVar7 = *puVar13;
              if (puVar5 == puVar13) break;
              piVar20 = (int *)puVar7[-2];
              iVar4 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar1 = (**(code **)(*piVar20 + 0x10))(piVar20);
              puVar7 = puVar13;
            } while (iVar4 < iVar1);
            iVar19 = iVar19 + 1;
            *puVar13 = piVar16;
            if (iVar19 == 8) {
              if (puVar8 == puVar6 + 1) goto FUN_0c389c26;
              if (!bVar21) goto LAB_0c38979c;
              goto LAB_0c38921c;
            }
          }
          puVar6 = puVar12;
        } while (puVar8 != puVar12);
        puVar5 = puVar17;
        puVar8 = puStack_30;
        if (!bVar21) goto LAB_0c38921c;
        goto FUN_0c38925a;
      }
FUN_0c389c26:
      puVar5 = puVar17;
      puVar8 = puStack_30;
      if (bVar21) {
        return;
      }
      goto LAB_0c38921c;
    }
    if (puVar8 == puVar17) {
      return;
    }
    iVar4 = iVar19 + -2;
    iVar10 = iVar4 >> 1;
    puVar5 = puVar17 + iVar10;
    do {
      iVar1 = (int)puVar5 - (int)puVar17 >> 2;
      if (iVar1 <= iVar10) {
        iVar1 = iVar1 * 2;
        iVar15 = iVar1 + 1;
        iVar1 = iVar1 + 2;
        puVar6 = puVar17 + iVar15;
        if (iVar1 < iVar19) {
          piVar16 = (int *)puVar6[1];
          iVar2 = (**(code **)(*(int *)puVar17[iVar15] + 0x10))();
          iVar3 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar2 < iVar3) {
            puVar6 = puVar6 + 1;
            iVar15 = iVar1;
          }
        }
        piVar16 = (int *)*puVar5;
        iVar1 = (**(code **)(*(int *)*puVar6 + 0x10))();
        iVar2 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar2 <= iVar1) {
          piVar16 = (int *)*puVar5;
          puVar12 = puVar5;
          do {
            puVar7 = puVar6;
            *puVar12 = *puVar7;
            if (iVar10 < iVar15) break;
            iVar2 = iVar15 * 2 + 1;
            iVar1 = iVar15 * 2 + 2;
            puVar6 = puVar17 + iVar2;
            iVar15 = iVar2;
            if (iVar1 < iVar19) {
              piVar20 = (int *)puVar6[1];
              iVar2 = (**(code **)(*(int *)puVar17[iVar2] + 0x10))();
              iVar3 = (**(code **)(*piVar20 + 0x10))(piVar20);
              if (iVar2 < iVar3) {
                puVar6 = puVar6 + 1;
                iVar15 = iVar1;
              }
            }
            iVar1 = (**(code **)(*(int *)*puVar6 + 0x10))();
            iVar2 = (**(code **)(*piVar16 + 0x10))(piVar16);
            puVar12 = puVar7;
          } while (iVar2 <= iVar1);
          *puVar7 = piVar16;
        }
      }
      bVar21 = puVar17 != puVar5;
      puVar5 = puVar5 + -1;
    } while (bVar21);
    do {
      uVar9 = *puVar17;
      iVar10 = 0;
      puVar5 = puVar17;
      do {
        iVar1 = iVar10 * 2;
        iVar15 = iVar10 + 1;
        iVar10 = iVar1 + 2;
        puVar6 = puVar5 + iVar15;
        if (iVar10 < iVar19) {
          piVar16 = (int *)puVar6[1];
          iVar15 = (**(code **)(*(int *)puVar5[iVar15] + 0x10))();
          iVar2 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar2 <= iVar15) goto LAB_0c389f14;
          puVar6 = puVar6 + 1;
        }
        else {
LAB_0c389f14:
          iVar10 = iVar1 + 1;
        }
        *puVar5 = *puVar6;
        puVar5 = puVar6;
      } while (iVar10 <= iVar4 >> 1);
      puVar8 = puVar8 + -1;
      if (puVar6 == puVar8) {
        *puVar8 = uVar9;
      }
      else {
        *puVar6 = *puVar8;
        iVar10 = (int)puVar6 + (4 - (int)puVar17);
        *puVar8 = uVar9;
        if (4 < iVar10) {
          iVar10 = (iVar10 >> 2) + -2 >> 1;
          piVar16 = (int *)*puVar6;
          iVar4 = (**(code **)(*(int *)puVar17[iVar10] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar4 < iVar1) {
            piVar16 = (int *)*puVar6;
            do {
              puVar5 = puVar17 + iVar10;
              *puVar6 = *puVar5;
              if (iVar10 == 0) break;
              iVar10 = (iVar10 + -1) / 2;
              iVar4 = (**(code **)(*(int *)puVar17[iVar10] + 0x10))();
              iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
              puVar6 = puVar5;
            } while (iVar4 < iVar1);
            *puVar5 = piVar16;
          }
        }
      }
      if (iVar19 + -1 == 1) {
FUN_0c38925a:
        return;
      }
      iVar4 = iVar19 + -3;
      iVar19 = iVar19 + -1;
    } while( true );
  }
  iVar10 = (*pcVar18)();
  iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
  if (iVar19 <= iVar10) {
    return;
  }
  uVar9 = puVar17[1];
  piVar16 = (int *)puVar17[2];
  puVar17[1] = piVar16;
  puVar17[2] = uVar9;
  piVar20 = (int *)*puVar17;
  pcVar18 = *(code **)(*piVar16 + 0x10);
LAB_0c389356:
  iVar10 = (*pcVar18)();
  iVar19 = (**(code **)(*piVar20 + 0x10))(piVar20);
  if (iVar19 <= iVar10) {
    return;
  }
  uVar9 = *puVar17;
  *puVar17 = puVar17[1];
  puVar17[1] = uVar9;
  return;
}


