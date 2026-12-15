// FUN_0c389d3c @ 0xc389d3c  (thumb)

void FUN_0c389d3c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  undefined4 *puVar11;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar12;
  uint uVar13;
  int unaff_r9;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  
code_r0x0c389d3c:
  uVar13 = 1;
FUN_0c389d40:
  piVar15 = (int *)*unaff_r6;
  iVar3 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
  iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
  piVar15 = (int *)unaff_r6[1];
  if (iVar3 < iVar4) {
    iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar3 < iVar4) goto code_r0x0c389dee;
    piVar15 = (int *)*unaff_r6;
    *unaff_r6 = unaff_r6[1];
    unaff_r6[1] = piVar15;
    iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar4 <= iVar3) goto FUN_0c389c26;
    uVar7 = unaff_r6[1];
    unaff_r6[1] = unaff_r5[-1];
    unaff_r5[-1] = uVar7;
    goto joined_r0x0c389e3a;
  }
  iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
  iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
  if (iVar4 <= iVar3) goto FUN_0c389c26;
  uVar7 = unaff_r6[1];
  unaff_r6[1] = unaff_r5[-1];
  unaff_r5[-1] = uVar7;
  piVar15 = (int *)*unaff_r6;
  pcVar8 = *(code **)(*(int *)unaff_r6[1] + 0x10);
LAB_0c389d14:
  iVar3 = (*pcVar8)();
  iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
  if (iVar4 <= iVar3) goto FUN_0c389c26;
  uVar7 = *unaff_r6;
  *unaff_r6 = unaff_r6[1];
  unaff_r6[1] = uVar7;
joined_r0x0c389e3a:
  if (uVar13 != 0) {
    return;
  }
LAB_0c389c2e:
  unaff_r5 = *(undefined4 **)(unaff_r7 + 0x18);
LAB_0c38921c:
  iVar3 = (int)unaff_r5 - (int)unaff_r4;
  iVar4 = iVar3 >> 2;
  switch(iVar4) {
  case 0:
  case 1:
    return;
  case 2:
    piVar15 = (int *)*unaff_r4;
    iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar4 <= iVar3) {
      return;
    }
LAB_0c38924e:
    uVar7 = *unaff_r4;
    *unaff_r4 = unaff_r5[-1];
    unaff_r5[-1] = uVar7;
    return;
  case 3:
    piVar15 = (int *)*unaff_r4;
    iVar3 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    piVar15 = (int *)unaff_r4[1];
    if (iVar3 < iVar4) {
      iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 <= iVar3) {
        piVar15 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar15;
        iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 <= iVar3) {
          return;
        }
        uVar7 = unaff_r4[1];
        unaff_r4[1] = unaff_r5[-1];
        unaff_r5[-1] = uVar7;
        return;
      }
      goto LAB_0c38924e;
    }
    iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar4 <= iVar3) {
      return;
    }
    uVar7 = unaff_r4[1];
    unaff_r4[1] = unaff_r5[-1];
    unaff_r5[-1] = uVar7;
    piVar14 = (int *)*unaff_r4;
    pcVar8 = *(code **)(*(int *)unaff_r4[1] + 0x10);
    goto LAB_0c389356;
  case 4:
    piVar15 = (int *)*unaff_r4;
    iVar3 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    piVar15 = (int *)unaff_r4[1];
    if (iVar3 < iVar4) {
      iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)*unaff_r4;
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[2];
        unaff_r4[2] = piVar15;
        *unaff_r4 = uVar7;
      }
      else {
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar15;
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 <= iVar3) goto LAB_0c3893a8;
        piVar15 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar15;
      }
    }
    else {
      iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[1];
        piVar15 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar15;
        unaff_r4[2] = uVar7;
        piVar14 = (int *)*unaff_r4;
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar3 < iVar4) {
          uVar7 = *unaff_r4;
          piVar15 = (int *)unaff_r4[2];
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar7;
          goto LAB_0c3893ac;
        }
      }
LAB_0c3893a8:
      piVar15 = (int *)unaff_r4[2];
    }
LAB_0c3893ac:
    iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar4 <= iVar3) {
      return;
    }
    uVar7 = unaff_r4[2];
    unaff_r4[2] = unaff_r5[-1];
    unaff_r5[-1] = uVar7;
    piVar14 = (int *)unaff_r4[1];
    pcVar8 = *(code **)(*(int *)unaff_r4[2] + 0x10);
    break;
  case 5:
    piVar15 = (int *)*unaff_r4;
    iVar3 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    piVar15 = (int *)unaff_r4[1];
    if (iVar3 < iVar4) {
      iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)*unaff_r4;
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[2];
        unaff_r4[2] = piVar15;
        *unaff_r4 = uVar7;
      }
      else {
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar15;
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 <= iVar3) goto LAB_0c38929a;
        piVar15 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar15;
      }
    }
    else {
      iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[1];
        piVar15 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar15;
        unaff_r4[2] = uVar7;
        piVar14 = (int *)*unaff_r4;
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar3 < iVar4) {
          uVar7 = *unaff_r4;
          piVar15 = (int *)unaff_r4[2];
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar7;
          goto LAB_0c38929e;
        }
      }
LAB_0c38929a:
      piVar15 = (int *)unaff_r4[2];
    }
LAB_0c38929e:
    iVar3 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar3 < iVar4) {
      uVar7 = unaff_r4[2];
      piVar15 = (int *)unaff_r4[3];
      unaff_r4[2] = piVar15;
      unaff_r4[3] = uVar7;
      piVar14 = (int *)unaff_r4[1];
      iVar3 = (**(code **)(*piVar15 + 0x10))();
      iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[1];
        piVar15 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar15;
        unaff_r4[2] = uVar7;
        piVar14 = (int *)*unaff_r4;
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar3 < iVar4) {
          uVar7 = *unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar7;
        }
      }
    }
    piVar15 = (int *)unaff_r4[3];
    iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar4 <= iVar3) {
      return;
    }
    uVar7 = unaff_r4[3];
    unaff_r4[3] = unaff_r5[-1];
    unaff_r5[-1] = uVar7;
    piVar15 = (int *)unaff_r4[2];
    iVar3 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar4 <= iVar3) {
      return;
    }
    uVar7 = unaff_r4[2];
    piVar15 = (int *)unaff_r4[3];
    unaff_r4[2] = piVar15;
    unaff_r4[3] = uVar7;
    piVar14 = (int *)unaff_r4[1];
    pcVar8 = *(code **)(*piVar15 + 0x10);
    break;
  default:
    if (iVar3 < 0x5d) {
      if (*(int *)(unaff_r7 + 0x1c) == 0) {
        if (unaff_r5 == unaff_r4) {
          return;
        }
        if (unaff_r5 == unaff_r4 + 1) {
          return;
        }
        puVar11 = unaff_r4 + -1;
        puVar10 = unaff_r4 + 1;
        do {
          puVar6 = puVar10 + 1;
          piVar15 = (int *)puVar11[1];
          puVar11 = puVar11 + 1;
          iVar3 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar3 < iVar4) {
            piVar15 = (int *)*puVar10;
            puVar10 = puVar11;
            do {
              uVar7 = *puVar10;
              *(undefined4 **)(unaff_r7 + 0x1c) = puVar10;
              puVar10[1] = uVar7;
              puVar10 = puVar10 + -1;
              piVar14 = (int *)*puVar10;
              iVar3 = (**(code **)(*piVar15 + 0x10))(piVar15);
              iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
            } while (iVar3 < iVar4);
            **(undefined4 **)(unaff_r7 + 0x1c) = piVar15;
          }
          puVar10 = puVar6;
        } while (unaff_r5 != puVar6);
        return;
      }
      if (unaff_r5 == unaff_r4) {
        return;
      }
      if (unaff_r5 == unaff_r4 + 1) {
        return;
      }
      puVar11 = unaff_r4 + -1;
      puVar10 = unaff_r4 + 1;
      goto LAB_0c3897c8;
    }
    if (unaff_r9 == 0) {
      if (unaff_r5 == unaff_r4) {
        return;
      }
      iVar3 = iVar4 + -2 >> 1;
      *(int *)(unaff_r7 + 0x10) = iVar4 + -2;
      *(undefined4 **)(unaff_r7 + 0x14) = unaff_r5;
      puVar10 = unaff_r4 + iVar3;
      *(int *)(unaff_r7 + 0x1c) = iVar4;
      goto LAB_0c3898b0;
    }
    iVar4 = iVar3 >> 3;
    piVar15 = (int *)unaff_r4[iVar4];
    piVar14 = (int *)*unaff_r4;
    unaff_r9 = unaff_r9 + -1;
    puVar10 = unaff_r4 + iVar4;
    if (iVar3 < 0x201) {
      iVar3 = (**(code **)(*piVar14 + 0x10))(piVar14);
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)*unaff_r4;
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = *puVar10;
          *puVar10 = unaff_r5[-1];
          unaff_r5[-1] = uVar7;
          piVar15 = (int *)*unaff_r4;
          goto LAB_0c3896d8;
        }
        piVar15 = (int *)*puVar10;
        *puVar10 = *unaff_r4;
        *unaff_r4 = piVar15;
        iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = *unaff_r4;
          *unaff_r4 = unaff_r5[-1];
          unaff_r5[-1] = uVar7;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = *unaff_r4;
          *unaff_r4 = unaff_r5[-1];
          unaff_r5[-1] = uVar7;
          piVar15 = (int *)*puVar10;
          iVar3 = (**(code **)(*(int *)*unaff_r4 + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar3 < iVar4) {
            piVar15 = (int *)*puVar10;
            *puVar10 = *unaff_r4;
            *unaff_r4 = piVar15;
            goto LAB_0c3896d8;
          }
        }
      }
      piVar15 = (int *)*unaff_r4;
    }
    else {
      iVar3 = (**(code **)(*piVar15 + 0x10))(piVar15);
      iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar15 = (int *)*puVar10;
      if (iVar3 < iVar1) {
        iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar1) {
          uVar7 = *unaff_r4;
          *unaff_r4 = unaff_r5[-1];
          unaff_r5[-1] = uVar7;
        }
        else {
          piVar15 = (int *)*unaff_r4;
          *unaff_r4 = *puVar10;
          *puVar10 = piVar15;
          iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar3 < iVar1) {
            uVar7 = *puVar10;
            *puVar10 = unaff_r5[-1];
            unaff_r5[-1] = uVar7;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar1) {
          uVar7 = *puVar10;
          *puVar10 = unaff_r5[-1];
          unaff_r5[-1] = uVar7;
          piVar15 = (int *)*unaff_r4;
          iVar3 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar3 < iVar1) {
            uVar7 = *unaff_r4;
            *unaff_r4 = *puVar10;
            *puVar10 = uVar7;
          }
        }
      }
      iVar3 = *(int *)unaff_r4[iVar4 + -1];
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[1];
      uVar7 = (**(code **)(iVar3 + 0x10))();
      *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
      iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
      iVar1 = *(int *)(unaff_r7 + 0x18);
      puVar11 = unaff_r4 + iVar4 + -1;
      piVar15 = (int *)unaff_r5[-2];
      *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[iVar4 + -1];
      if (iVar1 < iVar3) {
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        uVar7 = unaff_r4[1];
        if (iVar3 < iVar1) {
          unaff_r4[1] = unaff_r5[-2];
          unaff_r5[-2] = uVar7;
        }
        else {
          uVar5 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
          unaff_r4[1] = uVar5;
          *puVar11 = uVar7;
          iVar3 = (**(code **)(*(int *)unaff_r5[-2] + 0x10))();
          iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar3 < iVar1) {
            uVar7 = *puVar11;
            *puVar11 = unaff_r5[-2];
            unaff_r5[-2] = uVar7;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar3 < iVar1) {
          uVar7 = *puVar11;
          *puVar11 = unaff_r5[-2];
          unaff_r5[-2] = uVar7;
          iVar3 = *(int *)*puVar11;
          *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[1];
          iVar3 = (**(code **)(iVar3 + 0x10))();
          iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar3 < iVar1) {
            uVar7 = unaff_r4[1];
            unaff_r4[1] = *puVar11;
            *puVar11 = uVar7;
          }
        }
      }
      iVar3 = *(int *)unaff_r4[iVar4 + 1];
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[2];
      uVar7 = (**(code **)(iVar3 + 0x10))();
      *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
      iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
      iVar1 = *(int *)(unaff_r7 + 0x18);
      puVar6 = unaff_r4 + iVar4 + 1;
      piVar15 = (int *)unaff_r5[-3];
      *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[iVar4 + 1];
      if (iVar1 < iVar3) {
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        uVar7 = unaff_r4[2];
        if (iVar3 < iVar4) {
          unaff_r4[2] = unaff_r5[-3];
          unaff_r5[-3] = uVar7;
        }
        else {
          uVar5 = *puVar6;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
          unaff_r4[2] = uVar5;
          *puVar6 = uVar7;
          iVar3 = (**(code **)(*(int *)unaff_r5[-3] + 0x10))();
          iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar3 < iVar4) {
            uVar7 = *puVar6;
            *puVar6 = unaff_r5[-3];
            unaff_r5[-3] = uVar7;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar3 < iVar4) {
          uVar7 = *puVar6;
          *puVar6 = unaff_r5[-3];
          unaff_r5[-3] = uVar7;
          iVar3 = *(int *)*puVar6;
          *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[2];
          iVar3 = (**(code **)(iVar3 + 0x10))();
          iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar3 < iVar4) {
            uVar7 = unaff_r4[2];
            unaff_r4[2] = *puVar6;
            *puVar6 = uVar7;
          }
        }
      }
      iVar3 = *(int *)*puVar10;
      *(undefined4 *)(unaff_r7 + 0x18) = *puVar11;
      iVar3 = (**(code **)(iVar3 + 0x10))();
      iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      if (iVar3 < iVar4) {
        iVar3 = *(int *)*puVar6;
        *(undefined4 *)(unaff_r7 + 0x18) = *puVar10;
        iVar3 = (**(code **)(iVar3 + 0x10))();
        iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        uVar7 = *puVar11;
        if (iVar3 < iVar4) {
          *puVar11 = *puVar6;
          *puVar6 = uVar7;
          uVar5 = *puVar10;
        }
        else {
          uVar5 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
          *puVar11 = uVar5;
          *puVar10 = uVar7;
          iVar3 = (**(code **)(*(int *)*puVar6 + 0x10))();
          iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar4 <= iVar3) goto LAB_0c3896cc;
          uVar7 = *puVar10;
          uVar5 = puVar10[1];
          *puVar10 = uVar5;
          puVar10[1] = uVar7;
        }
      }
      else {
        piVar15 = (int *)*puVar10;
        iVar3 = (**(code **)(*(int *)*puVar6 + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = *puVar10;
          piVar15 = (int *)puVar10[1];
          *puVar10 = piVar15;
          puVar10[1] = uVar7;
          piVar14 = (int *)*puVar11;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar5 = *puVar11;
            *puVar11 = *puVar10;
            *puVar10 = uVar5;
            goto LAB_0c3896ce;
          }
        }
LAB_0c3896cc:
        uVar5 = *puVar10;
      }
LAB_0c3896ce:
      uVar7 = *unaff_r4;
      *unaff_r4 = uVar5;
      *puVar10 = uVar7;
      piVar15 = (int *)*unaff_r4;
    }
LAB_0c3896d8:
    unaff_r6 = unaff_r4;
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      iVar3 = (**(code **)(*(int *)unaff_r4[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)*unaff_r4;
      if (iVar3 < iVar4) goto LAB_0c3896fe;
      piVar14 = (int *)unaff_r5[-1];
      iVar3 = (**(code **)(*piVar15 + 0x10))(piVar15);
      iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar3 < iVar4) {
        *(int *)(unaff_r7 + 0x18) = unaff_r9;
        puVar10 = unaff_r4;
        do {
          puVar11 = puVar10;
          puVar10 = puVar11 + 1;
          piVar14 = (int *)*puVar10;
          iVar3 = (**(code **)(*piVar15 + 0x10))(piVar15);
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        } while (iVar4 <= iVar3);
        unaff_r9 = *(int *)(unaff_r7 + 0x18);
        if (puVar10 < unaff_r5) goto LAB_0c389ad8;
      }
      else {
        *(int *)(unaff_r7 + 0x18) = unaff_r9;
        puVar10 = unaff_r4;
        do {
          puVar11 = puVar10;
          puVar10 = puVar11 + 1;
          if (unaff_r5 <= puVar10) {
            unaff_r9 = *(int *)(unaff_r7 + 0x18);
            goto LAB_0c389a64;
          }
          piVar14 = (int *)puVar11[1];
          iVar3 = (**(code **)(*piVar15 + 0x10))(piVar15);
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        } while (iVar4 <= iVar3);
        unaff_r9 = *(int *)(unaff_r7 + 0x18);
LAB_0c389ad8:
        *(int *)(unaff_r7 + 0x14) = unaff_r9;
        *(undefined4 **)(unaff_r7 + 0x18) = unaff_r5;
        puVar6 = unaff_r5;
        do {
          puVar6 = puVar6 + -1;
          piVar14 = (int *)*puVar6;
          iVar3 = (**(code **)(*piVar15 + 0x10))(piVar15);
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        } while (iVar3 < iVar4);
        unaff_r9 = *(int *)(unaff_r7 + 0x14);
        unaff_r5 = *(undefined4 **)(unaff_r7 + 0x18);
        if (puVar10 < puVar6) {
          do {
            uVar7 = *puVar10;
            *puVar10 = *puVar6;
            *puVar6 = uVar7;
            do {
              puVar11 = puVar10;
              puVar10 = puVar11 + 1;
              pcVar8 = *(code **)(*piVar15 + 0x10);
              *(undefined4 *)(unaff_r7 + 0x14) = *puVar10;
              uVar7 = (*pcVar8)(piVar15);
              *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
              iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
            } while (iVar3 <= *(int *)(unaff_r7 + 0x18));
            do {
              puVar6 = puVar6 + -1;
              iVar3 = *piVar15;
              *(undefined4 *)(unaff_r7 + 0x14) = *puVar6;
              uVar7 = (**(code **)(iVar3 + 0x10))(piVar15);
              *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
              iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
            } while (*(int *)(unaff_r7 + 0x18) < iVar3);
          } while (puVar10 < puVar6);
        }
      }
LAB_0c389a64:
      if (unaff_r4 != puVar11) {
        *unaff_r4 = puVar10[-1];
      }
      puVar10[-1] = piVar15;
      unaff_r4 = puVar10;
      goto LAB_0c38921c;
    }
LAB_0c3896fe:
    do {
      puVar10 = unaff_r6;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar10;
      unaff_r6 = puVar10 + 1;
      iVar3 = (**(code **)(*(int *)*unaff_r6 + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    } while (iVar3 < iVar4);
    puVar11 = unaff_r5;
    if (unaff_r4 == *(undefined4 **)(unaff_r7 + 0x18)) {
      do {
        if (puVar11 <= unaff_r6) goto LAB_0c389b7c;
        puVar11 = puVar11 + -1;
        iVar3 = (**(code **)(*(int *)*puVar11 + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      } while (iVar4 <= iVar3);
      if (puVar11 <= unaff_r6) {
LAB_0c389b7c:
        *puVar10 = piVar15;
        goto LAB_0c389b80;
      }
LAB_0c389744:
      do {
        uVar7 = *unaff_r6;
        *unaff_r6 = *puVar11;
        *puVar11 = uVar7;
        do {
          puVar10 = unaff_r6;
          *(undefined4 **)(unaff_r7 + 0x18) = puVar10;
          unaff_r6 = puVar10 + 1;
          iVar3 = (**(code **)(*(int *)*unaff_r6 + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        } while (iVar3 < iVar4);
        do {
          puVar11 = puVar11 + -1;
          iVar3 = (**(code **)(*(int *)*puVar11 + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        } while (iVar4 <= iVar3);
      } while (unaff_r6 < puVar11);
      puVar11 = unaff_r4;
      if (unaff_r4 == *(undefined4 **)(unaff_r7 + 0x18)) {
        *puVar10 = piVar15;
      }
      else {
        *unaff_r4 = *puVar10;
        *puVar10 = piVar15;
      }
      goto LAB_0c38979c;
    }
    do {
      puVar11 = puVar11 + -1;
      iVar3 = (**(code **)(*(int *)*puVar11 + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    } while (iVar4 <= iVar3);
    if (unaff_r6 < puVar11) goto LAB_0c389744;
    *unaff_r4 = *puVar10;
    iVar3 = *(int *)(unaff_r7 + 0x18);
    *puVar10 = piVar15;
    switch(iVar3 - (int)unaff_r4 >> 2) {
    case 0:
    case 1:
      uVar13 = 1;
LAB_0c38a710:
      switch((int)unaff_r5 - (int)unaff_r6 >> 2) {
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
      piVar15 = (int *)*unaff_r4;
      iVar3 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) {
code_r0x0c38a554:
        uVar7 = *unaff_r4;
        *unaff_r4 = puVar10[-1];
        puVar10[-1] = uVar7;
      }
      break;
    case 3:
      piVar15 = (int *)*unaff_r4;
      iVar3 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)unaff_r4[1];
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) goto code_r0x0c38a554;
        piVar15 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar15;
        iVar3 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[1];
          unaff_r4[1] = puVar10[-1];
          puVar10[-1] = uVar7;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[1];
          unaff_r4[1] = puVar10[-1];
          puVar10[-1] = uVar7;
          piVar14 = (int *)*unaff_r4;
          pcVar8 = *(code **)(*(int *)unaff_r4[1] + 0x10);
code_r0x0c38a1a8:
          iVar3 = (*pcVar8)();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r4;
            *unaff_r4 = unaff_r4[1];
            unaff_r4[1] = uVar7;
          }
        }
      }
      break;
    case 4:
      piVar15 = (int *)*unaff_r4;
      iVar3 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)unaff_r4[1];
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          piVar15 = (int *)*unaff_r4;
          uVar7 = unaff_r4[2];
          unaff_r4[2] = piVar15;
          *unaff_r4 = uVar7;
        }
        else {
          piVar15 = (int *)*unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = piVar15;
          iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar4 <= iVar3) goto code_r0x0c38a1fa;
          piVar15 = (int *)unaff_r4[1];
          unaff_r4[1] = unaff_r4[2];
          unaff_r4[2] = piVar15;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[1];
          piVar15 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar15;
          unaff_r4[2] = uVar7;
          piVar14 = (int *)*unaff_r4;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r4;
            piVar15 = (int *)unaff_r4[2];
            *unaff_r4 = unaff_r4[1];
            unaff_r4[1] = uVar7;
            goto code_r0x0c38a1fe;
          }
        }
code_r0x0c38a1fa:
        piVar15 = (int *)unaff_r4[2];
      }
code_r0x0c38a1fe:
      iVar3 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[2];
        unaff_r4[2] = puVar10[-1];
        puVar10[-1] = uVar7;
        piVar14 = (int *)unaff_r4[1];
        pcVar8 = *(code **)(*(int *)unaff_r4[2] + 0x10);
code_r0x0c38a184:
        iVar3 = (*pcVar8)();
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[1];
          piVar15 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar15;
          unaff_r4[2] = uVar7;
          piVar14 = (int *)*unaff_r4;
          pcVar8 = *(code **)(*piVar15 + 0x10);
          goto code_r0x0c38a1a8;
        }
      }
      break;
    case 5:
      piVar15 = (int *)*unaff_r4;
      iVar3 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)unaff_r4[1];
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          piVar15 = (int *)*unaff_r4;
          uVar7 = unaff_r4[2];
          unaff_r4[2] = piVar15;
          *unaff_r4 = uVar7;
        }
        else {
          piVar15 = (int *)*unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = piVar15;
          iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar4 <= iVar3) goto code_r0x0c38a10e;
          piVar15 = (int *)unaff_r4[1];
          unaff_r4[1] = unaff_r4[2];
          unaff_r4[2] = piVar15;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[1];
          piVar15 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar15;
          unaff_r4[2] = uVar7;
          piVar14 = (int *)*unaff_r4;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r4;
            piVar15 = (int *)unaff_r4[2];
            *unaff_r4 = unaff_r4[1];
            unaff_r4[1] = uVar7;
            goto code_r0x0c38a112;
          }
        }
code_r0x0c38a10e:
        piVar15 = (int *)unaff_r4[2];
      }
code_r0x0c38a112:
      iVar3 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[2];
        piVar15 = (int *)unaff_r4[3];
        unaff_r4[2] = piVar15;
        unaff_r4[3] = uVar7;
        piVar14 = (int *)unaff_r4[1];
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[1];
          piVar15 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar15;
          unaff_r4[2] = uVar7;
          piVar14 = (int *)*unaff_r4;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r4;
            *unaff_r4 = unaff_r4[1];
            unaff_r4[1] = uVar7;
          }
        }
      }
      piVar15 = (int *)unaff_r4[3];
      iVar3 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) {
        uVar7 = unaff_r4[3];
        unaff_r4[3] = puVar10[-1];
        puVar10[-1] = uVar7;
        piVar15 = (int *)unaff_r4[2];
        iVar3 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[2];
          piVar15 = (int *)unaff_r4[3];
          unaff_r4[2] = piVar15;
          unaff_r4[3] = uVar7;
          piVar14 = (int *)unaff_r4[1];
          pcVar8 = *(code **)(*piVar15 + 0x10);
          goto code_r0x0c38a184;
        }
      }
      break;
    default:
      piVar15 = (int *)*unaff_r4;
      iVar3 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)unaff_r4[1];
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[2];
          unaff_r4[2] = *unaff_r4;
          *unaff_r4 = uVar7;
        }
        else {
          piVar15 = (int *)*unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = piVar15;
          iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar3 < iVar4) {
            uVar7 = unaff_r4[1];
            unaff_r4[1] = unaff_r4[2];
            unaff_r4[2] = uVar7;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r4[1];
          piVar15 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar15;
          unaff_r4[2] = uVar7;
          piVar14 = (int *)*unaff_r4;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r4;
            *unaff_r4 = unaff_r4[1];
            unaff_r4[1] = uVar7;
          }
        }
      }
      if (*(undefined4 **)(unaff_r7 + 0x18) != unaff_r4 + 3) {
        iVar3 = 0;
        *(undefined4 **)(unaff_r7 + 0x14) = unaff_r6;
        *(undefined4 **)(unaff_r7 + 0x10) = unaff_r5;
        puVar10 = unaff_r4 + 3;
        do {
          puVar11 = puVar10 + 1;
          piVar15 = (int *)puVar10[-1];
          iVar4 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar4 < iVar1) {
            *(int *)(unaff_r7 + 8) = unaff_r9;
            *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
            piVar15 = (int *)*puVar10;
            puVar11 = puVar10;
            do {
              puVar6 = puVar11 + -1;
              *puVar11 = *puVar6;
              if (unaff_r4 == puVar6) break;
              piVar14 = (int *)puVar11[-2];
              iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
              iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
              puVar11 = puVar6;
            } while (iVar4 < iVar1);
            iVar3 = iVar3 + 1;
            puVar11 = *(undefined4 **)(unaff_r7 + 0xc);
            unaff_r9 = *(int *)(unaff_r7 + 8);
            *puVar6 = piVar15;
            if (iVar3 == 8) {
              unaff_r5 = *(undefined4 **)(unaff_r7 + 0x10);
              unaff_r6 = *(undefined4 **)(unaff_r7 + 0x14);
              uVar13 = (uint)(*(undefined4 **)(unaff_r7 + 0x18) == puVar10 + 1);
              goto LAB_0c38a710;
            }
          }
          puVar10 = puVar11;
        } while (*(undefined4 **)(unaff_r7 + 0x18) != puVar11);
        unaff_r5 = *(undefined4 **)(unaff_r7 + 0x10);
        unaff_r6 = *(undefined4 **)(unaff_r7 + 0x14);
      }
    }
LAB_0c389b80:
    switch((int)unaff_r5 - (int)unaff_r6 >> 2) {
    case 0:
    case 1:
      return;
    case 2:
      uVar13 = 1;
FUN_0c38a32c:
      piVar15 = (int *)*unaff_r6;
      iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) goto code_r0x0c389dee;
      goto FUN_0c389c26;
    case 3:
      goto code_r0x0c389d3c;
    case 4:
      uVar13 = 1;
FUN_0c389c8a:
      piVar15 = (int *)*unaff_r6;
      iVar3 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)unaff_r6[1];
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          piVar15 = (int *)*unaff_r6;
          uVar7 = unaff_r6[2];
          unaff_r6[2] = piVar15;
          *unaff_r6 = uVar7;
        }
        else {
          piVar15 = (int *)*unaff_r6;
          *unaff_r6 = unaff_r6[1];
          unaff_r6[1] = piVar15;
          iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar4 <= iVar3) goto LAB_0c389cc0;
          piVar15 = (int *)unaff_r6[1];
          unaff_r6[1] = unaff_r6[2];
          unaff_r6[2] = piVar15;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r6[1];
          piVar15 = (int *)unaff_r6[2];
          unaff_r6[1] = piVar15;
          unaff_r6[2] = uVar7;
          piVar14 = (int *)*unaff_r6;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r6;
            piVar15 = (int *)unaff_r6[2];
            *unaff_r6 = unaff_r6[1];
            unaff_r6[1] = uVar7;
            goto LAB_0c389cc4;
          }
        }
LAB_0c389cc0:
        piVar15 = (int *)unaff_r6[2];
      }
LAB_0c389cc4:
      iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 <= iVar3) goto FUN_0c389c26;
      uVar7 = unaff_r6[2];
      unaff_r6[2] = unaff_r5[-1];
      unaff_r5[-1] = uVar7;
      piVar14 = (int *)unaff_r6[1];
      pcVar8 = *(code **)(*(int *)unaff_r6[2] + 0x10);
      break;
    case 5:
      uVar13 = 1;
FUN_0c389bb4:
      piVar15 = (int *)*unaff_r6;
      iVar3 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)unaff_r6[1];
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          piVar15 = (int *)*unaff_r6;
          uVar7 = unaff_r6[2];
          unaff_r6[2] = piVar15;
          *unaff_r6 = uVar7;
        }
        else {
          piVar15 = (int *)*unaff_r6;
          *unaff_r6 = unaff_r6[1];
          unaff_r6[1] = piVar15;
          iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar4 <= iVar3) goto LAB_0c389be8;
          piVar15 = (int *)unaff_r6[1];
          unaff_r6[1] = unaff_r6[2];
          unaff_r6[2] = piVar15;
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r6[1];
          piVar15 = (int *)unaff_r6[2];
          unaff_r6[1] = piVar15;
          unaff_r6[2] = uVar7;
          piVar14 = (int *)*unaff_r6;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r6;
            piVar15 = (int *)unaff_r6[2];
            *unaff_r6 = unaff_r6[1];
            unaff_r6[1] = uVar7;
            goto LAB_0c389bec;
          }
        }
LAB_0c389be8:
        piVar15 = (int *)unaff_r6[2];
      }
LAB_0c389bec:
      iVar3 = (**(code **)(*(int *)unaff_r6[3] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar3 < iVar4) {
        uVar7 = unaff_r6[2];
        piVar15 = (int *)unaff_r6[3];
        unaff_r6[2] = piVar15;
        unaff_r6[3] = uVar7;
        piVar14 = (int *)unaff_r6[1];
        iVar3 = (**(code **)(*piVar15 + 0x10))();
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r6[1];
          piVar15 = (int *)unaff_r6[2];
          unaff_r6[1] = piVar15;
          unaff_r6[2] = uVar7;
          piVar14 = (int *)*unaff_r6;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r6;
            *unaff_r6 = unaff_r6[1];
            unaff_r6[1] = uVar7;
          }
        }
      }
      piVar15 = (int *)unaff_r6[3];
      iVar3 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 <= iVar3) goto FUN_0c389c26;
      uVar7 = unaff_r6[3];
      unaff_r6[3] = unaff_r5[-1];
      unaff_r5[-1] = uVar7;
      piVar15 = (int *)unaff_r6[2];
      iVar3 = (**(code **)(*(int *)unaff_r6[3] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 <= iVar3) goto FUN_0c389c26;
      uVar7 = unaff_r6[2];
      piVar15 = (int *)unaff_r6[3];
      unaff_r6[2] = piVar15;
      unaff_r6[3] = uVar7;
      piVar14 = (int *)unaff_r6[1];
      pcVar8 = *(code **)(*piVar15 + 0x10);
      break;
    default:
      uVar13 = 1;
LAB_0c38a352:
      piVar15 = (int *)*unaff_r6;
      iVar3 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
      iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
      piVar15 = (int *)unaff_r6[1];
      if (iVar3 < iVar4) {
        iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r6[2];
          unaff_r6[2] = *unaff_r6;
          *unaff_r6 = uVar7;
        }
        else {
          piVar15 = (int *)*unaff_r6;
          *unaff_r6 = unaff_r6[1];
          unaff_r6[1] = piVar15;
          iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
          iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar3 < iVar4) {
            uVar7 = unaff_r6[1];
            unaff_r6[1] = unaff_r6[2];
            unaff_r6[2] = uVar7;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar3 < iVar4) {
          uVar7 = unaff_r6[1];
          piVar15 = (int *)unaff_r6[2];
          unaff_r6[1] = piVar15;
          unaff_r6[2] = uVar7;
          piVar14 = (int *)*unaff_r6;
          iVar3 = (**(code **)(*piVar15 + 0x10))();
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar3 < iVar4) {
            uVar7 = *unaff_r6;
            *unaff_r6 = unaff_r6[1];
            unaff_r6[1] = uVar7;
          }
        }
      }
      puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10);
      if (unaff_r5 != puVar10) {
        *(uint *)(unaff_r7 + 0x10) = uVar13;
        iVar3 = 0;
        *(undefined4 **)(unaff_r7 + 0xc) = unaff_r4;
        do {
          *(undefined4 **)(unaff_r7 + 0x14) = puVar10;
          puVar11 = puVar10 + 1;
          piVar15 = (int *)puVar10[-1];
          iVar4 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
          if (iVar4 < iVar1) {
            piVar15 = (int *)*puVar10;
            *(undefined4 **)(unaff_r7 + 8) = unaff_r5;
            *(int *)(unaff_r7 + 4) = unaff_r9;
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            do {
              puVar6 = puVar10 + -1;
              *puVar10 = *puVar6;
              if (unaff_r6 == puVar6) break;
              piVar14 = (int *)puVar10[-2];
              iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
              iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
              puVar10 = puVar6;
            } while (iVar4 < iVar1);
            iVar3 = iVar3 + 1;
            unaff_r9 = *(int *)(unaff_r7 + 4);
            unaff_r5 = *(undefined4 **)(unaff_r7 + 8);
            *puVar6 = piVar15;
            if (iVar3 == 8) goto code_r0x0c38a962;
          }
          puVar10 = puVar11;
          if (unaff_r5 == puVar11) {
            unaff_r4 = *(undefined4 **)(unaff_r7 + 0xc);
            uVar13 = *(uint *)(unaff_r7 + 0x10);
            goto joined_r0x0c38a3d0;
          }
        } while( true );
      }
      goto FUN_0c389c26;
    }
    iVar3 = (*pcVar8)();
    iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar3 < iVar4) {
      uVar7 = unaff_r6[1];
      piVar14 = (int *)unaff_r6[2];
      unaff_r6[1] = piVar14;
      unaff_r6[2] = uVar7;
      piVar15 = (int *)*unaff_r6;
      pcVar8 = *(code **)(*piVar14 + 0x10);
      goto LAB_0c389d14;
    }
FUN_0c389c26:
    goto joined_r0x0c38a3d0;
  }
  iVar3 = (*pcVar8)();
  iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
  if (iVar4 <= iVar3) {
    return;
  }
  uVar7 = unaff_r4[1];
  piVar15 = (int *)unaff_r4[2];
  unaff_r4[1] = piVar15;
  unaff_r4[2] = uVar7;
  piVar14 = (int *)*unaff_r4;
  pcVar8 = *(code **)(*piVar15 + 0x10);
LAB_0c389356:
  iVar3 = (*pcVar8)();
  iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
  if (iVar4 <= iVar3) {
    return;
  }
  uVar7 = *unaff_r4;
  *unaff_r4 = unaff_r4[1];
  unaff_r4[1] = uVar7;
  return;
LAB_0c3897c8:
  puVar6 = puVar10 + 1;
  piVar15 = (int *)puVar11[1];
  puVar11 = puVar11 + 1;
  iVar3 = (**(code **)(*(int *)*puVar10 + 0x10))();
  iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
  if (iVar3 < iVar4) {
    piVar15 = (int *)*puVar10;
    puVar10 = puVar11;
    do {
      puVar12 = puVar10;
      puVar12[1] = *puVar12;
      if (unaff_r4 == puVar12) break;
      iVar3 = *piVar15;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar12 + -1;
      pcVar8 = *(code **)(iVar3 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x1c) = puVar12[-1];
      iVar3 = (*pcVar8)(piVar15);
      iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x10))(*(int **)(unaff_r7 + 0x1c));
      puVar10 = *(undefined4 **)(unaff_r7 + 0x18);
    } while (iVar3 < iVar4);
    *puVar12 = piVar15;
  }
  puVar10 = puVar6;
  if (unaff_r5 == puVar6) {
    return;
  }
  goto LAB_0c3897c8;
LAB_0c3898b0:
  do {
    iVar4 = (int)puVar10 - (int)unaff_r4 >> 2;
    if (iVar4 <= iVar3) {
      iVar4 = iVar4 * 2;
      iVar1 = iVar4 + 1;
      iVar4 = iVar4 + 2;
      puVar11 = unaff_r4 + iVar1;
      if (iVar4 < *(int *)(unaff_r7 + 0x1c)) {
        iVar2 = *(int *)unaff_r4[iVar1];
        *(undefined4 *)(unaff_r7 + 0xc) = puVar11[1];
        uVar7 = (**(code **)(iVar2 + 0x10))();
        *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
        iVar2 = (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x10))(*(int **)(unaff_r7 + 0xc));
        if (*(int *)(unaff_r7 + 0x18) < iVar2) {
          puVar11 = puVar11 + 1;
          iVar1 = iVar4;
        }
      }
      iVar4 = *(int *)*puVar11;
      *(undefined4 *)(unaff_r7 + 0x18) = *puVar10;
      pcVar8 = *(code **)(iVar4 + 0x10);
      *(undefined4 **)(unaff_r7 + 0xc) = puVar10;
      iVar4 = (*pcVar8)();
      iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      if (iVar2 <= iVar4) {
        piVar15 = (int *)*puVar10;
        puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
        do {
          puVar12 = puVar11;
          *puVar6 = *puVar12;
          iVar4 = iVar1 * 2;
          if (iVar3 < iVar1) break;
          iVar1 = iVar4 + 1;
          iVar4 = iVar4 + 2;
          puVar11 = unaff_r4 + iVar1;
          if (iVar4 < *(int *)(unaff_r7 + 0x1c)) {
            uVar7 = puVar11[1];
            iVar2 = *(int *)unaff_r4[iVar1];
            *(int *)(unaff_r7 + 8) = iVar4;
            pcVar8 = *(code **)(iVar2 + 0x10);
            *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
            uVar7 = (*pcVar8)();
            *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
            iVar4 = (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x10))(*(int **)(unaff_r7 + 0xc));
            if (*(int *)(unaff_r7 + 0x18) < iVar4) {
              iVar1 = *(int *)(unaff_r7 + 8);
              puVar11 = puVar11 + 1;
            }
          }
          uVar7 = (**(code **)(*(int *)*puVar11 + 0x10))();
          iVar4 = *piVar15;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
          iVar4 = (**(code **)(iVar4 + 0x10))(piVar15);
          puVar6 = puVar12;
        } while (iVar4 <= *(int *)(unaff_r7 + 0x18));
        *puVar12 = piVar15;
      }
    }
    bVar16 = unaff_r4 != puVar10;
    puVar10 = puVar10 + -1;
  } while (bVar16);
  iVar4 = *(int *)(unaff_r7 + 0x10);
  puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  do {
    uVar7 = *unaff_r4;
    *(undefined4 **)(unaff_r7 + 0x14) = puVar10;
    *(undefined4 **)(unaff_r7 + 0x18) = unaff_r4;
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 2;
      iVar9 = iVar1 + 1;
      iVar1 = iVar2 + 2;
      puVar11 = unaff_r4 + iVar9;
      if (iVar1 < iVar3) {
        piVar15 = (int *)unaff_r4[iVar9];
        *(int *)(unaff_r7 + 0x10) = iVar2;
        piVar14 = (int *)puVar11[1];
        uVar5 = (**(code **)(*piVar15 + 0x10))();
        iVar2 = *piVar14;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
        iVar9 = (**(code **)(iVar2 + 0x10))(piVar14);
        iVar2 = *(int *)(unaff_r7 + 0x10);
        if (iVar9 <= *(int *)(unaff_r7 + 0x1c)) goto LAB_0c389f14;
        puVar11 = puVar11 + 1;
      }
      else {
LAB_0c389f14:
        iVar1 = iVar2 + 1;
      }
      *unaff_r4 = *puVar11;
      unaff_r4 = puVar11;
    } while (iVar1 <= iVar4 >> 1);
    unaff_r4 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) - 4);
    if (puVar11 == puVar10) {
      *puVar10 = uVar7;
    }
    else {
      *puVar11 = *puVar10;
      iVar4 = (int)puVar11 + (4 - (int)unaff_r4);
      *puVar10 = uVar7;
      if (4 < iVar4) {
        iVar4 = (iVar4 >> 2) + -2 >> 1;
        iVar1 = *(int *)unaff_r4[iVar4];
        *(undefined4 *)(unaff_r7 + 0x1c) = *puVar11;
        iVar1 = (**(code **)(iVar1 + 0x10))();
        iVar2 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x10))(*(int **)(unaff_r7 + 0x1c));
        if (iVar1 < iVar2) {
          piVar15 = (int *)*puVar11;
          puVar6 = unaff_r4 + iVar4;
          do {
            puVar12 = puVar6;
            *puVar11 = *puVar12;
            if (iVar4 == 0) break;
            iVar4 = (iVar4 + -1) / 2;
            pcVar8 = *(code **)(*(int *)unaff_r4[iVar4] + 0x10);
            *(undefined4 **)(unaff_r7 + 0x1c) = unaff_r4 + iVar4;
            iVar1 = (*pcVar8)();
            iVar2 = (**(code **)(*piVar15 + 0x10))(piVar15);
            puVar11 = puVar12;
            puVar6 = *(undefined4 **)(unaff_r7 + 0x1c);
          } while (iVar1 < iVar2);
          *puVar12 = piVar15;
        }
      }
    }
    if (iVar3 + -1 == 1) {
      return;
    }
    iVar4 = iVar3 + -3;
    iVar3 = iVar3 + -1;
  } while( true );
code_r0x0c38a962:
  puVar11 = *(undefined4 **)(unaff_r7 + 0xc);
  uVar13 = *(uint *)(unaff_r7 + 0x10);
  unaff_r4 = puVar11;
  if (unaff_r5 == (undefined4 *)(*(int *)(unaff_r7 + 0x14) + 4)) goto FUN_0c389c26;
  unaff_r4 = unaff_r6;
  if (uVar13 == 0) {
LAB_0c38979c:
    FUN_0c38920c(puVar11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r9,*(undefined4 *)(unaff_r7 + 0x1c))
    ;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    unaff_r4 = unaff_r6;
  }
  goto LAB_0c38921c;
code_r0x0c389dee:
  uVar7 = *unaff_r6;
  *unaff_r6 = unaff_r5[-1];
  unaff_r5[-1] = uVar7;
joined_r0x0c38a3d0:
  if (uVar13 != 0) {
    return;
  }
  goto LAB_0c389c2e;
}


