// FUN_0c389c26 @ 0xc389c26  (thumb)

void FUN_0c389c26(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r4;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int unaff_r7;
  undefined4 *puVar13;
  uint unaff_r8;
  int unaff_r9;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  
code_r0x0c389c26:
joined_r0x0c389c2a:
  if (unaff_r8 != 0) {
    return;
  }
LAB_0c389c2e:
  puVar10 = *(undefined4 **)(unaff_r7 + 0x18);
LAB_0c38921c:
  iVar4 = (int)puVar10 - (int)unaff_r4;
  iVar11 = iVar4 >> 2;
  switch(iVar11) {
  case 0:
  case 1:
    return;
  case 2:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) {
      return;
    }
LAB_0c38924e:
    uVar2 = *unaff_r4;
    *unaff_r4 = puVar10[-1];
    puVar10[-1] = uVar2;
    return;
  case 3:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar11 <= iVar4) {
        piVar14 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 <= iVar4) {
          return;
        }
        uVar2 = unaff_r4[1];
        unaff_r4[1] = puVar10[-1];
        puVar10[-1] = uVar2;
        return;
      }
      goto LAB_0c38924e;
    }
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[1];
    unaff_r4[1] = puVar10[-1];
    puVar10[-1] = uVar2;
    piVar15 = (int *)*unaff_r4;
    pcVar6 = *(code **)(*(int *)unaff_r4[1] + 0x10);
    goto LAB_0c389356;
  case 4:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)*unaff_r4;
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[2];
        unaff_r4[2] = piVar14;
        *unaff_r4 = uVar2;
      }
      else {
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 <= iVar4) goto LAB_0c3893a8;
        piVar14 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          piVar14 = (int *)unaff_r4[2];
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
          goto LAB_0c3893ac;
        }
      }
LAB_0c3893a8:
      piVar14 = (int *)unaff_r4[2];
    }
LAB_0c3893ac:
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[2];
    unaff_r4[2] = puVar10[-1];
    puVar10[-1] = uVar2;
    piVar15 = (int *)unaff_r4[1];
    pcVar6 = *(code **)(*(int *)unaff_r4[2] + 0x10);
    break;
  case 5:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)*unaff_r4;
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[2];
        unaff_r4[2] = piVar14;
        *unaff_r4 = uVar2;
      }
      else {
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 <= iVar4) goto LAB_0c38929a;
        piVar14 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          piVar14 = (int *)unaff_r4[2];
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
          goto LAB_0c38929e;
        }
      }
LAB_0c38929a:
      piVar14 = (int *)unaff_r4[2];
    }
LAB_0c38929e:
    iVar4 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar11) {
      uVar2 = unaff_r4[2];
      piVar14 = (int *)unaff_r4[3];
      unaff_r4[2] = piVar14;
      unaff_r4[3] = uVar2;
      piVar15 = (int *)unaff_r4[1];
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
        }
      }
    }
    piVar14 = (int *)unaff_r4[3];
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[3];
    unaff_r4[3] = puVar10[-1];
    puVar10[-1] = uVar2;
    piVar14 = (int *)unaff_r4[2];
    iVar4 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[2];
    piVar14 = (int *)unaff_r4[3];
    unaff_r4[2] = piVar14;
    unaff_r4[3] = uVar2;
    piVar15 = (int *)unaff_r4[1];
    pcVar6 = *(code **)(*piVar14 + 0x10);
    break;
  default:
    goto LAB_0c38958c;
  }
  iVar4 = (*pcVar6)();
  iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
  if (iVar11 <= iVar4) {
    return;
  }
  uVar2 = unaff_r4[1];
  piVar14 = (int *)unaff_r4[2];
  unaff_r4[1] = piVar14;
  unaff_r4[2] = uVar2;
  piVar15 = (int *)*unaff_r4;
  pcVar6 = *(code **)(*piVar14 + 0x10);
LAB_0c389356:
  iVar4 = (*pcVar6)();
  iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
  if (iVar11 <= iVar4) {
    return;
  }
  uVar2 = *unaff_r4;
  *unaff_r4 = unaff_r4[1];
  unaff_r4[1] = uVar2;
  return;
LAB_0c38958c:
  if (iVar4 < 0x5d) {
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      if (puVar10 == unaff_r4) {
        return;
      }
      if (puVar10 == unaff_r4 + 1) {
        return;
      }
      puVar8 = unaff_r4 + -1;
      puVar12 = unaff_r4 + 1;
      do {
        puVar9 = puVar12 + 1;
        piVar14 = (int *)puVar8[1];
        puVar8 = puVar8 + 1;
        iVar4 = (**(code **)(*(int *)*puVar12 + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar11) {
          piVar14 = (int *)*puVar12;
          puVar12 = puVar8;
          do {
            uVar2 = *puVar12;
            *(undefined4 **)(unaff_r7 + 0x1c) = puVar12;
            puVar12[1] = uVar2;
            puVar12 = puVar12 + -1;
            piVar15 = (int *)*puVar12;
            iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
            iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
          } while (iVar4 < iVar11);
          **(undefined4 **)(unaff_r7 + 0x1c) = piVar14;
        }
        puVar12 = puVar9;
      } while (puVar10 != puVar9);
      return;
    }
    if (puVar10 == unaff_r4) {
      return;
    }
    if (puVar10 == unaff_r4 + 1) {
      return;
    }
    puVar8 = unaff_r4 + -1;
    puVar12 = unaff_r4 + 1;
    goto LAB_0c3897c8;
  }
  if (unaff_r9 == 0) {
    if (puVar10 == unaff_r4) {
      return;
    }
    iVar4 = iVar11 + -2 >> 1;
    *(int *)(unaff_r7 + 0x10) = iVar11 + -2;
    *(undefined4 **)(unaff_r7 + 0x14) = puVar10;
    puVar10 = unaff_r4 + iVar4;
    *(int *)(unaff_r7 + 0x1c) = iVar11;
    goto LAB_0c3898b0;
  }
  iVar11 = iVar4 >> 3;
  piVar14 = (int *)unaff_r4[iVar11];
  piVar15 = (int *)*unaff_r4;
  unaff_r9 = unaff_r9 + -1;
  puVar12 = unaff_r4 + iVar11;
  if (iVar4 < 0x201) {
    iVar4 = (**(code **)(*piVar15 + 0x10))(piVar15);
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)*unaff_r4;
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = *puVar12;
        *puVar12 = puVar10[-1];
        puVar10[-1] = uVar2;
        piVar14 = (int *)*unaff_r4;
        goto LAB_0c3896d8;
      }
      piVar14 = (int *)*puVar12;
      *puVar12 = *unaff_r4;
      *unaff_r4 = piVar14;
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = *unaff_r4;
        *unaff_r4 = puVar10[-1];
        puVar10[-1] = uVar2;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = *unaff_r4;
        *unaff_r4 = puVar10[-1];
        puVar10[-1] = uVar2;
        piVar14 = (int *)*puVar12;
        iVar4 = (**(code **)(*(int *)*unaff_r4 + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar11) {
          piVar14 = (int *)*puVar12;
          *puVar12 = *unaff_r4;
          *unaff_r4 = piVar14;
          goto LAB_0c3896d8;
        }
      }
    }
    piVar14 = (int *)*unaff_r4;
  }
  else {
    iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
    iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
    piVar14 = (int *)*puVar12;
    if (iVar4 < iVar1) {
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar1) {
        uVar2 = *unaff_r4;
        *unaff_r4 = puVar10[-1];
        puVar10[-1] = uVar2;
      }
      else {
        piVar14 = (int *)*unaff_r4;
        *unaff_r4 = *puVar12;
        *puVar12 = piVar14;
        iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar1) {
          uVar2 = *puVar12;
          *puVar12 = puVar10[-1];
          puVar10[-1] = uVar2;
        }
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar1) {
        uVar2 = *puVar12;
        *puVar12 = puVar10[-1];
        puVar10[-1] = uVar2;
        piVar14 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*(int *)*puVar12 + 0x10))();
        iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar1) {
          uVar2 = *unaff_r4;
          *unaff_r4 = *puVar12;
          *puVar12 = uVar2;
        }
      }
    }
    iVar4 = *(int *)unaff_r4[iVar11 + -1];
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[1];
    uVar2 = (**(code **)(iVar4 + 0x10))();
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
    iVar1 = *(int *)(unaff_r7 + 0x18);
    puVar8 = unaff_r4 + iVar11 + -1;
    piVar14 = (int *)puVar10[-2];
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[iVar11 + -1];
    if (iVar1 < iVar4) {
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      uVar2 = unaff_r4[1];
      if (iVar4 < iVar1) {
        unaff_r4[1] = puVar10[-2];
        puVar10[-2] = uVar2;
      }
      else {
        uVar5 = *puVar8;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
        unaff_r4[1] = uVar5;
        *puVar8 = uVar2;
        iVar4 = (**(code **)(*(int *)puVar10[-2] + 0x10))();
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar4 < iVar1) {
          uVar2 = *puVar8;
          *puVar8 = puVar10[-2];
          puVar10[-2] = uVar2;
        }
      }
    }
    else {
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      if (iVar4 < iVar1) {
        uVar2 = *puVar8;
        *puVar8 = puVar10[-2];
        puVar10[-2] = uVar2;
        iVar4 = *(int *)*puVar8;
        *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[1];
        iVar4 = (**(code **)(iVar4 + 0x10))();
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar4 < iVar1) {
          uVar2 = unaff_r4[1];
          unaff_r4[1] = *puVar8;
          *puVar8 = uVar2;
        }
      }
    }
    iVar4 = *(int *)unaff_r4[iVar11 + 1];
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[2];
    uVar2 = (**(code **)(iVar4 + 0x10))();
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
    iVar1 = *(int *)(unaff_r7 + 0x18);
    puVar9 = unaff_r4 + iVar11 + 1;
    piVar14 = (int *)puVar10[-3];
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[iVar11 + 1];
    if (iVar1 < iVar4) {
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      uVar2 = unaff_r4[2];
      if (iVar4 < iVar11) {
        unaff_r4[2] = puVar10[-3];
        puVar10[-3] = uVar2;
      }
      else {
        uVar5 = *puVar9;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
        unaff_r4[2] = uVar5;
        *puVar9 = uVar2;
        iVar4 = (**(code **)(*(int *)puVar10[-3] + 0x10))();
        iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar4 < iVar11) {
          uVar2 = *puVar9;
          *puVar9 = puVar10[-3];
          puVar10[-3] = uVar2;
        }
      }
    }
    else {
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      if (iVar4 < iVar11) {
        uVar2 = *puVar9;
        *puVar9 = puVar10[-3];
        puVar10[-3] = uVar2;
        iVar4 = *(int *)*puVar9;
        *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[2];
        iVar4 = (**(code **)(iVar4 + 0x10))();
        iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar4 < iVar11) {
          uVar2 = unaff_r4[2];
          unaff_r4[2] = *puVar9;
          *puVar9 = uVar2;
        }
      }
    }
    iVar4 = *(int *)*puVar12;
    *(undefined4 *)(unaff_r7 + 0x18) = *puVar8;
    iVar4 = (**(code **)(iVar4 + 0x10))();
    iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
    if (iVar4 < iVar11) {
      iVar4 = *(int *)*puVar9;
      *(undefined4 *)(unaff_r7 + 0x18) = *puVar12;
      iVar4 = (**(code **)(iVar4 + 0x10))();
      iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      uVar2 = *puVar8;
      if (iVar4 < iVar11) {
        *puVar8 = *puVar9;
        *puVar9 = uVar2;
        uVar5 = *puVar12;
      }
      else {
        uVar5 = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
        *puVar8 = uVar5;
        *puVar12 = uVar2;
        iVar4 = (**(code **)(*(int *)*puVar9 + 0x10))();
        iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar11 <= iVar4) goto LAB_0c3896cc;
        uVar2 = *puVar12;
        uVar5 = puVar12[1];
        *puVar12 = uVar5;
        puVar12[1] = uVar2;
      }
    }
    else {
      piVar14 = (int *)*puVar12;
      iVar4 = (**(code **)(*(int *)*puVar9 + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = *puVar12;
        piVar14 = (int *)puVar12[1];
        *puVar12 = piVar14;
        puVar12[1] = uVar2;
        piVar15 = (int *)*puVar8;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar5 = *puVar8;
          *puVar8 = *puVar12;
          *puVar12 = uVar5;
          goto LAB_0c3896ce;
        }
      }
LAB_0c3896cc:
      uVar5 = *puVar12;
    }
LAB_0c3896ce:
    uVar2 = *unaff_r4;
    *unaff_r4 = uVar5;
    *puVar12 = uVar2;
    piVar14 = (int *)*unaff_r4;
  }
LAB_0c3896d8:
  puVar12 = unaff_r4;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    iVar4 = (**(code **)(*(int *)unaff_r4[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)*unaff_r4;
    if (iVar4 < iVar11) goto LAB_0c3896fe;
    piVar15 = (int *)puVar10[-1];
    iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
    iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
    if (iVar4 < iVar11) {
      *(int *)(unaff_r7 + 0x18) = unaff_r9;
      do {
        puVar8 = puVar12;
        puVar12 = puVar8 + 1;
        piVar15 = (int *)*puVar12;
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
      } while (iVar11 <= iVar4);
      unaff_r9 = *(int *)(unaff_r7 + 0x18);
      if (puVar12 < puVar10) goto LAB_0c389ad8;
    }
    else {
      *(int *)(unaff_r7 + 0x18) = unaff_r9;
      do {
        puVar8 = puVar12;
        puVar12 = puVar8 + 1;
        if (puVar10 <= puVar12) {
          unaff_r9 = *(int *)(unaff_r7 + 0x18);
          goto LAB_0c389a64;
        }
        piVar15 = (int *)puVar8[1];
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
      } while (iVar11 <= iVar4);
      unaff_r9 = *(int *)(unaff_r7 + 0x18);
LAB_0c389ad8:
      *(int *)(unaff_r7 + 0x14) = unaff_r9;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar10;
      puVar9 = puVar10;
      do {
        puVar9 = puVar9 + -1;
        piVar15 = (int *)*puVar9;
        iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
      } while (iVar4 < iVar11);
      unaff_r9 = *(int *)(unaff_r7 + 0x14);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x18);
      if (puVar12 < puVar9) {
        do {
          uVar2 = *puVar12;
          *puVar12 = *puVar9;
          *puVar9 = uVar2;
          do {
            puVar8 = puVar12;
            puVar12 = puVar8 + 1;
            pcVar6 = *(code **)(*piVar14 + 0x10);
            *(undefined4 *)(unaff_r7 + 0x14) = *puVar12;
            uVar2 = (*pcVar6)(piVar14);
            *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
            iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
          } while (iVar4 <= *(int *)(unaff_r7 + 0x18));
          do {
            puVar9 = puVar9 + -1;
            iVar4 = *piVar14;
            *(undefined4 *)(unaff_r7 + 0x14) = *puVar9;
            uVar2 = (**(code **)(iVar4 + 0x10))(piVar14);
            *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
            iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
          } while (*(int *)(unaff_r7 + 0x18) < iVar4);
        } while (puVar12 < puVar9);
      }
    }
LAB_0c389a64:
    if (unaff_r4 != puVar8) {
      *unaff_r4 = puVar12[-1];
    }
    puVar12[-1] = piVar14;
    unaff_r4 = puVar12;
    goto LAB_0c38921c;
  }
LAB_0c3896fe:
  do {
    puVar8 = puVar12;
    *(undefined4 **)(unaff_r7 + 0x18) = puVar8;
    puVar12 = puVar8 + 1;
    iVar4 = (**(code **)(*(int *)*puVar12 + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
  } while (iVar4 < iVar11);
  puVar9 = puVar10;
  if (unaff_r4 == *(undefined4 **)(unaff_r7 + 0x18)) {
    do {
      if (puVar9 <= puVar12) goto LAB_0c389b7c;
      puVar9 = puVar9 + -1;
      iVar4 = (**(code **)(*(int *)*puVar9 + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    } while (iVar11 <= iVar4);
    if (puVar9 <= puVar12) {
LAB_0c389b7c:
      *puVar8 = piVar14;
      goto LAB_0c389b80;
    }
LAB_0c389744:
    do {
      uVar2 = *puVar12;
      *puVar12 = *puVar9;
      *puVar9 = uVar2;
      do {
        puVar8 = puVar12;
        *(undefined4 **)(unaff_r7 + 0x18) = puVar8;
        puVar12 = puVar8 + 1;
        iVar4 = (**(code **)(*(int *)*puVar12 + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      } while (iVar4 < iVar11);
      do {
        puVar9 = puVar9 + -1;
        iVar4 = (**(code **)(*(int *)*puVar9 + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      } while (iVar11 <= iVar4);
    } while (puVar12 < puVar9);
    puVar9 = unaff_r4;
    if (unaff_r4 == *(undefined4 **)(unaff_r7 + 0x18)) {
      *puVar8 = piVar14;
    }
    else {
      *unaff_r4 = *puVar8;
      *puVar8 = piVar14;
    }
    goto LAB_0c38979c;
  }
  do {
    puVar9 = puVar9 + -1;
    iVar4 = (**(code **)(*(int *)*puVar9 + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
  } while (iVar11 <= iVar4);
  if (puVar12 < puVar9) goto LAB_0c389744;
  *unaff_r4 = *puVar8;
  iVar4 = *(int *)(unaff_r7 + 0x18);
  *puVar8 = piVar14;
  switch(iVar4 - (int)unaff_r4 >> 2) {
  case 0:
  case 1:
    unaff_r8 = 1;
LAB_0c38a710:
    switch((int)puVar10 - (int)puVar12 >> 2) {
    case 0:
    case 1:
      goto code_r0x0c389c26;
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
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar11) {
code_r0x0c38a554:
      uVar2 = *unaff_r4;
      *unaff_r4 = puVar8[-1];
      puVar8[-1] = uVar2;
    }
    break;
  case 3:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) goto code_r0x0c38a554;
      piVar14 = (int *)*unaff_r4;
      *unaff_r4 = unaff_r4[1];
      unaff_r4[1] = piVar14;
      iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        unaff_r4[1] = puVar8[-1];
        puVar8[-1] = uVar2;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        unaff_r4[1] = puVar8[-1];
        puVar8[-1] = uVar2;
        piVar15 = (int *)*unaff_r4;
        pcVar6 = *(code **)(*(int *)unaff_r4[1] + 0x10);
code_r0x0c38a1a8:
        iVar4 = (*pcVar6)();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
        }
      }
    }
    break;
  case 4:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        piVar14 = (int *)*unaff_r4;
        uVar2 = unaff_r4[2];
        unaff_r4[2] = piVar14;
        *unaff_r4 = uVar2;
      }
      else {
        piVar14 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 <= iVar4) goto code_r0x0c38a1fa;
        piVar14 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          piVar14 = (int *)unaff_r4[2];
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
          goto code_r0x0c38a1fe;
        }
      }
code_r0x0c38a1fa:
      piVar14 = (int *)unaff_r4[2];
    }
code_r0x0c38a1fe:
    iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar11) {
      uVar2 = unaff_r4[2];
      unaff_r4[2] = puVar8[-1];
      puVar8[-1] = uVar2;
      piVar15 = (int *)unaff_r4[1];
      pcVar6 = *(code **)(*(int *)unaff_r4[2] + 0x10);
code_r0x0c38a184:
      iVar4 = (*pcVar6)();
      iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        pcVar6 = *(code **)(*piVar14 + 0x10);
        goto code_r0x0c38a1a8;
      }
    }
    break;
  case 5:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        piVar14 = (int *)*unaff_r4;
        uVar2 = unaff_r4[2];
        unaff_r4[2] = piVar14;
        *unaff_r4 = uVar2;
      }
      else {
        piVar14 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 <= iVar4) goto code_r0x0c38a10e;
        piVar14 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          piVar14 = (int *)unaff_r4[2];
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
          goto code_r0x0c38a112;
        }
      }
code_r0x0c38a10e:
      piVar14 = (int *)unaff_r4[2];
    }
code_r0x0c38a112:
    iVar4 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar11) {
      uVar2 = unaff_r4[2];
      piVar14 = (int *)unaff_r4[3];
      unaff_r4[2] = piVar14;
      unaff_r4[3] = uVar2;
      piVar15 = (int *)unaff_r4[1];
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
        }
      }
    }
    piVar14 = (int *)unaff_r4[3];
    iVar4 = (**(code **)(*(int *)puVar8[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar11) {
      uVar2 = unaff_r4[3];
      unaff_r4[3] = puVar8[-1];
      puVar8[-1] = uVar2;
      piVar14 = (int *)unaff_r4[2];
      iVar4 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[2];
        piVar14 = (int *)unaff_r4[3];
        unaff_r4[2] = piVar14;
        unaff_r4[3] = uVar2;
        piVar15 = (int *)unaff_r4[1];
        pcVar6 = *(code **)(*piVar14 + 0x10);
        goto code_r0x0c38a184;
      }
    }
    break;
  default:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[2];
        unaff_r4[2] = *unaff_r4;
        *unaff_r4 = uVar2;
      }
      else {
        piVar14 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar11) {
          uVar2 = unaff_r4[1];
          unaff_r4[1] = unaff_r4[2];
          unaff_r4[2] = uVar2;
        }
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar15 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
        }
      }
    }
    if (*(undefined4 **)(unaff_r7 + 0x18) != unaff_r4 + 3) {
      iVar4 = 0;
      *(undefined4 **)(unaff_r7 + 0x14) = puVar12;
      *(undefined4 **)(unaff_r7 + 0x10) = puVar10;
      puVar8 = unaff_r4 + 3;
      do {
        puVar10 = puVar8 + 1;
        piVar14 = (int *)puVar8[-1];
        iVar11 = (**(code **)(*(int *)*puVar8 + 0x10))();
        iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 < iVar1) {
          *(int *)(unaff_r7 + 8) = unaff_r9;
          *(undefined4 **)(unaff_r7 + 0xc) = puVar10;
          piVar14 = (int *)*puVar8;
          puVar10 = puVar8;
          do {
            puVar12 = puVar10 + -1;
            *puVar10 = *puVar12;
            if (unaff_r4 == puVar12) break;
            piVar15 = (int *)puVar10[-2];
            iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
            iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
            puVar10 = puVar12;
          } while (iVar11 < iVar1);
          iVar4 = iVar4 + 1;
          puVar10 = *(undefined4 **)(unaff_r7 + 0xc);
          unaff_r9 = *(int *)(unaff_r7 + 8);
          *puVar12 = piVar14;
          if (iVar4 == 8) {
            puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
            puVar12 = *(undefined4 **)(unaff_r7 + 0x14);
            unaff_r8 = (uint)(*(undefined4 **)(unaff_r7 + 0x18) == puVar8 + 1);
            goto LAB_0c38a710;
          }
        }
        puVar8 = puVar10;
      } while (*(undefined4 **)(unaff_r7 + 0x18) != puVar10);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x10);
      puVar12 = *(undefined4 **)(unaff_r7 + 0x14);
    }
  }
LAB_0c389b80:
  switch((int)puVar10 - (int)puVar12 >> 2) {
  case 0:
  case 1:
    goto FUN_0c38925a;
  case 2:
    unaff_r8 = 1;
FUN_0c38a32c:
    piVar14 = (int *)*puVar12;
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) goto code_r0x0c389c26;
code_r0x0c389dee:
    uVar2 = *puVar12;
    *puVar12 = puVar10[-1];
    puVar10[-1] = uVar2;
    goto joined_r0x0c389c2a;
  case 3:
    unaff_r8 = 1;
FUN_0c389d40:
    piVar14 = (int *)*puVar12;
    iVar4 = (**(code **)(*(int *)puVar12[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)puVar12[1];
    if (iVar11 <= iVar4) {
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = puVar12[1];
        puVar12[1] = puVar10[-1];
        puVar10[-1] = uVar2;
        piVar15 = (int *)*puVar12;
        pcVar6 = *(code **)(*(int *)puVar12[1] + 0x10);
        goto code_r0x0c389d14;
      }
      goto code_r0x0c389c26;
    }
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar11) goto code_r0x0c389dee;
    piVar14 = (int *)*puVar12;
    *puVar12 = puVar12[1];
    puVar12[1] = piVar14;
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) goto code_r0x0c389c26;
    uVar2 = puVar12[1];
    puVar12[1] = puVar10[-1];
    puVar10[-1] = uVar2;
    goto joined_r0x0c389c2a;
  case 4:
    unaff_r8 = 1;
FUN_0c389c8a:
    piVar14 = (int *)*puVar12;
    iVar4 = (**(code **)(*(int *)puVar12[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)puVar12[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        piVar14 = (int *)*puVar12;
        uVar2 = puVar12[2];
        puVar12[2] = piVar14;
        *puVar12 = uVar2;
      }
      else {
        piVar14 = (int *)*puVar12;
        *puVar12 = puVar12[1];
        puVar12[1] = piVar14;
        iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 <= iVar4) goto code_r0x0c389cc0;
        piVar14 = (int *)puVar12[1];
        puVar12[1] = puVar12[2];
        puVar12[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = puVar12[1];
        piVar14 = (int *)puVar12[2];
        puVar12[1] = piVar14;
        puVar12[2] = uVar2;
        piVar15 = (int *)*puVar12;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *puVar12;
          piVar14 = (int *)puVar12[2];
          *puVar12 = puVar12[1];
          puVar12[1] = uVar2;
          goto code_r0x0c389cc4;
        }
      }
code_r0x0c389cc0:
      piVar14 = (int *)puVar12[2];
    }
code_r0x0c389cc4:
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) goto code_r0x0c389c26;
    uVar2 = puVar12[2];
    puVar12[2] = puVar10[-1];
    puVar10[-1] = uVar2;
    piVar15 = (int *)puVar12[1];
    pcVar6 = *(code **)(*(int *)puVar12[2] + 0x10);
    break;
  case 5:
    unaff_r8 = 1;
FUN_0c389bb4:
    piVar14 = (int *)*puVar12;
    iVar4 = (**(code **)(*(int *)puVar12[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)puVar12[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        piVar14 = (int *)*puVar12;
        uVar2 = puVar12[2];
        puVar12[2] = piVar14;
        *puVar12 = uVar2;
      }
      else {
        piVar14 = (int *)*puVar12;
        *puVar12 = puVar12[1];
        puVar12[1] = piVar14;
        iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 <= iVar4) goto LAB_0c389be8;
        piVar14 = (int *)puVar12[1];
        puVar12[1] = puVar12[2];
        puVar12[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = puVar12[1];
        piVar14 = (int *)puVar12[2];
        puVar12[1] = piVar14;
        puVar12[2] = uVar2;
        piVar15 = (int *)*puVar12;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *puVar12;
          piVar14 = (int *)puVar12[2];
          *puVar12 = puVar12[1];
          puVar12[1] = uVar2;
          goto LAB_0c389bec;
        }
      }
LAB_0c389be8:
      piVar14 = (int *)puVar12[2];
    }
LAB_0c389bec:
    iVar4 = (**(code **)(*(int *)puVar12[3] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar11) {
      uVar2 = puVar12[2];
      piVar14 = (int *)puVar12[3];
      puVar12[2] = piVar14;
      puVar12[3] = uVar2;
      piVar15 = (int *)puVar12[1];
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
      if (iVar4 < iVar11) {
        uVar2 = puVar12[1];
        piVar14 = (int *)puVar12[2];
        puVar12[1] = piVar14;
        puVar12[2] = uVar2;
        piVar15 = (int *)*puVar12;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *puVar12;
          *puVar12 = puVar12[1];
          puVar12[1] = uVar2;
        }
      }
    }
    piVar14 = (int *)puVar12[3];
    iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) goto code_r0x0c389c26;
    uVar2 = puVar12[3];
    puVar12[3] = puVar10[-1];
    puVar10[-1] = uVar2;
    piVar14 = (int *)puVar12[2];
    iVar4 = (**(code **)(*(int *)puVar12[3] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar11 <= iVar4) goto code_r0x0c389c26;
    uVar2 = puVar12[2];
    piVar14 = (int *)puVar12[3];
    puVar12[2] = piVar14;
    puVar12[3] = uVar2;
    piVar15 = (int *)puVar12[1];
    pcVar6 = *(code **)(*piVar14 + 0x10);
    break;
  default:
    unaff_r8 = 1;
LAB_0c38a352:
    piVar14 = (int *)*puVar12;
    iVar4 = (**(code **)(*(int *)puVar12[1] + 0x10))();
    iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)puVar12[1];
    if (iVar4 < iVar11) {
      iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = puVar12[2];
        puVar12[2] = *puVar12;
        *puVar12 = uVar2;
      }
      else {
        piVar14 = (int *)*puVar12;
        *puVar12 = puVar12[1];
        puVar12[1] = piVar14;
        iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
        iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar11) {
          uVar2 = puVar12[1];
          puVar12[1] = puVar12[2];
          puVar12[2] = uVar2;
        }
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)puVar12[2] + 0x10))();
      iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar11) {
        uVar2 = puVar12[1];
        piVar14 = (int *)puVar12[2];
        puVar12[1] = piVar14;
        puVar12[2] = uVar2;
        piVar15 = (int *)*puVar12;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
        if (iVar4 < iVar11) {
          uVar2 = *puVar12;
          *puVar12 = puVar12[1];
          puVar12[1] = uVar2;
        }
      }
    }
    puVar8 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10);
    if (puVar10 != puVar8) {
      *(uint *)(unaff_r7 + 0x10) = unaff_r8;
      iVar4 = 0;
      *(undefined4 **)(unaff_r7 + 0xc) = unaff_r4;
      do {
        *(undefined4 **)(unaff_r7 + 0x14) = puVar8;
        puVar9 = puVar8 + 1;
        piVar14 = (int *)puVar8[-1];
        iVar11 = (**(code **)(*(int *)*puVar8 + 0x10))();
        iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar11 < iVar1) {
          piVar14 = (int *)*puVar8;
          *(undefined4 **)(unaff_r7 + 8) = puVar10;
          *(int *)(unaff_r7 + 4) = unaff_r9;
          puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
          do {
            puVar8 = puVar10 + -1;
            *puVar10 = *puVar8;
            if (puVar12 == puVar8) break;
            piVar15 = (int *)puVar10[-2];
            iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
            iVar1 = (**(code **)(*piVar15 + 0x10))(piVar15);
            puVar10 = puVar8;
          } while (iVar11 < iVar1);
          iVar4 = iVar4 + 1;
          unaff_r9 = *(int *)(unaff_r7 + 4);
          puVar10 = *(undefined4 **)(unaff_r7 + 8);
          *puVar8 = piVar14;
          if (iVar4 == 8) goto code_r0x0c38a962;
        }
        puVar8 = puVar9;
        if (puVar10 == puVar9) {
          unaff_r4 = *(undefined4 **)(unaff_r7 + 0xc);
          unaff_r8 = *(uint *)(unaff_r7 + 0x10);
          goto joined_r0x0c38a3d0;
        }
      } while( true );
    }
    goto code_r0x0c389c26;
  }
  iVar4 = (*pcVar6)();
  iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
  if (iVar11 <= iVar4) goto code_r0x0c389c26;
  uVar2 = puVar12[1];
  piVar14 = (int *)puVar12[2];
  puVar12[1] = piVar14;
  puVar12[2] = uVar2;
  piVar15 = (int *)*puVar12;
  pcVar6 = *(code **)(*piVar14 + 0x10);
code_r0x0c389d14:
  iVar4 = (*pcVar6)();
  iVar11 = (**(code **)(*piVar15 + 0x10))(piVar15);
  if (iVar11 <= iVar4) goto code_r0x0c389c26;
  uVar2 = *puVar12;
  *puVar12 = puVar12[1];
  puVar12[1] = uVar2;
joined_r0x0c38a3d0:
  if (unaff_r8 != 0) {
    return;
  }
  goto LAB_0c389c2e;
LAB_0c3897c8:
  puVar9 = puVar12 + 1;
  piVar14 = (int *)puVar8[1];
  puVar8 = puVar8 + 1;
  iVar4 = (**(code **)(*(int *)*puVar12 + 0x10))();
  iVar11 = (**(code **)(*piVar14 + 0x10))(piVar14);
  if (iVar4 < iVar11) {
    piVar14 = (int *)*puVar12;
    puVar12 = puVar8;
    do {
      puVar13 = puVar12;
      puVar13[1] = *puVar13;
      if (unaff_r4 == puVar13) break;
      iVar4 = *piVar14;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar13 + -1;
      pcVar6 = *(code **)(iVar4 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x1c) = puVar13[-1];
      iVar4 = (*pcVar6)(piVar14);
      iVar11 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x10))(*(int **)(unaff_r7 + 0x1c));
      puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
    } while (iVar4 < iVar11);
    *puVar13 = piVar14;
  }
  puVar12 = puVar9;
  if (puVar10 == puVar9) {
FUN_0c38925a:
    return;
  }
  goto LAB_0c3897c8;
LAB_0c3898b0:
  do {
    iVar11 = (int)puVar10 - (int)unaff_r4 >> 2;
    if (iVar11 <= iVar4) {
      iVar11 = iVar11 * 2;
      iVar1 = iVar11 + 1;
      iVar11 = iVar11 + 2;
      puVar12 = unaff_r4 + iVar1;
      if (iVar11 < *(int *)(unaff_r7 + 0x1c)) {
        iVar3 = *(int *)unaff_r4[iVar1];
        *(undefined4 *)(unaff_r7 + 0xc) = puVar12[1];
        uVar2 = (**(code **)(iVar3 + 0x10))();
        *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
        iVar3 = (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x10))(*(int **)(unaff_r7 + 0xc));
        if (*(int *)(unaff_r7 + 0x18) < iVar3) {
          puVar12 = puVar12 + 1;
          iVar1 = iVar11;
        }
      }
      iVar11 = *(int *)*puVar12;
      *(undefined4 *)(unaff_r7 + 0x18) = *puVar10;
      pcVar6 = *(code **)(iVar11 + 0x10);
      *(undefined4 **)(unaff_r7 + 0xc) = puVar10;
      iVar11 = (*pcVar6)();
      iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      if (iVar3 <= iVar11) {
        piVar14 = (int *)*puVar10;
        puVar8 = *(undefined4 **)(unaff_r7 + 0xc);
        do {
          puVar9 = puVar12;
          *puVar8 = *puVar9;
          iVar11 = iVar1 * 2;
          if (iVar4 < iVar1) break;
          iVar1 = iVar11 + 1;
          iVar11 = iVar11 + 2;
          puVar12 = unaff_r4 + iVar1;
          if (iVar11 < *(int *)(unaff_r7 + 0x1c)) {
            uVar2 = puVar12[1];
            iVar3 = *(int *)unaff_r4[iVar1];
            *(int *)(unaff_r7 + 8) = iVar11;
            pcVar6 = *(code **)(iVar3 + 0x10);
            *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
            uVar2 = (*pcVar6)();
            *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
            iVar11 = (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x10))(*(int **)(unaff_r7 + 0xc));
            if (*(int *)(unaff_r7 + 0x18) < iVar11) {
              iVar1 = *(int *)(unaff_r7 + 8);
              puVar12 = puVar12 + 1;
            }
          }
          uVar2 = (**(code **)(*(int *)*puVar12 + 0x10))();
          iVar11 = *piVar14;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
          iVar11 = (**(code **)(iVar11 + 0x10))(piVar14);
          puVar8 = puVar9;
        } while (iVar11 <= *(int *)(unaff_r7 + 0x18));
        *puVar9 = piVar14;
      }
    }
    bVar16 = unaff_r4 != puVar10;
    puVar10 = puVar10 + -1;
  } while (bVar16);
  iVar11 = *(int *)(unaff_r7 + 0x10);
  puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  do {
    uVar2 = *unaff_r4;
    *(undefined4 **)(unaff_r7 + 0x14) = puVar10;
    *(undefined4 **)(unaff_r7 + 0x18) = unaff_r4;
    iVar1 = 0;
    do {
      iVar3 = iVar1 * 2;
      iVar7 = iVar1 + 1;
      iVar1 = iVar3 + 2;
      puVar12 = unaff_r4 + iVar7;
      if (iVar1 < iVar4) {
        piVar14 = (int *)unaff_r4[iVar7];
        *(int *)(unaff_r7 + 0x10) = iVar3;
        piVar15 = (int *)puVar12[1];
        uVar5 = (**(code **)(*piVar14 + 0x10))();
        iVar3 = *piVar15;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
        iVar7 = (**(code **)(iVar3 + 0x10))(piVar15);
        iVar3 = *(int *)(unaff_r7 + 0x10);
        if (iVar7 <= *(int *)(unaff_r7 + 0x1c)) goto LAB_0c389f14;
        puVar12 = puVar12 + 1;
      }
      else {
LAB_0c389f14:
        iVar1 = iVar3 + 1;
      }
      *unaff_r4 = *puVar12;
      unaff_r4 = puVar12;
    } while (iVar1 <= iVar11 >> 1);
    unaff_r4 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) - 4);
    if (puVar12 == puVar10) {
      *puVar10 = uVar2;
    }
    else {
      *puVar12 = *puVar10;
      iVar11 = (int)puVar12 + (4 - (int)unaff_r4);
      *puVar10 = uVar2;
      if (4 < iVar11) {
        iVar11 = (iVar11 >> 2) + -2 >> 1;
        iVar1 = *(int *)unaff_r4[iVar11];
        *(undefined4 *)(unaff_r7 + 0x1c) = *puVar12;
        iVar1 = (**(code **)(iVar1 + 0x10))();
        iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x10))(*(int **)(unaff_r7 + 0x1c));
        if (iVar1 < iVar3) {
          piVar14 = (int *)*puVar12;
          puVar8 = unaff_r4 + iVar11;
          do {
            puVar9 = puVar8;
            *puVar12 = *puVar9;
            if (iVar11 == 0) break;
            iVar11 = (iVar11 + -1) / 2;
            pcVar6 = *(code **)(*(int *)unaff_r4[iVar11] + 0x10);
            *(undefined4 **)(unaff_r7 + 0x1c) = unaff_r4 + iVar11;
            iVar1 = (*pcVar6)();
            iVar3 = (**(code **)(*piVar14 + 0x10))(piVar14);
            puVar12 = puVar9;
            puVar8 = *(undefined4 **)(unaff_r7 + 0x1c);
          } while (iVar1 < iVar3);
          *puVar9 = piVar14;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    iVar11 = iVar4 + -3;
    iVar4 = iVar4 + -1;
  } while( true );
code_r0x0c38a962:
  puVar9 = *(undefined4 **)(unaff_r7 + 0xc);
  unaff_r8 = *(uint *)(unaff_r7 + 0x10);
  unaff_r4 = puVar9;
  if (puVar10 == (undefined4 *)(*(int *)(unaff_r7 + 0x14) + 4)) goto code_r0x0c389c26;
  unaff_r4 = puVar12;
  if (unaff_r8 == 0) {
LAB_0c38979c:
    FUN_0c38920c(puVar9,*(undefined4 *)(unaff_r7 + 0x18),unaff_r9,*(undefined4 *)(unaff_r7 + 0x1c));
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    unaff_r4 = puVar12;
  }
  goto LAB_0c38921c;
}


