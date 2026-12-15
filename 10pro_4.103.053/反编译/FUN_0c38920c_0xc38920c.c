// FUN_0c38920c @ 0xc38920c  (thumb)

void FUN_0c38920c(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined4 *puStack_30;
  int iStack_2c;
  
  iStack_2c = param_4;
LAB_0c38921c:
  puVar15 = param_1;
  iVar7 = (int)param_2 - (int)puVar15;
  iVar14 = iVar7 >> 2;
  switch(iVar14) {
  case 0:
  case 1:
    goto FUN_0c38925a;
  case 2:
    piVar16 = (int *)*puVar15;
    iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar7 <= iVar14) {
      return;
    }
code_r0x0c38924e:
    uVar6 = *puVar15;
    *puVar15 = param_2[-1];
    param_2[-1] = uVar6;
    return;
  case 3:
    piVar16 = (int *)*puVar15;
    iVar14 = (**(code **)(*(int *)puVar15[1] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    piVar16 = (int *)puVar15[1];
    if (iVar14 < iVar7) {
      iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
      iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
      if (iVar7 <= iVar14) {
        piVar16 = (int *)*puVar15;
        *puVar15 = puVar15[1];
        puVar15[1] = piVar16;
        iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar7 <= iVar14) {
          return;
        }
        uVar6 = puVar15[1];
        puVar15[1] = param_2[-1];
        param_2[-1] = uVar6;
        return;
      }
      goto code_r0x0c38924e;
    }
    iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar7 <= iVar14) {
      return;
    }
    uVar6 = puVar15[1];
    puVar15[1] = param_2[-1];
    param_2[-1] = uVar6;
    piVar17 = (int *)*puVar15;
    pcVar8 = *(code **)(*(int *)puVar15[1] + 0x10);
    goto code_r0x0c389356;
  case 4:
    piVar16 = (int *)*puVar15;
    iVar14 = (**(code **)(*(int *)puVar15[1] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    piVar16 = (int *)puVar15[1];
    if (iVar14 < iVar7) {
      iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
      iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
      piVar16 = (int *)*puVar15;
      if (iVar14 < iVar7) {
        uVar6 = puVar15[2];
        puVar15[2] = piVar16;
        *puVar15 = uVar6;
      }
      else {
        *puVar15 = puVar15[1];
        puVar15[1] = piVar16;
        iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar7 <= iVar14) goto code_r0x0c3893a8;
        piVar16 = (int *)puVar15[1];
        puVar15[1] = puVar15[2];
        puVar15[2] = piVar16;
      }
    }
    else {
      iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
      iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
      if (iVar14 < iVar7) {
        uVar6 = puVar15[1];
        piVar16 = (int *)puVar15[2];
        puVar15[1] = piVar16;
        puVar15[2] = uVar6;
        piVar17 = (int *)*puVar15;
        iVar14 = (**(code **)(*piVar16 + 0x10))();
        iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar14 < iVar7) {
          uVar6 = *puVar15;
          piVar16 = (int *)puVar15[2];
          *puVar15 = puVar15[1];
          puVar15[1] = uVar6;
          goto code_r0x0c3893ac;
        }
      }
code_r0x0c3893a8:
      piVar16 = (int *)puVar15[2];
    }
code_r0x0c3893ac:
    iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar7 <= iVar14) {
      return;
    }
    uVar6 = puVar15[2];
    puVar15[2] = param_2[-1];
    param_2[-1] = uVar6;
    piVar17 = (int *)puVar15[1];
    pcVar8 = *(code **)(*(int *)puVar15[2] + 0x10);
    break;
  case 5:
    piVar16 = (int *)*puVar15;
    iVar14 = (**(code **)(*(int *)puVar15[1] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    piVar16 = (int *)puVar15[1];
    if (iVar14 < iVar7) {
      iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
      iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
      piVar16 = (int *)*puVar15;
      if (iVar14 < iVar7) {
        uVar6 = puVar15[2];
        puVar15[2] = piVar16;
        *puVar15 = uVar6;
      }
      else {
        *puVar15 = puVar15[1];
        puVar15[1] = piVar16;
        iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar7 <= iVar14) goto code_r0x0c38929a;
        piVar16 = (int *)puVar15[1];
        puVar15[1] = puVar15[2];
        puVar15[2] = piVar16;
      }
    }
    else {
      iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
      iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
      if (iVar14 < iVar7) {
        uVar6 = puVar15[1];
        piVar16 = (int *)puVar15[2];
        puVar15[1] = piVar16;
        puVar15[2] = uVar6;
        piVar17 = (int *)*puVar15;
        iVar14 = (**(code **)(*piVar16 + 0x10))();
        iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar14 < iVar7) {
          uVar6 = *puVar15;
          piVar16 = (int *)puVar15[2];
          *puVar15 = puVar15[1];
          puVar15[1] = uVar6;
          goto code_r0x0c38929e;
        }
      }
code_r0x0c38929a:
      piVar16 = (int *)puVar15[2];
    }
code_r0x0c38929e:
    iVar14 = (**(code **)(*(int *)puVar15[3] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar14 < iVar7) {
      uVar6 = puVar15[2];
      piVar16 = (int *)puVar15[3];
      puVar15[2] = piVar16;
      puVar15[3] = uVar6;
      piVar17 = (int *)puVar15[1];
      iVar14 = (**(code **)(*piVar16 + 0x10))();
      iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
      if (iVar14 < iVar7) {
        uVar6 = puVar15[1];
        piVar16 = (int *)puVar15[2];
        puVar15[1] = piVar16;
        puVar15[2] = uVar6;
        piVar17 = (int *)*puVar15;
        iVar14 = (**(code **)(*piVar16 + 0x10))();
        iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
        if (iVar14 < iVar7) {
          uVar6 = *puVar15;
          *puVar15 = puVar15[1];
          puVar15[1] = uVar6;
        }
      }
    }
    piVar16 = (int *)puVar15[3];
    iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar7 <= iVar14) {
      return;
    }
    uVar6 = puVar15[3];
    puVar15[3] = param_2[-1];
    param_2[-1] = uVar6;
    piVar16 = (int *)puVar15[2];
    iVar14 = (**(code **)(*(int *)puVar15[3] + 0x10))();
    iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
    if (iVar7 <= iVar14) {
      return;
    }
    uVar6 = puVar15[2];
    piVar16 = (int *)puVar15[3];
    puVar15[2] = piVar16;
    puVar15[3] = uVar6;
    piVar17 = (int *)puVar15[1];
    pcVar8 = *(code **)(*piVar16 + 0x10);
    break;
  default:
    if (iVar7 < 0x5d) {
      if (iStack_2c == 0) {
        if (param_2 == puVar15) {
          return;
        }
        if (param_2 == puVar15 + 1) {
          return;
        }
        puVar11 = puVar15 + -1;
        puVar15 = puVar15 + 1;
        do {
          puVar4 = puVar15 + 1;
          piVar16 = (int *)puVar11[1];
          puVar11 = puVar11 + 1;
          iVar14 = (**(code **)(*(int *)*puVar15 + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            piVar16 = (int *)*puVar15;
            puVar15 = puVar11;
            do {
              puVar5 = puVar15;
              puVar5[1] = *puVar5;
              piVar17 = (int *)puVar5[-1];
              iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
              puVar15 = puVar5 + -1;
            } while (iVar14 < iVar7);
            *puVar5 = piVar16;
          }
          puVar15 = puVar4;
        } while (param_2 != puVar4);
        return;
      }
      if (param_2 == puVar15) {
        return;
      }
      if (param_2 == puVar15 + 1) {
        return;
      }
      puVar4 = puVar15 + -1;
      puVar11 = puVar15 + 1;
      do {
        puVar5 = puVar11 + 1;
        piVar16 = (int *)puVar4[1];
        puVar4 = puVar4 + 1;
        iVar14 = (**(code **)(*(int *)*puVar11 + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          piVar16 = (int *)*puVar11;
          puVar11 = puVar4;
          do {
            puVar12 = puVar11;
            puVar12[1] = *puVar12;
            if (puVar15 == puVar12) break;
            piVar17 = (int *)puVar12[-1];
            iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            puVar11 = puVar12 + -1;
          } while (iVar14 < iVar7);
          *puVar12 = piVar16;
        }
        puVar11 = puVar5;
        if (param_2 == puVar5) {
          return;
        }
      } while( true );
    }
    if (param_3 != 0) {
      iVar14 = iVar7 >> 3;
      piVar16 = (int *)puVar15[iVar14];
      piVar17 = (int *)*puVar15;
      param_3 = param_3 + -1;
      puVar11 = puVar15 + iVar14;
      if (iVar7 < 0x201) {
        iVar14 = (**(code **)(*piVar17 + 0x10))(piVar17);
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)*puVar15;
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = *puVar11;
            *puVar11 = param_2[-1];
            param_2[-1] = uVar6;
            piVar16 = (int *)*puVar15;
            goto LAB_0c3896d8;
          }
          piVar16 = (int *)*puVar11;
          *puVar11 = *puVar15;
          *puVar15 = piVar16;
          iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = *puVar15;
            *puVar15 = param_2[-1];
            param_2[-1] = uVar6;
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = *puVar15;
            *puVar15 = param_2[-1];
            param_2[-1] = uVar6;
            piVar16 = (int *)*puVar11;
            iVar14 = (**(code **)(*(int *)*puVar15 + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar14 < iVar7) {
              piVar16 = (int *)*puVar11;
              *puVar11 = *puVar15;
              *puVar15 = piVar16;
              goto LAB_0c3896d8;
            }
          }
        }
        piVar16 = (int *)*puVar15;
      }
      else {
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
        piVar16 = (int *)*puVar11;
        if (iVar7 < iVar1) {
          iVar7 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar7 < iVar1) {
            uVar6 = *puVar15;
            *puVar15 = param_2[-1];
            param_2[-1] = uVar6;
          }
          else {
            piVar16 = (int *)*puVar15;
            *puVar15 = *puVar11;
            *puVar11 = piVar16;
            iVar7 = (**(code **)(*(int *)param_2[-1] + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 < iVar1) {
              uVar6 = *puVar11;
              *puVar11 = param_2[-1];
              param_2[-1] = uVar6;
            }
          }
        }
        else {
          iVar7 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar7 < iVar1) {
            uVar6 = *puVar11;
            *puVar11 = param_2[-1];
            param_2[-1] = uVar6;
            piVar16 = (int *)*puVar15;
            iVar7 = (**(code **)(*(int *)*puVar11 + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 < iVar1) {
              uVar6 = *puVar15;
              *puVar15 = *puVar11;
              *puVar11 = uVar6;
            }
          }
        }
        piVar16 = (int *)puVar15[1];
        iVar7 = (**(code **)(*(int *)puVar15[iVar14 + -1] + 0x10))();
        iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
        puVar4 = puVar15 + iVar14 + -1;
        piVar16 = (int *)puVar15[iVar14 + -1];
        if (iVar7 < iVar1) {
          iVar7 = (**(code **)(*(int *)param_2[-2] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          piVar16 = (int *)puVar15[1];
          if (iVar7 < iVar1) {
            puVar15[1] = param_2[-2];
            param_2[-2] = piVar16;
          }
          else {
            puVar15[1] = *puVar4;
            *puVar4 = piVar16;
            iVar7 = (**(code **)(*(int *)param_2[-2] + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 < iVar1) {
              uVar6 = *puVar4;
              *puVar4 = param_2[-2];
              param_2[-2] = uVar6;
            }
          }
        }
        else {
          iVar7 = (**(code **)(*(int *)param_2[-2] + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar7 < iVar1) {
            uVar6 = *puVar4;
            *puVar4 = param_2[-2];
            param_2[-2] = uVar6;
            piVar16 = (int *)puVar15[1];
            iVar7 = (**(code **)(*(int *)*puVar4 + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 < iVar1) {
              uVar6 = puVar15[1];
              puVar15[1] = *puVar4;
              *puVar4 = uVar6;
            }
          }
        }
        piVar16 = (int *)puVar15[2];
        iVar7 = (**(code **)(*(int *)puVar15[iVar14 + 1] + 0x10))();
        iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
        puVar5 = puVar15 + iVar14 + 1;
        piVar16 = (int *)puVar15[iVar14 + 1];
        if (iVar7 < iVar1) {
          iVar14 = (**(code **)(*(int *)param_2[-3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          piVar16 = (int *)puVar15[2];
          if (iVar14 < iVar7) {
            puVar15[2] = param_2[-3];
            param_2[-3] = piVar16;
          }
          else {
            puVar15[2] = *puVar5;
            *puVar5 = piVar16;
            iVar14 = (**(code **)(*(int *)param_2[-3] + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar14 < iVar7) {
              uVar6 = *puVar5;
              *puVar5 = param_2[-3];
              param_2[-3] = uVar6;
            }
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)param_2[-3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = *puVar5;
            *puVar5 = param_2[-3];
            param_2[-3] = uVar6;
            piVar16 = (int *)puVar15[2];
            iVar14 = (**(code **)(*(int *)*puVar5 + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar14 < iVar7) {
              uVar6 = puVar15[2];
              puVar15[2] = *puVar5;
              *puVar5 = uVar6;
            }
          }
        }
        piVar16 = (int *)*puVar4;
        iVar14 = (**(code **)(*(int *)*puVar11 + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          piVar16 = (int *)*puVar11;
          iVar14 = (**(code **)(*(int *)*puVar5 + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          piVar16 = (int *)*puVar4;
          if (iVar14 < iVar7) {
            *puVar4 = *puVar5;
            *puVar5 = piVar16;
            uVar9 = *puVar11;
          }
          else {
            *puVar4 = *puVar11;
            *puVar11 = piVar16;
            iVar14 = (**(code **)(*(int *)*puVar5 + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 <= iVar14) goto LAB_0c3896cc;
            uVar6 = *puVar11;
            uVar9 = puVar11[1];
            *puVar11 = uVar9;
            puVar11[1] = uVar6;
          }
        }
        else {
          piVar16 = (int *)*puVar11;
          iVar14 = (**(code **)(*(int *)*puVar5 + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = *puVar11;
            piVar16 = (int *)puVar11[1];
            *puVar11 = piVar16;
            puVar11[1] = uVar6;
            piVar17 = (int *)*puVar4;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar9 = *puVar4;
              *puVar4 = *puVar11;
              *puVar11 = uVar9;
              goto LAB_0c3896ce;
            }
          }
LAB_0c3896cc:
          uVar9 = *puVar11;
        }
LAB_0c3896ce:
        uVar6 = *puVar15;
        *puVar15 = uVar9;
        *puVar11 = uVar6;
        piVar16 = (int *)*puVar15;
      }
LAB_0c3896d8:
      param_1 = puVar15;
      if (iStack_2c == 0) {
        iVar14 = (**(code **)(*(int *)puVar15[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)*puVar15;
        if (iVar7 <= iVar14) {
          piVar17 = (int *)param_2[-1];
          iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
          iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
          puVar11 = param_2;
          if (iVar14 < iVar7) {
            do {
              puVar4 = param_1;
              param_1 = puVar4 + 1;
              piVar17 = (int *)*param_1;
              iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            } while (iVar7 <= iVar14);
            if (param_1 < param_2) goto LAB_0c389ae0;
          }
          else {
            do {
              puVar4 = param_1;
              param_1 = puVar4 + 1;
              if (param_2 <= param_1) goto LAB_0c389a64;
              piVar17 = (int *)puVar4[1];
              iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            } while (iVar7 <= iVar14);
LAB_0c389ae0:
            do {
              puVar11 = puVar11 + -1;
              piVar17 = (int *)*puVar11;
              iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            } while (iVar14 < iVar7);
            if (param_1 < puVar11) {
              do {
                uVar6 = *param_1;
                *param_1 = *puVar11;
                *puVar11 = uVar6;
                do {
                  puVar4 = param_1;
                  param_1 = puVar4 + 1;
                  piVar17 = (int *)*param_1;
                  iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
                  iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
                } while (iVar7 <= iVar14);
                do {
                  puVar11 = puVar11 + -1;
                  piVar17 = (int *)*puVar11;
                  iVar14 = (**(code **)(*piVar16 + 0x10))(piVar16);
                  iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
                } while (iVar14 < iVar7);
              } while (param_1 < puVar11);
            }
          }
LAB_0c389a64:
          if (puVar15 != puVar4) {
            *puVar15 = param_1[-1];
          }
          param_1[-1] = piVar16;
          goto LAB_0c38921c;
        }
      }
      do {
        puStack_30 = param_1;
        param_1 = puStack_30 + 1;
        iVar14 = (**(code **)(*(int *)*param_1 + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
      } while (iVar14 < iVar7);
      puVar11 = param_2;
      if (puVar15 == puStack_30) {
        do {
          if (puVar11 <= param_1) goto LAB_0c389b7c;
          puVar11 = puVar11 + -1;
          iVar14 = (**(code **)(*(int *)*puVar11 + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        } while (iVar7 <= iVar14);
        if (puVar11 <= param_1) {
LAB_0c389b7c:
          *puStack_30 = piVar16;
          goto LAB_0c389b80;
        }
LAB_0c389744:
        do {
          uVar6 = *param_1;
          *param_1 = *puVar11;
          *puVar11 = uVar6;
          do {
            puStack_30 = param_1;
            param_1 = puStack_30 + 1;
            iVar14 = (**(code **)(*(int *)*param_1 + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          } while (iVar14 < iVar7);
          do {
            puVar11 = puVar11 + -1;
            iVar14 = (**(code **)(*(int *)*puVar11 + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          } while (iVar7 <= iVar14);
        } while (param_1 < puVar11);
        if (puVar15 == puStack_30) {
          *puStack_30 = piVar16;
        }
        else {
          *puVar15 = *puStack_30;
          *puStack_30 = piVar16;
        }
LAB_0c38979c:
        FUN_0c38920c(puVar15,puStack_30,param_3,iStack_2c);
        iStack_2c = 0;
        goto LAB_0c38921c;
      }
      do {
        puVar11 = puVar11 + -1;
        iVar14 = (**(code **)(*(int *)*puVar11 + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
      } while (iVar7 <= iVar14);
      if (param_1 < puVar11) goto LAB_0c389744;
      *puVar15 = *puStack_30;
      *puStack_30 = piVar16;
      switch((int)puStack_30 - (int)puVar15 >> 2) {
      case 0:
      case 1:
        bVar18 = true;
LAB_0c38a710:
        switch((int)param_2 - (int)param_1 >> 2) {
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
        piVar16 = (int *)*puVar15;
        iVar14 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
code_r0x0c38a554:
          uVar6 = *puVar15;
          *puVar15 = puStack_30[-1];
          puStack_30[-1] = uVar6;
        }
        break;
      case 3:
        piVar16 = (int *)*puVar15;
        iVar14 = (**(code **)(*(int *)puVar15[1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar15[1];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) goto code_r0x0c38a554;
          piVar16 = (int *)*puVar15;
          *puVar15 = puVar15[1];
          puVar15[1] = piVar16;
          iVar14 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[1];
            puVar15[1] = puStack_30[-1];
            puStack_30[-1] = uVar6;
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[1];
            puVar15[1] = puStack_30[-1];
            puStack_30[-1] = uVar6;
            piVar17 = (int *)*puVar15;
            pcVar8 = *(code **)(*(int *)puVar15[1] + 0x10);
code_r0x0c38a1a8:
            iVar14 = (*pcVar8)();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *puVar15;
              *puVar15 = puVar15[1];
              puVar15[1] = uVar6;
            }
          }
        }
        break;
      case 4:
        piVar16 = (int *)*puVar15;
        iVar14 = (**(code **)(*(int *)puVar15[1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar15[1];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            piVar16 = (int *)*puVar15;
            uVar6 = puVar15[2];
            puVar15[2] = piVar16;
            *puVar15 = uVar6;
          }
          else {
            piVar16 = (int *)*puVar15;
            *puVar15 = puVar15[1];
            puVar15[1] = piVar16;
            iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 <= iVar14) goto code_r0x0c38a1fa;
            piVar16 = (int *)puVar15[1];
            puVar15[1] = puVar15[2];
            puVar15[2] = piVar16;
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[1];
            piVar16 = (int *)puVar15[2];
            puVar15[1] = piVar16;
            puVar15[2] = uVar6;
            piVar17 = (int *)*puVar15;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *puVar15;
              piVar16 = (int *)puVar15[2];
              *puVar15 = puVar15[1];
              puVar15[1] = uVar6;
              goto code_r0x0c38a1fe;
            }
          }
code_r0x0c38a1fa:
          piVar16 = (int *)puVar15[2];
        }
code_r0x0c38a1fe:
        iVar14 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          uVar6 = puVar15[2];
          puVar15[2] = puStack_30[-1];
          puStack_30[-1] = uVar6;
          piVar17 = (int *)puVar15[1];
          pcVar8 = *(code **)(*(int *)puVar15[2] + 0x10);
code_r0x0c38a184:
          iVar14 = (*pcVar8)();
          iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[1];
            piVar16 = (int *)puVar15[2];
            puVar15[1] = piVar16;
            puVar15[2] = uVar6;
            piVar17 = (int *)*puVar15;
            pcVar8 = *(code **)(*piVar16 + 0x10);
            goto code_r0x0c38a1a8;
          }
        }
        break;
      case 5:
        piVar16 = (int *)*puVar15;
        iVar14 = (**(code **)(*(int *)puVar15[1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar15[1];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            piVar16 = (int *)*puVar15;
            uVar6 = puVar15[2];
            puVar15[2] = piVar16;
            *puVar15 = uVar6;
          }
          else {
            piVar16 = (int *)*puVar15;
            *puVar15 = puVar15[1];
            puVar15[1] = piVar16;
            iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 <= iVar14) goto code_r0x0c38a10e;
            piVar16 = (int *)puVar15[1];
            puVar15[1] = puVar15[2];
            puVar15[2] = piVar16;
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[1];
            piVar16 = (int *)puVar15[2];
            puVar15[1] = piVar16;
            puVar15[2] = uVar6;
            piVar17 = (int *)*puVar15;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *puVar15;
              piVar16 = (int *)puVar15[2];
              *puVar15 = puVar15[1];
              puVar15[1] = uVar6;
              goto code_r0x0c38a112;
            }
          }
code_r0x0c38a10e:
          piVar16 = (int *)puVar15[2];
        }
code_r0x0c38a112:
        iVar14 = (**(code **)(*(int *)puVar15[3] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          uVar6 = puVar15[2];
          piVar16 = (int *)puVar15[3];
          puVar15[2] = piVar16;
          puVar15[3] = uVar6;
          piVar17 = (int *)puVar15[1];
          iVar14 = (**(code **)(*piVar16 + 0x10))();
          iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[1];
            piVar16 = (int *)puVar15[2];
            puVar15[1] = piVar16;
            puVar15[2] = uVar6;
            piVar17 = (int *)*puVar15;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *puVar15;
              *puVar15 = puVar15[1];
              puVar15[1] = uVar6;
            }
          }
        }
        piVar16 = (int *)puVar15[3];
        iVar14 = (**(code **)(*(int *)puStack_30[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          uVar6 = puVar15[3];
          puVar15[3] = puStack_30[-1];
          puStack_30[-1] = uVar6;
          piVar16 = (int *)puVar15[2];
          iVar14 = (**(code **)(*(int *)puVar15[3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[2];
            piVar16 = (int *)puVar15[3];
            puVar15[2] = piVar16;
            puVar15[3] = uVar6;
            piVar17 = (int *)puVar15[1];
            pcVar8 = *(code **)(*piVar16 + 0x10);
            goto code_r0x0c38a184;
          }
        }
        break;
      default:
        piVar16 = (int *)*puVar15;
        iVar14 = (**(code **)(*(int *)puVar15[1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puVar15[1];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[2];
            puVar15[2] = *puVar15;
            *puVar15 = uVar6;
          }
          else {
            piVar16 = (int *)*puVar15;
            *puVar15 = puVar15[1];
            puVar15[1] = piVar16;
            iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar14 < iVar7) {
              uVar6 = puVar15[1];
              puVar15[1] = puVar15[2];
              puVar15[2] = uVar6;
            }
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)puVar15[2] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puVar15[1];
            piVar16 = (int *)puVar15[2];
            puVar15[1] = piVar16;
            puVar15[2] = uVar6;
            piVar17 = (int *)*puVar15;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *puVar15;
              *puVar15 = puVar15[1];
              puVar15[1] = uVar6;
            }
          }
        }
        if (puStack_30 != puVar15 + 3) {
          iVar14 = 0;
          puVar11 = puVar15 + 3;
          do {
            puVar4 = puVar11 + 1;
            piVar16 = (int *)puVar11[-1];
            iVar7 = (**(code **)(*(int *)*puVar11 + 0x10))();
            iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 < iVar1) {
              piVar16 = (int *)*puVar11;
              puVar5 = puVar11;
              do {
                puVar12 = puVar5 + -1;
                *puVar5 = *puVar12;
                if (puVar15 == puVar12) break;
                piVar17 = (int *)puVar5[-2];
                iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
                iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
                puVar5 = puVar12;
              } while (iVar7 < iVar1);
              iVar14 = iVar14 + 1;
              *puVar12 = piVar16;
              if (iVar14 == 8) {
                bVar18 = puStack_30 == puVar11 + 1;
                goto LAB_0c38a710;
              }
            }
            puVar11 = puVar4;
          } while (puStack_30 != puVar4);
        }
      }
LAB_0c389b80:
      switch((int)param_2 - (int)param_1 >> 2) {
      case 0:
      case 1:
        goto FUN_0c38925a;
      case 2:
        bVar18 = true;
FUN_0c38a32c:
        piVar16 = (int *)*param_1;
        iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
code_r0x0c389dee:
          uVar6 = *param_1;
          *param_1 = param_2[-1];
          param_2[-1] = uVar6;
          param_1 = puVar15;
          param_2 = puStack_30;
          if (bVar18) {
            return;
          }
          goto LAB_0c38921c;
        }
        break;
      case 3:
        bVar18 = true;
FUN_0c389d40:
        piVar16 = (int *)*param_1;
        iVar14 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) goto code_r0x0c389dee;
          piVar16 = (int *)*param_1;
          *param_1 = puStack_30[2];
          puStack_30[2] = piVar16;
          iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[2];
            puStack_30[2] = param_2[-1];
            param_2[-1] = uVar6;
            param_1 = puVar15;
            param_2 = puStack_30;
            if (bVar18) {
              return;
            }
            goto LAB_0c38921c;
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[2];
            puStack_30[2] = param_2[-1];
            param_2[-1] = uVar6;
            piVar17 = (int *)*param_1;
            pcVar8 = *(code **)(*(int *)puStack_30[2] + 0x10);
code_r0x0c389d14:
            iVar14 = (*pcVar8)();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *param_1;
              *param_1 = puStack_30[2];
              puStack_30[2] = uVar6;
              param_1 = puVar15;
              param_2 = puStack_30;
              if (bVar18) {
                return;
              }
              goto LAB_0c38921c;
            }
          }
        }
        break;
      case 4:
        bVar18 = true;
FUN_0c389c8a:
        piVar16 = (int *)*param_1;
        iVar14 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            piVar16 = (int *)*param_1;
            uVar6 = puStack_30[3];
            puStack_30[3] = piVar16;
            *param_1 = uVar6;
          }
          else {
            piVar16 = (int *)*param_1;
            *param_1 = puStack_30[2];
            puStack_30[2] = piVar16;
            iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 <= iVar14) goto code_r0x0c389cc0;
            piVar16 = (int *)puStack_30[2];
            puStack_30[2] = puStack_30[3];
            puStack_30[3] = piVar16;
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar6;
            piVar17 = (int *)*param_1;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *param_1;
              piVar16 = (int *)puStack_30[3];
              *param_1 = puStack_30[2];
              puStack_30[2] = uVar6;
              goto code_r0x0c389cc4;
            }
          }
code_r0x0c389cc0:
          piVar16 = (int *)puStack_30[3];
        }
code_r0x0c389cc4:
        iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          uVar6 = puStack_30[3];
          puStack_30[3] = param_2[-1];
          param_2[-1] = uVar6;
          piVar17 = (int *)puStack_30[2];
          pcVar8 = *(code **)(*(int *)puStack_30[3] + 0x10);
code_r0x0c389cf2:
          iVar14 = (*pcVar8)();
          iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar6;
            piVar17 = (int *)*param_1;
            pcVar8 = *(code **)(*piVar16 + 0x10);
            goto code_r0x0c389d14;
          }
        }
        break;
      case 5:
        bVar18 = true;
FUN_0c389bb4:
        piVar16 = (int *)*param_1;
        iVar14 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            piVar16 = (int *)*param_1;
            uVar6 = puStack_30[3];
            puStack_30[3] = piVar16;
            *param_1 = uVar6;
          }
          else {
            piVar16 = (int *)*param_1;
            *param_1 = puStack_30[2];
            puStack_30[2] = piVar16;
            iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar7 <= iVar14) goto code_r0x0c389be8;
            piVar16 = (int *)puStack_30[2];
            puStack_30[2] = puStack_30[3];
            puStack_30[3] = piVar16;
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar6;
            piVar17 = (int *)*param_1;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *param_1;
              piVar16 = (int *)puStack_30[3];
              *param_1 = puStack_30[2];
              puStack_30[2] = uVar6;
              goto code_r0x0c389bec;
            }
          }
code_r0x0c389be8:
          piVar16 = (int *)puStack_30[3];
        }
code_r0x0c389bec:
        iVar14 = (**(code **)(*(int *)puStack_30[4] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          uVar6 = puStack_30[3];
          piVar16 = (int *)puStack_30[4];
          puStack_30[3] = piVar16;
          puStack_30[4] = uVar6;
          piVar17 = (int *)puStack_30[2];
          iVar14 = (**(code **)(*piVar16 + 0x10))();
          iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar6;
            piVar17 = (int *)*param_1;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *param_1;
              *param_1 = puStack_30[2];
              puStack_30[2] = uVar6;
            }
          }
        }
        piVar16 = (int *)puStack_30[4];
        iVar14 = (**(code **)(*(int *)param_2[-1] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar14 < iVar7) {
          uVar6 = puStack_30[4];
          puStack_30[4] = param_2[-1];
          param_2[-1] = uVar6;
          piVar16 = (int *)puStack_30[3];
          iVar14 = (**(code **)(*(int *)puStack_30[4] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[3];
            piVar16 = (int *)puStack_30[4];
            puStack_30[3] = piVar16;
            puStack_30[4] = uVar6;
            piVar17 = (int *)puStack_30[2];
            pcVar8 = *(code **)(*piVar16 + 0x10);
            goto code_r0x0c389cf2;
          }
        }
        break;
      default:
        bVar18 = true;
LAB_0c38a352:
        piVar16 = (int *)*param_1;
        iVar14 = (**(code **)(*(int *)puStack_30[2] + 0x10))();
        iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
        piVar16 = (int *)puStack_30[2];
        if (iVar14 < iVar7) {
          iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[3];
            puStack_30[3] = *param_1;
            *param_1 = uVar6;
          }
          else {
            piVar16 = (int *)*param_1;
            *param_1 = puStack_30[2];
            puStack_30[2] = piVar16;
            iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
            iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
            if (iVar14 < iVar7) {
              uVar6 = puStack_30[2];
              puStack_30[2] = puStack_30[3];
              puStack_30[3] = uVar6;
            }
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)puStack_30[3] + 0x10))();
          iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar14 < iVar7) {
            uVar6 = puStack_30[2];
            piVar16 = (int *)puStack_30[3];
            puStack_30[2] = piVar16;
            puStack_30[3] = uVar6;
            piVar17 = (int *)*param_1;
            iVar14 = (**(code **)(*piVar16 + 0x10))();
            iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
            if (iVar14 < iVar7) {
              uVar6 = *param_1;
              *param_1 = puStack_30[2];
              puStack_30[2] = uVar6;
            }
          }
        }
        if (param_2 == puStack_30 + 4) break;
        iVar14 = 0;
        puVar11 = puStack_30 + 4;
        do {
          puVar4 = puVar11 + 1;
          piVar16 = (int *)puVar11[-1];
          iVar7 = (**(code **)(*(int *)*puVar11 + 0x10))();
          iVar1 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar7 < iVar1) {
            piVar16 = (int *)*puVar11;
            puVar5 = puVar11;
            do {
              puVar12 = puVar5 + -1;
              *puVar5 = *puVar12;
              if (param_1 == puVar12) break;
              piVar17 = (int *)puVar5[-2];
              iVar7 = (**(code **)(*piVar16 + 0x10))(piVar16);
              iVar1 = (**(code **)(*piVar17 + 0x10))(piVar17);
              puVar5 = puVar12;
            } while (iVar7 < iVar1);
            iVar14 = iVar14 + 1;
            *puVar12 = piVar16;
            if (iVar14 == 8) {
              if (param_2 == puVar11 + 1) goto FUN_0c389c26;
              if (!bVar18) goto LAB_0c38979c;
              goto LAB_0c38921c;
            }
          }
          puVar11 = puVar4;
        } while (param_2 != puVar4);
        param_1 = puVar15;
        param_2 = puStack_30;
        if (!bVar18) goto LAB_0c38921c;
        goto FUN_0c38925a;
      }
FUN_0c389c26:
      param_1 = puVar15;
      param_2 = puStack_30;
      if (bVar18) {
        return;
      }
      goto LAB_0c38921c;
    }
    if (param_2 == puVar15) {
      return;
    }
    iVar1 = iVar14 + -2;
    iVar7 = iVar1 >> 1;
    puVar11 = puVar15 + iVar7;
    do {
      iVar10 = (int)puVar11 - (int)puVar15 >> 2;
      if (iVar10 <= iVar7) {
        iVar10 = iVar10 * 2;
        iVar13 = iVar10 + 1;
        iVar10 = iVar10 + 2;
        puVar4 = puVar15 + iVar13;
        if (iVar10 < iVar14) {
          piVar16 = (int *)puVar4[1];
          iVar2 = (**(code **)(*(int *)puVar15[iVar13] + 0x10))();
          iVar3 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar2 < iVar3) {
            puVar4 = puVar4 + 1;
            iVar13 = iVar10;
          }
        }
        piVar16 = (int *)*puVar11;
        iVar10 = (**(code **)(*(int *)*puVar4 + 0x10))();
        iVar2 = (**(code **)(*piVar16 + 0x10))(piVar16);
        if (iVar2 <= iVar10) {
          piVar16 = (int *)*puVar11;
          puVar5 = puVar11;
          do {
            puVar12 = puVar4;
            *puVar5 = *puVar12;
            if (iVar7 < iVar13) break;
            iVar2 = iVar13 * 2 + 1;
            iVar10 = iVar13 * 2 + 2;
            puVar4 = puVar15 + iVar2;
            iVar13 = iVar2;
            if (iVar10 < iVar14) {
              piVar17 = (int *)puVar4[1];
              iVar2 = (**(code **)(*(int *)puVar15[iVar2] + 0x10))();
              iVar3 = (**(code **)(*piVar17 + 0x10))(piVar17);
              if (iVar2 < iVar3) {
                puVar4 = puVar4 + 1;
                iVar13 = iVar10;
              }
            }
            iVar10 = (**(code **)(*(int *)*puVar4 + 0x10))();
            iVar2 = (**(code **)(*piVar16 + 0x10))(piVar16);
            puVar5 = puVar12;
          } while (iVar2 <= iVar10);
          *puVar12 = piVar16;
        }
      }
      bVar18 = puVar15 != puVar11;
      puVar11 = puVar11 + -1;
    } while (bVar18);
    do {
      uVar6 = *puVar15;
      iVar7 = 0;
      puVar11 = puVar15;
      do {
        iVar10 = iVar7 * 2;
        iVar13 = iVar7 + 1;
        iVar7 = iVar10 + 2;
        puVar4 = puVar11 + iVar13;
        if (iVar7 < iVar14) {
          piVar16 = (int *)puVar4[1];
          iVar13 = (**(code **)(*(int *)puVar11[iVar13] + 0x10))();
          iVar2 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar2 <= iVar13) goto LAB_0c389f14;
          puVar4 = puVar4 + 1;
        }
        else {
LAB_0c389f14:
          iVar7 = iVar10 + 1;
        }
        *puVar11 = *puVar4;
        puVar11 = puVar4;
      } while (iVar7 <= iVar1 >> 1);
      param_2 = param_2 + -1;
      if (puVar4 == param_2) {
        *param_2 = uVar6;
      }
      else {
        *puVar4 = *param_2;
        iVar7 = (int)puVar4 + (4 - (int)puVar15);
        *param_2 = uVar6;
        if (4 < iVar7) {
          iVar7 = (iVar7 >> 2) + -2 >> 1;
          piVar16 = (int *)*puVar4;
          iVar1 = (**(code **)(*(int *)puVar15[iVar7] + 0x10))();
          iVar10 = (**(code **)(*piVar16 + 0x10))(piVar16);
          if (iVar1 < iVar10) {
            piVar16 = (int *)*puVar4;
            do {
              puVar11 = puVar15 + iVar7;
              *puVar4 = *puVar11;
              if (iVar7 == 0) break;
              iVar7 = (iVar7 + -1) / 2;
              iVar1 = (**(code **)(*(int *)puVar15[iVar7] + 0x10))();
              iVar10 = (**(code **)(*piVar16 + 0x10))(piVar16);
              puVar4 = puVar11;
            } while (iVar1 < iVar10);
            *puVar11 = piVar16;
          }
        }
      }
      if (iVar14 + -1 == 1) {
FUN_0c38925a:
        return;
      }
      iVar1 = iVar14 + -3;
      iVar14 = iVar14 + -1;
    } while( true );
  }
  iVar14 = (*pcVar8)();
  iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
  if (iVar7 <= iVar14) {
    return;
  }
  uVar6 = puVar15[1];
  piVar16 = (int *)puVar15[2];
  puVar15[1] = piVar16;
  puVar15[2] = uVar6;
  piVar17 = (int *)*puVar15;
  pcVar8 = *(code **)(*piVar16 + 0x10);
code_r0x0c389356:
  iVar14 = (*pcVar8)();
  iVar7 = (**(code **)(*piVar17 + 0x10))(piVar17);
  if (iVar7 <= iVar14) {
    return;
  }
  uVar6 = *puVar15;
  *puVar15 = puVar15[1];
  puVar15[1] = uVar6;
  return;
}


