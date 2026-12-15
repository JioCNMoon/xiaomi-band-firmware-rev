// FUN_0c389bb4 @ 0xc389bb4  (thumb)

void FUN_0c389bb4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  undefined4 *puVar11;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar12;
  uint unaff_r8;
  int unaff_r9;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  
code_r0x0c389bb4:
  piVar14 = (int *)*unaff_r6;
  iVar4 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
  iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
  piVar14 = (int *)unaff_r6[1];
  if (iVar4 < iVar5) {
    iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar5) {
      piVar14 = (int *)*unaff_r6;
      uVar2 = unaff_r6[2];
      unaff_r6[2] = piVar14;
      *unaff_r6 = uVar2;
      goto LAB_0c389bec;
    }
    piVar14 = (int *)*unaff_r6;
    *unaff_r6 = unaff_r6[1];
    unaff_r6[1] = piVar14;
    iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar5) {
      piVar14 = (int *)unaff_r6[1];
      unaff_r6[1] = unaff_r6[2];
      unaff_r6[2] = piVar14;
      goto LAB_0c389bec;
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar5) {
      uVar2 = unaff_r6[1];
      piVar14 = (int *)unaff_r6[2];
      unaff_r6[1] = piVar14;
      unaff_r6[2] = uVar2;
      piVar13 = (int *)*unaff_r6;
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
      if (iVar4 < iVar5) {
        uVar2 = *unaff_r6;
        piVar14 = (int *)unaff_r6[2];
        *unaff_r6 = unaff_r6[1];
        unaff_r6[1] = uVar2;
        goto LAB_0c389bec;
      }
    }
  }
  piVar14 = (int *)unaff_r6[2];
LAB_0c389bec:
  iVar4 = (**(code **)(*(int *)unaff_r6[3] + 0x10))();
  iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
  if (iVar4 < iVar5) {
    uVar2 = unaff_r6[2];
    piVar14 = (int *)unaff_r6[3];
    unaff_r6[2] = piVar14;
    unaff_r6[3] = uVar2;
    piVar13 = (int *)unaff_r6[1];
    iVar4 = (**(code **)(*piVar14 + 0x10))();
    iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
    if (iVar4 < iVar5) {
      uVar2 = unaff_r6[1];
      piVar14 = (int *)unaff_r6[2];
      unaff_r6[1] = piVar14;
      unaff_r6[2] = uVar2;
      piVar13 = (int *)*unaff_r6;
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
      if (iVar4 < iVar5) {
        uVar2 = *unaff_r6;
        *unaff_r6 = unaff_r6[1];
        unaff_r6[1] = uVar2;
      }
    }
  }
  piVar14 = (int *)unaff_r6[3];
  iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
  iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
  if (iVar4 < iVar5) {
    uVar2 = unaff_r6[3];
    unaff_r6[3] = unaff_r5[-1];
    unaff_r5[-1] = uVar2;
    piVar14 = (int *)unaff_r6[2];
    iVar4 = (**(code **)(*(int *)unaff_r6[3] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar5) {
      uVar2 = unaff_r6[2];
      piVar14 = (int *)unaff_r6[3];
      unaff_r6[2] = piVar14;
      unaff_r6[3] = uVar2;
      piVar13 = (int *)unaff_r6[1];
      pcVar8 = *(code **)(*piVar14 + 0x10);
      goto LAB_0c389cf2;
    }
  }
FUN_0c389c26:
joined_r0x0c389c2a:
  if (unaff_r8 != 0) {
    return;
  }
LAB_0c389c2e:
  unaff_r5 = *(undefined4 **)(unaff_r7 + 0x18);
LAB_0c38921c:
  iVar4 = (int)unaff_r5 - (int)unaff_r4;
  iVar5 = iVar4 >> 2;
  switch(iVar5) {
  case 0:
  case 1:
    return;
  case 2:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar5 <= iVar4) {
      return;
    }
LAB_0c38924e:
    uVar2 = *unaff_r4;
    *unaff_r4 = unaff_r5[-1];
    unaff_r5[-1] = uVar2;
    return;
  case 3:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar5) {
      iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar5 <= iVar4) {
        piVar14 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar5 <= iVar4) {
          return;
        }
        uVar2 = unaff_r4[1];
        unaff_r4[1] = unaff_r5[-1];
        unaff_r5[-1] = uVar2;
        return;
      }
      goto LAB_0c38924e;
    }
    iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[1];
    unaff_r4[1] = unaff_r5[-1];
    unaff_r5[-1] = uVar2;
    piVar13 = (int *)*unaff_r4;
    pcVar8 = *(code **)(*(int *)unaff_r4[1] + 0x10);
    goto LAB_0c389356;
  case 4:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar5) {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)*unaff_r4;
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[2];
        unaff_r4[2] = piVar14;
        *unaff_r4 = uVar2;
      }
      else {
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar5 <= iVar4) goto LAB_0c3893a8;
        piVar14 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar13 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        if (iVar4 < iVar5) {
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
    iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[2];
    unaff_r4[2] = unaff_r5[-1];
    unaff_r5[-1] = uVar2;
    piVar13 = (int *)unaff_r4[1];
    pcVar8 = *(code **)(*(int *)unaff_r4[2] + 0x10);
    break;
  case 5:
    piVar14 = (int *)*unaff_r4;
    iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    piVar14 = (int *)unaff_r4[1];
    if (iVar4 < iVar5) {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)*unaff_r4;
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[2];
        unaff_r4[2] = piVar14;
        *unaff_r4 = uVar2;
      }
      else {
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar5 <= iVar4) goto LAB_0c38929a;
        piVar14 = (int *)unaff_r4[1];
        unaff_r4[1] = unaff_r4[2];
        unaff_r4[2] = piVar14;
      }
    }
    else {
      iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar13 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        if (iVar4 < iVar5) {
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
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar4 < iVar5) {
      uVar2 = unaff_r4[2];
      piVar14 = (int *)unaff_r4[3];
      unaff_r4[2] = piVar14;
      unaff_r4[3] = uVar2;
      piVar13 = (int *)unaff_r4[1];
      iVar4 = (**(code **)(*piVar14 + 0x10))();
      iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[1];
        piVar14 = (int *)unaff_r4[2];
        unaff_r4[1] = piVar14;
        unaff_r4[2] = uVar2;
        piVar13 = (int *)*unaff_r4;
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        if (iVar4 < iVar5) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = uVar2;
        }
      }
    }
    piVar14 = (int *)unaff_r4[3];
    iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[3];
    unaff_r4[3] = unaff_r5[-1];
    unaff_r5[-1] = uVar2;
    piVar14 = (int *)unaff_r4[2];
    iVar4 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
    iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    if (iVar5 <= iVar4) {
      return;
    }
    uVar2 = unaff_r4[2];
    piVar14 = (int *)unaff_r4[3];
    unaff_r4[2] = piVar14;
    unaff_r4[3] = uVar2;
    piVar13 = (int *)unaff_r4[1];
    pcVar8 = *(code **)(*piVar14 + 0x10);
    break;
  default:
    if (iVar4 < 0x5d) {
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
          puVar7 = puVar10 + 1;
          piVar14 = (int *)puVar11[1];
          puVar11 = puVar11 + 1;
          iVar4 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar4 < iVar5) {
            piVar14 = (int *)*puVar10;
            puVar10 = puVar11;
            do {
              uVar2 = *puVar10;
              *(undefined4 **)(unaff_r7 + 0x1c) = puVar10;
              puVar10[1] = uVar2;
              puVar10 = puVar10 + -1;
              piVar13 = (int *)*puVar10;
              iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
              iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
            } while (iVar4 < iVar5);
            **(undefined4 **)(unaff_r7 + 0x1c) = piVar14;
          }
          puVar10 = puVar7;
        } while (unaff_r5 != puVar7);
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
      iVar4 = iVar5 + -2 >> 1;
      *(int *)(unaff_r7 + 0x10) = iVar5 + -2;
      *(undefined4 **)(unaff_r7 + 0x14) = unaff_r5;
      puVar10 = unaff_r4 + iVar4;
      *(int *)(unaff_r7 + 0x1c) = iVar5;
      goto LAB_0c3898b0;
    }
    iVar5 = iVar4 >> 3;
    piVar14 = (int *)unaff_r4[iVar5];
    piVar13 = (int *)*unaff_r4;
    unaff_r9 = unaff_r9 + -1;
    puVar10 = unaff_r4 + iVar5;
    if (iVar4 < 0x201) {
      iVar4 = (**(code **)(*piVar13 + 0x10))(piVar13);
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)*unaff_r4;
      if (iVar4 < iVar5) {
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = *puVar10;
          *puVar10 = unaff_r5[-1];
          unaff_r5[-1] = uVar2;
          piVar14 = (int *)*unaff_r4;
          goto LAB_0c3896d8;
        }
        piVar14 = (int *)*puVar10;
        *puVar10 = *unaff_r4;
        *unaff_r4 = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r5[-1];
          unaff_r5[-1] = uVar2;
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r5[-1];
          unaff_r5[-1] = uVar2;
          piVar14 = (int *)*puVar10;
          iVar4 = (**(code **)(*(int *)*unaff_r4 + 0x10))();
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar4 < iVar5) {
            piVar14 = (int *)*puVar10;
            *puVar10 = *unaff_r4;
            *unaff_r4 = piVar14;
            goto LAB_0c3896d8;
          }
        }
      }
      piVar14 = (int *)*unaff_r4;
    }
    else {
      iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
      iVar1 = (**(code **)(*piVar13 + 0x10))(piVar13);
      piVar14 = (int *)*puVar10;
      if (iVar4 < iVar1) {
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar1) {
          uVar2 = *unaff_r4;
          *unaff_r4 = unaff_r5[-1];
          unaff_r5[-1] = uVar2;
        }
        else {
          piVar14 = (int *)*unaff_r4;
          *unaff_r4 = *puVar10;
          *puVar10 = piVar14;
          iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
          iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar4 < iVar1) {
            uVar2 = *puVar10;
            *puVar10 = unaff_r5[-1];
            unaff_r5[-1] = uVar2;
          }
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar1) {
          uVar2 = *puVar10;
          *puVar10 = unaff_r5[-1];
          unaff_r5[-1] = uVar2;
          piVar14 = (int *)*unaff_r4;
          iVar4 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar4 < iVar1) {
            uVar2 = *unaff_r4;
            *unaff_r4 = *puVar10;
            *puVar10 = uVar2;
          }
        }
      }
      iVar4 = *(int *)unaff_r4[iVar5 + -1];
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[1];
      uVar2 = (**(code **)(iVar4 + 0x10))();
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
      iVar1 = *(int *)(unaff_r7 + 0x18);
      puVar11 = unaff_r4 + iVar5 + -1;
      piVar14 = (int *)unaff_r5[-2];
      *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[iVar5 + -1];
      if (iVar1 < iVar4) {
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        uVar2 = unaff_r4[1];
        if (iVar4 < iVar1) {
          unaff_r4[1] = unaff_r5[-2];
          unaff_r5[-2] = uVar2;
        }
        else {
          uVar6 = *puVar11;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
          unaff_r4[1] = uVar6;
          *puVar11 = uVar2;
          iVar4 = (**(code **)(*(int *)unaff_r5[-2] + 0x10))();
          iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar4 < iVar1) {
            uVar2 = *puVar11;
            *puVar11 = unaff_r5[-2];
            unaff_r5[-2] = uVar2;
          }
        }
      }
      else {
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar4 < iVar1) {
          uVar2 = *puVar11;
          *puVar11 = unaff_r5[-2];
          unaff_r5[-2] = uVar2;
          iVar4 = *(int *)*puVar11;
          *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[1];
          iVar4 = (**(code **)(iVar4 + 0x10))();
          iVar1 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar4 < iVar1) {
            uVar2 = unaff_r4[1];
            unaff_r4[1] = *puVar11;
            *puVar11 = uVar2;
          }
        }
      }
      iVar4 = *(int *)unaff_r4[iVar5 + 1];
      *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[2];
      uVar2 = (**(code **)(iVar4 + 0x10))();
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
      iVar1 = *(int *)(unaff_r7 + 0x18);
      puVar7 = unaff_r4 + iVar5 + 1;
      piVar14 = (int *)unaff_r5[-3];
      *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[iVar5 + 1];
      if (iVar1 < iVar4) {
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        uVar2 = unaff_r4[2];
        if (iVar4 < iVar5) {
          unaff_r4[2] = unaff_r5[-3];
          unaff_r5[-3] = uVar2;
        }
        else {
          uVar6 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
          unaff_r4[2] = uVar6;
          *puVar7 = uVar2;
          iVar4 = (**(code **)(*(int *)unaff_r5[-3] + 0x10))();
          iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar4 < iVar5) {
            uVar2 = *puVar7;
            *puVar7 = unaff_r5[-3];
            unaff_r5[-3] = uVar2;
          }
        }
      }
      else {
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        if (iVar4 < iVar5) {
          uVar2 = *puVar7;
          *puVar7 = unaff_r5[-3];
          unaff_r5[-3] = uVar2;
          iVar4 = *(int *)*puVar7;
          *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4[2];
          iVar4 = (**(code **)(iVar4 + 0x10))();
          iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar4 < iVar5) {
            uVar2 = unaff_r4[2];
            unaff_r4[2] = *puVar7;
            *puVar7 = uVar2;
          }
        }
      }
      iVar4 = *(int *)*puVar10;
      *(undefined4 *)(unaff_r7 + 0x18) = *puVar11;
      iVar4 = (**(code **)(iVar4 + 0x10))();
      iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      if (iVar4 < iVar5) {
        iVar4 = *(int *)*puVar7;
        *(undefined4 *)(unaff_r7 + 0x18) = *puVar10;
        iVar4 = (**(code **)(iVar4 + 0x10))();
        iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
        uVar2 = *puVar11;
        if (iVar4 < iVar5) {
          *puVar11 = *puVar7;
          *puVar7 = uVar2;
          uVar6 = *puVar10;
        }
        else {
          uVar6 = *puVar10;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
          *puVar11 = uVar6;
          *puVar10 = uVar2;
          iVar4 = (**(code **)(*(int *)*puVar7 + 0x10))();
          iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
          if (iVar5 <= iVar4) goto LAB_0c3896cc;
          uVar2 = *puVar10;
          uVar6 = puVar10[1];
          *puVar10 = uVar6;
          puVar10[1] = uVar2;
        }
      }
      else {
        piVar14 = (int *)*puVar10;
        iVar4 = (**(code **)(*(int *)*puVar7 + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = *puVar10;
          piVar14 = (int *)puVar10[1];
          *puVar10 = piVar14;
          puVar10[1] = uVar2;
          piVar13 = (int *)*puVar11;
          iVar4 = (**(code **)(*piVar14 + 0x10))();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
            uVar6 = *puVar11;
            *puVar11 = *puVar10;
            *puVar10 = uVar6;
            goto LAB_0c3896ce;
          }
        }
LAB_0c3896cc:
        uVar6 = *puVar10;
      }
LAB_0c3896ce:
      uVar2 = *unaff_r4;
      *unaff_r4 = uVar6;
      *puVar10 = uVar2;
      piVar14 = (int *)*unaff_r4;
    }
LAB_0c3896d8:
    unaff_r6 = unaff_r4;
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      iVar4 = (**(code **)(*(int *)unaff_r4[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)*unaff_r4;
      if (iVar4 < iVar5) goto LAB_0c3896fe;
      piVar13 = (int *)unaff_r5[-1];
      iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
      iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
      if (iVar4 < iVar5) {
        *(int *)(unaff_r7 + 0x18) = unaff_r9;
        puVar10 = unaff_r4;
        do {
          puVar11 = puVar10;
          puVar10 = puVar11 + 1;
          piVar13 = (int *)*puVar10;
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        } while (iVar5 <= iVar4);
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
          piVar13 = (int *)puVar11[1];
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        } while (iVar5 <= iVar4);
        unaff_r9 = *(int *)(unaff_r7 + 0x18);
LAB_0c389ad8:
        *(int *)(unaff_r7 + 0x14) = unaff_r9;
        *(undefined4 **)(unaff_r7 + 0x18) = unaff_r5;
        puVar7 = unaff_r5;
        do {
          puVar7 = puVar7 + -1;
          piVar13 = (int *)*puVar7;
          iVar4 = (**(code **)(*piVar14 + 0x10))(piVar14);
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        } while (iVar4 < iVar5);
        unaff_r9 = *(int *)(unaff_r7 + 0x14);
        unaff_r5 = *(undefined4 **)(unaff_r7 + 0x18);
        if (puVar10 < puVar7) {
          do {
            uVar2 = *puVar10;
            *puVar10 = *puVar7;
            *puVar7 = uVar2;
            do {
              puVar11 = puVar10;
              puVar10 = puVar11 + 1;
              pcVar8 = *(code **)(*piVar14 + 0x10);
              *(undefined4 *)(unaff_r7 + 0x14) = *puVar10;
              uVar2 = (*pcVar8)(piVar14);
              *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
              iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
            } while (iVar4 <= *(int *)(unaff_r7 + 0x18));
            do {
              puVar7 = puVar7 + -1;
              iVar4 = *piVar14;
              *(undefined4 *)(unaff_r7 + 0x14) = *puVar7;
              uVar2 = (**(code **)(iVar4 + 0x10))(piVar14);
              *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
              iVar4 = (**(code **)(**(int **)(unaff_r7 + 0x14) + 0x10))(*(int **)(unaff_r7 + 0x14));
            } while (*(int *)(unaff_r7 + 0x18) < iVar4);
          } while (puVar10 < puVar7);
        }
      }
LAB_0c389a64:
      if (unaff_r4 != puVar11) {
        *unaff_r4 = puVar10[-1];
      }
      puVar10[-1] = piVar14;
      unaff_r4 = puVar10;
      goto LAB_0c38921c;
    }
LAB_0c3896fe:
    do {
      puVar10 = unaff_r6;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar10;
      unaff_r6 = puVar10 + 1;
      iVar4 = (**(code **)(*(int *)*unaff_r6 + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    } while (iVar4 < iVar5);
    puVar11 = unaff_r5;
    if (unaff_r4 == *(undefined4 **)(unaff_r7 + 0x18)) {
      do {
        if (puVar11 <= unaff_r6) goto LAB_0c389b7c;
        puVar11 = puVar11 + -1;
        iVar4 = (**(code **)(*(int *)*puVar11 + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      } while (iVar5 <= iVar4);
      if (puVar11 <= unaff_r6) {
LAB_0c389b7c:
        *puVar10 = piVar14;
        goto LAB_0c389b80;
      }
LAB_0c389744:
      do {
        uVar2 = *unaff_r6;
        *unaff_r6 = *puVar11;
        *puVar11 = uVar2;
        do {
          puVar10 = unaff_r6;
          *(undefined4 **)(unaff_r7 + 0x18) = puVar10;
          unaff_r6 = puVar10 + 1;
          iVar4 = (**(code **)(*(int *)*unaff_r6 + 0x10))();
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        } while (iVar4 < iVar5);
        do {
          puVar11 = puVar11 + -1;
          iVar4 = (**(code **)(*(int *)*puVar11 + 0x10))();
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        } while (iVar5 <= iVar4);
      } while (unaff_r6 < puVar11);
      puVar11 = unaff_r4;
      if (unaff_r4 == *(undefined4 **)(unaff_r7 + 0x18)) {
        *puVar10 = piVar14;
      }
      else {
        *unaff_r4 = *puVar10;
        *puVar10 = piVar14;
      }
      goto LAB_0c38979c;
    }
    do {
      puVar11 = puVar11 + -1;
      iVar4 = (**(code **)(*(int *)*puVar11 + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
    } while (iVar5 <= iVar4);
    if (unaff_r6 < puVar11) goto LAB_0c389744;
    *unaff_r4 = *puVar10;
    iVar4 = *(int *)(unaff_r7 + 0x18);
    *puVar10 = piVar14;
    switch(iVar4 - (int)unaff_r4 >> 2) {
    case 0:
    case 1:
      unaff_r8 = 1;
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
        goto code_r0x0c389bb4;
      default:
        goto LAB_0c38a352;
      }
    case 2:
      piVar14 = (int *)*unaff_r4;
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar5) {
code_r0x0c38a554:
        uVar2 = *unaff_r4;
        *unaff_r4 = puVar10[-1];
        puVar10[-1] = uVar2;
      }
      break;
    case 3:
      piVar14 = (int *)*unaff_r4;
      iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)unaff_r4[1];
      if (iVar4 < iVar5) {
        iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) goto code_r0x0c38a554;
        piVar14 = (int *)*unaff_r4;
        *unaff_r4 = unaff_r4[1];
        unaff_r4[1] = piVar14;
        iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[1];
          unaff_r4[1] = puVar10[-1];
          puVar10[-1] = uVar2;
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[1];
          unaff_r4[1] = puVar10[-1];
          puVar10[-1] = uVar2;
          piVar13 = (int *)*unaff_r4;
          pcVar8 = *(code **)(*(int *)unaff_r4[1] + 0x10);
code_r0x0c38a1a8:
          iVar4 = (*pcVar8)();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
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
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)unaff_r4[1];
      if (iVar4 < iVar5) {
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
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
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar5 <= iVar4) goto code_r0x0c38a1fa;
          piVar14 = (int *)unaff_r4[1];
          unaff_r4[1] = unaff_r4[2];
          unaff_r4[2] = piVar14;
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[1];
          piVar14 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar14;
          unaff_r4[2] = uVar2;
          piVar13 = (int *)*unaff_r4;
          iVar4 = (**(code **)(*piVar14 + 0x10))();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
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
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[2];
        unaff_r4[2] = puVar10[-1];
        puVar10[-1] = uVar2;
        piVar13 = (int *)unaff_r4[1];
        pcVar8 = *(code **)(*(int *)unaff_r4[2] + 0x10);
code_r0x0c38a184:
        iVar4 = (*pcVar8)();
        iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[1];
          piVar14 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar14;
          unaff_r4[2] = uVar2;
          piVar13 = (int *)*unaff_r4;
          pcVar8 = *(code **)(*piVar14 + 0x10);
          goto code_r0x0c38a1a8;
        }
      }
      break;
    case 5:
      piVar14 = (int *)*unaff_r4;
      iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)unaff_r4[1];
      if (iVar4 < iVar5) {
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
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
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar5 <= iVar4) goto code_r0x0c38a10e;
          piVar14 = (int *)unaff_r4[1];
          unaff_r4[1] = unaff_r4[2];
          unaff_r4[2] = piVar14;
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[1];
          piVar14 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar14;
          unaff_r4[2] = uVar2;
          piVar13 = (int *)*unaff_r4;
          iVar4 = (**(code **)(*piVar14 + 0x10))();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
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
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[2];
        piVar14 = (int *)unaff_r4[3];
        unaff_r4[2] = piVar14;
        unaff_r4[3] = uVar2;
        piVar13 = (int *)unaff_r4[1];
        iVar4 = (**(code **)(*piVar14 + 0x10))();
        iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[1];
          piVar14 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar14;
          unaff_r4[2] = uVar2;
          piVar13 = (int *)*unaff_r4;
          iVar4 = (**(code **)(*piVar14 + 0x10))();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
            uVar2 = *unaff_r4;
            *unaff_r4 = unaff_r4[1];
            unaff_r4[1] = uVar2;
          }
        }
      }
      piVar14 = (int *)unaff_r4[3];
      iVar4 = (**(code **)(*(int *)puVar10[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar4 < iVar5) {
        uVar2 = unaff_r4[3];
        unaff_r4[3] = puVar10[-1];
        puVar10[-1] = uVar2;
        piVar14 = (int *)unaff_r4[2];
        iVar4 = (**(code **)(*(int *)unaff_r4[3] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[2];
          piVar14 = (int *)unaff_r4[3];
          unaff_r4[2] = piVar14;
          unaff_r4[3] = uVar2;
          piVar13 = (int *)unaff_r4[1];
          pcVar8 = *(code **)(*piVar14 + 0x10);
          goto code_r0x0c38a184;
        }
      }
      break;
    default:
      piVar14 = (int *)*unaff_r4;
      iVar4 = (**(code **)(*(int *)unaff_r4[1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)unaff_r4[1];
      if (iVar4 < iVar5) {
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[2];
          unaff_r4[2] = *unaff_r4;
          *unaff_r4 = uVar2;
        }
        else {
          piVar14 = (int *)*unaff_r4;
          *unaff_r4 = unaff_r4[1];
          unaff_r4[1] = piVar14;
          iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar4 < iVar5) {
            uVar2 = unaff_r4[1];
            unaff_r4[1] = unaff_r4[2];
            unaff_r4[2] = uVar2;
          }
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)unaff_r4[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r4[1];
          piVar14 = (int *)unaff_r4[2];
          unaff_r4[1] = piVar14;
          unaff_r4[2] = uVar2;
          piVar13 = (int *)*unaff_r4;
          iVar4 = (**(code **)(*piVar14 + 0x10))();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
            uVar2 = *unaff_r4;
            *unaff_r4 = unaff_r4[1];
            unaff_r4[1] = uVar2;
          }
        }
      }
      if (*(undefined4 **)(unaff_r7 + 0x18) != unaff_r4 + 3) {
        iVar4 = 0;
        *(undefined4 **)(unaff_r7 + 0x14) = unaff_r6;
        *(undefined4 **)(unaff_r7 + 0x10) = unaff_r5;
        puVar10 = unaff_r4 + 3;
        do {
          puVar11 = puVar10 + 1;
          piVar14 = (int *)puVar10[-1];
          iVar5 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar5 < iVar1) {
            *(int *)(unaff_r7 + 8) = unaff_r9;
            *(undefined4 **)(unaff_r7 + 0xc) = puVar11;
            piVar14 = (int *)*puVar10;
            puVar11 = puVar10;
            do {
              puVar7 = puVar11 + -1;
              *puVar11 = *puVar7;
              if (unaff_r4 == puVar7) break;
              piVar13 = (int *)puVar11[-2];
              iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
              iVar1 = (**(code **)(*piVar13 + 0x10))(piVar13);
              puVar11 = puVar7;
            } while (iVar5 < iVar1);
            iVar4 = iVar4 + 1;
            puVar11 = *(undefined4 **)(unaff_r7 + 0xc);
            unaff_r9 = *(int *)(unaff_r7 + 8);
            *puVar7 = piVar14;
            if (iVar4 == 8) {
              unaff_r5 = *(undefined4 **)(unaff_r7 + 0x10);
              unaff_r6 = *(undefined4 **)(unaff_r7 + 0x14);
              unaff_r8 = (uint)(*(undefined4 **)(unaff_r7 + 0x18) == puVar10 + 1);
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
      unaff_r8 = 1;
FUN_0c38a32c:
      piVar14 = (int *)*unaff_r6;
      iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar5 <= iVar4) goto FUN_0c389c26;
      break;
    case 3:
      unaff_r8 = 1;
FUN_0c389d40:
      piVar14 = (int *)*unaff_r6;
      iVar4 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)unaff_r6[1];
      if (iVar5 <= iVar4) {
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar5 <= iVar4) goto FUN_0c389c26;
        uVar2 = unaff_r6[1];
        unaff_r6[1] = unaff_r5[-1];
        unaff_r5[-1] = uVar2;
        piVar13 = (int *)*unaff_r6;
        pcVar8 = *(code **)(*(int *)unaff_r6[1] + 0x10);
        goto code_r0x0c389d14;
      }
      iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar5 <= iVar4) {
        piVar14 = (int *)*unaff_r6;
        *unaff_r6 = unaff_r6[1];
        unaff_r6[1] = piVar14;
        iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar5 <= iVar4) goto FUN_0c389c26;
        uVar2 = unaff_r6[1];
        unaff_r6[1] = unaff_r5[-1];
        unaff_r5[-1] = uVar2;
        goto joined_r0x0c389c2a;
      }
      break;
    case 4:
      unaff_r8 = 1;
FUN_0c389c8a:
      piVar14 = (int *)*unaff_r6;
      iVar4 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)unaff_r6[1];
      if (iVar4 < iVar5) {
        iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          piVar14 = (int *)*unaff_r6;
          uVar2 = unaff_r6[2];
          unaff_r6[2] = piVar14;
          *unaff_r6 = uVar2;
        }
        else {
          piVar14 = (int *)*unaff_r6;
          *unaff_r6 = unaff_r6[1];
          unaff_r6[1] = piVar14;
          iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar5 <= iVar4) goto code_r0x0c389cc0;
          piVar14 = (int *)unaff_r6[1];
          unaff_r6[1] = unaff_r6[2];
          unaff_r6[2] = piVar14;
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r6[1];
          piVar14 = (int *)unaff_r6[2];
          unaff_r6[1] = piVar14;
          unaff_r6[2] = uVar2;
          piVar13 = (int *)*unaff_r6;
          iVar4 = (**(code **)(*piVar14 + 0x10))();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
            uVar2 = *unaff_r6;
            piVar14 = (int *)unaff_r6[2];
            *unaff_r6 = unaff_r6[1];
            unaff_r6[1] = uVar2;
            goto code_r0x0c389cc4;
          }
        }
code_r0x0c389cc0:
        piVar14 = (int *)unaff_r6[2];
      }
code_r0x0c389cc4:
      iVar4 = (**(code **)(*(int *)unaff_r5[-1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      if (iVar5 <= iVar4) goto FUN_0c389c26;
      uVar2 = unaff_r6[2];
      unaff_r6[2] = unaff_r5[-1];
      unaff_r5[-1] = uVar2;
      piVar13 = (int *)unaff_r6[1];
      pcVar8 = *(code **)(*(int *)unaff_r6[2] + 0x10);
LAB_0c389cf2:
      iVar4 = (*pcVar8)();
      iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
      if (iVar4 < iVar5) {
        uVar2 = unaff_r6[1];
        piVar14 = (int *)unaff_r6[2];
        unaff_r6[1] = piVar14;
        unaff_r6[2] = uVar2;
        piVar13 = (int *)*unaff_r6;
        pcVar8 = *(code **)(*piVar14 + 0x10);
code_r0x0c389d14:
        iVar4 = (*pcVar8)();
        iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
        if (iVar4 < iVar5) goto code_r0x0c389d28;
      }
      goto FUN_0c389c26;
    case 5:
      unaff_r8 = 1;
      goto code_r0x0c389bb4;
    default:
      unaff_r8 = 1;
LAB_0c38a352:
      piVar14 = (int *)*unaff_r6;
      iVar4 = (**(code **)(*(int *)unaff_r6[1] + 0x10))();
      iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
      piVar14 = (int *)unaff_r6[1];
      if (iVar4 < iVar5) {
        iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r6[2];
          unaff_r6[2] = *unaff_r6;
          *unaff_r6 = uVar2;
        }
        else {
          piVar14 = (int *)*unaff_r6;
          *unaff_r6 = unaff_r6[1];
          unaff_r6[1] = piVar14;
          iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
          iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar4 < iVar5) {
            uVar2 = unaff_r6[1];
            unaff_r6[1] = unaff_r6[2];
            unaff_r6[2] = uVar2;
          }
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)unaff_r6[2] + 0x10))();
        iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
        if (iVar4 < iVar5) {
          uVar2 = unaff_r6[1];
          piVar14 = (int *)unaff_r6[2];
          unaff_r6[1] = piVar14;
          unaff_r6[2] = uVar2;
          piVar13 = (int *)*unaff_r6;
          iVar4 = (**(code **)(*piVar14 + 0x10))();
          iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
          if (iVar4 < iVar5) {
            uVar2 = *unaff_r6;
            *unaff_r6 = unaff_r6[1];
            unaff_r6[1] = uVar2;
          }
        }
      }
      puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10);
      if (unaff_r5 != puVar10) {
        *(uint *)(unaff_r7 + 0x10) = unaff_r8;
        iVar4 = 0;
        *(undefined4 **)(unaff_r7 + 0xc) = unaff_r4;
        do {
          *(undefined4 **)(unaff_r7 + 0x14) = puVar10;
          puVar11 = puVar10 + 1;
          piVar14 = (int *)puVar10[-1];
          iVar5 = (**(code **)(*(int *)*puVar10 + 0x10))();
          iVar1 = (**(code **)(*piVar14 + 0x10))(piVar14);
          if (iVar5 < iVar1) {
            piVar14 = (int *)*puVar10;
            *(undefined4 **)(unaff_r7 + 8) = unaff_r5;
            *(int *)(unaff_r7 + 4) = unaff_r9;
            puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
            do {
              puVar7 = puVar10 + -1;
              *puVar10 = *puVar7;
              if (unaff_r6 == puVar7) break;
              piVar13 = (int *)puVar10[-2];
              iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
              iVar1 = (**(code **)(*piVar13 + 0x10))(piVar13);
              puVar10 = puVar7;
            } while (iVar5 < iVar1);
            iVar4 = iVar4 + 1;
            unaff_r9 = *(int *)(unaff_r7 + 4);
            unaff_r5 = *(undefined4 **)(unaff_r7 + 8);
            *puVar7 = piVar14;
            if (iVar4 == 8) goto code_r0x0c38a962;
          }
          puVar10 = puVar11;
          if (unaff_r5 == puVar11) {
            unaff_r4 = *(undefined4 **)(unaff_r7 + 0xc);
            unaff_r8 = *(uint *)(unaff_r7 + 0x10);
            goto joined_r0x0c38a3d0;
          }
        } while( true );
      }
      goto FUN_0c389c26;
    }
    uVar2 = *unaff_r6;
    *unaff_r6 = unaff_r5[-1];
    unaff_r5[-1] = uVar2;
    goto joined_r0x0c389c2a;
  }
  iVar4 = (*pcVar8)();
  iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
  if (iVar5 <= iVar4) {
    return;
  }
  uVar2 = unaff_r4[1];
  piVar14 = (int *)unaff_r4[2];
  unaff_r4[1] = piVar14;
  unaff_r4[2] = uVar2;
  piVar13 = (int *)*unaff_r4;
  pcVar8 = *(code **)(*piVar14 + 0x10);
LAB_0c389356:
  iVar4 = (*pcVar8)();
  iVar5 = (**(code **)(*piVar13 + 0x10))(piVar13);
  if (iVar5 <= iVar4) {
    return;
  }
  uVar2 = *unaff_r4;
  *unaff_r4 = unaff_r4[1];
  unaff_r4[1] = uVar2;
  return;
LAB_0c3897c8:
  puVar7 = puVar10 + 1;
  piVar14 = (int *)puVar11[1];
  puVar11 = puVar11 + 1;
  iVar4 = (**(code **)(*(int *)*puVar10 + 0x10))();
  iVar5 = (**(code **)(*piVar14 + 0x10))(piVar14);
  if (iVar4 < iVar5) {
    piVar14 = (int *)*puVar10;
    puVar10 = puVar11;
    do {
      puVar12 = puVar10;
      puVar12[1] = *puVar12;
      if (unaff_r4 == puVar12) break;
      iVar4 = *piVar14;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar12 + -1;
      pcVar8 = *(code **)(iVar4 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x1c) = puVar12[-1];
      iVar4 = (*pcVar8)(piVar14);
      iVar5 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x10))(*(int **)(unaff_r7 + 0x1c));
      puVar10 = *(undefined4 **)(unaff_r7 + 0x18);
    } while (iVar4 < iVar5);
    *puVar12 = piVar14;
  }
  puVar10 = puVar7;
  if (unaff_r5 == puVar7) {
    return;
  }
  goto LAB_0c3897c8;
LAB_0c3898b0:
  do {
    iVar5 = (int)puVar10 - (int)unaff_r4 >> 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar5 * 2;
      iVar1 = iVar5 + 1;
      iVar5 = iVar5 + 2;
      puVar11 = unaff_r4 + iVar1;
      if (iVar5 < *(int *)(unaff_r7 + 0x1c)) {
        iVar3 = *(int *)unaff_r4[iVar1];
        *(undefined4 *)(unaff_r7 + 0xc) = puVar11[1];
        uVar2 = (**(code **)(iVar3 + 0x10))();
        *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
        iVar3 = (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x10))(*(int **)(unaff_r7 + 0xc));
        if (*(int *)(unaff_r7 + 0x18) < iVar3) {
          puVar11 = puVar11 + 1;
          iVar1 = iVar5;
        }
      }
      iVar5 = *(int *)*puVar11;
      *(undefined4 *)(unaff_r7 + 0x18) = *puVar10;
      pcVar8 = *(code **)(iVar5 + 0x10);
      *(undefined4 **)(unaff_r7 + 0xc) = puVar10;
      iVar5 = (*pcVar8)();
      iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x18) + 0x10))(*(int **)(unaff_r7 + 0x18));
      if (iVar3 <= iVar5) {
        piVar14 = (int *)*puVar10;
        puVar7 = *(undefined4 **)(unaff_r7 + 0xc);
        do {
          puVar12 = puVar11;
          *puVar7 = *puVar12;
          iVar5 = iVar1 * 2;
          if (iVar4 < iVar1) break;
          iVar1 = iVar5 + 1;
          iVar5 = iVar5 + 2;
          puVar11 = unaff_r4 + iVar1;
          if (iVar5 < *(int *)(unaff_r7 + 0x1c)) {
            uVar2 = puVar11[1];
            iVar3 = *(int *)unaff_r4[iVar1];
            *(int *)(unaff_r7 + 8) = iVar5;
            pcVar8 = *(code **)(iVar3 + 0x10);
            *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
            uVar2 = (*pcVar8)();
            *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
            iVar5 = (**(code **)(**(int **)(unaff_r7 + 0xc) + 0x10))(*(int **)(unaff_r7 + 0xc));
            if (*(int *)(unaff_r7 + 0x18) < iVar5) {
              iVar1 = *(int *)(unaff_r7 + 8);
              puVar11 = puVar11 + 1;
            }
          }
          uVar2 = (**(code **)(*(int *)*puVar11 + 0x10))();
          iVar5 = *piVar14;
          *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
          iVar5 = (**(code **)(iVar5 + 0x10))(piVar14);
          puVar7 = puVar12;
        } while (iVar5 <= *(int *)(unaff_r7 + 0x18));
        *puVar12 = piVar14;
      }
    }
    bVar15 = unaff_r4 != puVar10;
    puVar10 = puVar10 + -1;
  } while (bVar15);
  iVar5 = *(int *)(unaff_r7 + 0x10);
  puVar10 = *(undefined4 **)(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 0x1c);
  do {
    uVar2 = *unaff_r4;
    *(undefined4 **)(unaff_r7 + 0x14) = puVar10;
    *(undefined4 **)(unaff_r7 + 0x18) = unaff_r4;
    iVar1 = 0;
    do {
      iVar3 = iVar1 * 2;
      iVar9 = iVar1 + 1;
      iVar1 = iVar3 + 2;
      puVar11 = unaff_r4 + iVar9;
      if (iVar1 < iVar4) {
        piVar14 = (int *)unaff_r4[iVar9];
        *(int *)(unaff_r7 + 0x10) = iVar3;
        piVar13 = (int *)puVar11[1];
        uVar6 = (**(code **)(*piVar14 + 0x10))();
        iVar3 = *piVar13;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
        iVar9 = (**(code **)(iVar3 + 0x10))(piVar13);
        iVar3 = *(int *)(unaff_r7 + 0x10);
        if (iVar9 <= *(int *)(unaff_r7 + 0x1c)) goto LAB_0c389f14;
        puVar11 = puVar11 + 1;
      }
      else {
LAB_0c389f14:
        iVar1 = iVar3 + 1;
      }
      *unaff_r4 = *puVar11;
      unaff_r4 = puVar11;
    } while (iVar1 <= iVar5 >> 1);
    unaff_r4 = *(undefined4 **)(unaff_r7 + 0x18);
    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x14) - 4);
    if (puVar11 == puVar10) {
      *puVar10 = uVar2;
    }
    else {
      *puVar11 = *puVar10;
      iVar5 = (int)puVar11 + (4 - (int)unaff_r4);
      *puVar10 = uVar2;
      if (4 < iVar5) {
        iVar5 = (iVar5 >> 2) + -2 >> 1;
        iVar1 = *(int *)unaff_r4[iVar5];
        *(undefined4 *)(unaff_r7 + 0x1c) = *puVar11;
        iVar1 = (**(code **)(iVar1 + 0x10))();
        iVar3 = (**(code **)(**(int **)(unaff_r7 + 0x1c) + 0x10))(*(int **)(unaff_r7 + 0x1c));
        if (iVar1 < iVar3) {
          piVar14 = (int *)*puVar11;
          puVar7 = unaff_r4 + iVar5;
          do {
            puVar12 = puVar7;
            *puVar11 = *puVar12;
            if (iVar5 == 0) break;
            iVar5 = (iVar5 + -1) / 2;
            pcVar8 = *(code **)(*(int *)unaff_r4[iVar5] + 0x10);
            *(undefined4 **)(unaff_r7 + 0x1c) = unaff_r4 + iVar5;
            iVar1 = (*pcVar8)();
            iVar3 = (**(code **)(*piVar14 + 0x10))(piVar14);
            puVar11 = puVar12;
            puVar7 = *(undefined4 **)(unaff_r7 + 0x1c);
          } while (iVar1 < iVar3);
          *puVar12 = piVar14;
        }
      }
    }
    if (iVar4 + -1 == 1) {
      return;
    }
    iVar5 = iVar4 + -3;
    iVar4 = iVar4 + -1;
  } while( true );
code_r0x0c38a962:
  puVar11 = *(undefined4 **)(unaff_r7 + 0xc);
  unaff_r8 = *(uint *)(unaff_r7 + 0x10);
  unaff_r4 = puVar11;
  if (unaff_r5 == (undefined4 *)(*(int *)(unaff_r7 + 0x14) + 4)) goto FUN_0c389c26;
  unaff_r4 = unaff_r6;
  if (unaff_r8 == 0) {
LAB_0c38979c:
    FUN_0c38920c(puVar11,*(undefined4 *)(unaff_r7 + 0x18),unaff_r9,*(undefined4 *)(unaff_r7 + 0x1c))
    ;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    unaff_r4 = unaff_r6;
  }
  goto LAB_0c38921c;
code_r0x0c389d28:
  uVar2 = *unaff_r6;
  *unaff_r6 = unaff_r6[1];
  unaff_r6[1] = uVar2;
joined_r0x0c38a3d0:
  if (unaff_r8 != 0) {
    return;
  }
  goto LAB_0c389c2e;
}


