// FUN_0c7ca26c @ 0xc7ca26c  (FUN_0c3a2658)

void FUN_0c7ca26c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  char cVar10;
  uint unaff_r6;
  uint uVar11;
  int *piVar12;
  int *unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  byte bVar13;
  int iVar14;
  char in_ZR;
  bool bVar15;
  
  if (in_ZR != '\0') {
    param_3 = param_4;
  }
LAB_0c7ca276:
  do {
    piVar5 = unaff_r4;
    if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
      uVar11 = piVar5[5];
      iVar2 = piVar5[6];
    }
    else {
      uVar11 = (uint)(*(byte *)(piVar5 + 4) >> 1);
      iVar2 = (int)piVar5 + 0x11;
    }
    iVar2 = func_0x0c130b48(param_3,iVar2);
    if (iVar2 == 0) {
      if (uVar11 <= unaff_r6) {
LAB_0c7ca2a0:
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          uVar11 = piVar5[5];
          iVar2 = piVar5[6];
        }
        else {
          uVar11 = (uint)(*(byte *)(piVar5 + 4) >> 1);
          iVar2 = (int)piVar5 + 0x11;
        }
        iVar2 = func_0x0c130b48(iVar2,param_3);
        if (iVar2 == 0) {
          if (unaff_r6 <= uVar11) {
LAB_0c7ca2c8:
            iVar14 = *unaff_r7;
            iVar2 = unaff_r7[1];
            if (*unaff_r9 == 0) goto LAB_0c7ca34c;
            *(int *)(*unaff_r9 + 0x1c) = iVar2;
            if (iVar14 == 0) goto LAB_0c7ca2e2;
            goto LAB_0c7ca458;
          }
        }
        else if (-1 < iVar2) goto LAB_0c7ca2c8;
        if ((int *)piVar5[1] == (int *)0x0) {
          iVar2 = unaff_r7[1];
          unaff_r9 = piVar5 + 1;
          goto LAB_0c7ca34c;
        }
        unaff_r4 = (int *)piVar5[1];
        unaff_r9 = piVar5 + 1;
        goto LAB_0c7ca276;
      }
    }
    else if (-1 < iVar2) goto LAB_0c7ca2a0;
    unaff_r4 = (int *)*piVar5;
    unaff_r9 = piVar5;
  } while ((int *)*piVar5 != (int *)0x0);
  iVar2 = unaff_r7[1];
LAB_0c7ca34c:
  piVar1 = (int *)func_0x0c689664(0x20);
  if (piVar1 + 4 == (int *)0x0) {
    bVar13 = *(byte *)(unaff_r7 + 3) & 1;
  }
  else {
    bVar13 = 0;
    iVar14 = unaff_r7[4];
    iVar4 = unaff_r7[5];
    piVar1[4] = unaff_r7[3];
    piVar1[5] = iVar14;
    piVar1[6] = iVar4;
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    piVar1[7] = 0;
  }
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[2] = (int)piVar5;
  *unaff_r9 = (int)piVar1;
  piVar5 = piVar1;
  if (*(int *)*unaff_r10 != 0) {
    *unaff_r10 = *(int *)*unaff_r10;
    piVar5 = (int *)*unaff_r9;
  }
  piVar3 = (int *)unaff_r10[1];
  bVar15 = piVar5 == piVar3;
  piVar9 = piVar1;
  if (bVar15) {
    piVar9 = (int *)0x1;
  }
  uVar6 = SUB41(piVar9,0);
  if (!bVar15) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar5 + 3) = uVar6;
  if (!bVar15) {
    do {
      piVar9 = (int *)piVar5[2];
      if ((char)piVar9[3] != '\0') break;
      piVar12 = (int *)piVar9[2];
      piVar8 = (int *)*piVar12;
      if (piVar9 == piVar8) {
        piVar8 = (int *)piVar12[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar9 != piVar5) {
            piVar5 = (int *)piVar9[1];
            iVar14 = *piVar5;
            piVar9[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar9;
              piVar12 = (int *)piVar9[2];
            }
            piVar5[2] = (int)piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar9 == piVar3) {
              *piVar12 = (int)piVar5;
            }
            if (piVar9 != piVar3) {
              piVar12[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar9;
            piVar9[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar9 = piVar5;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar4 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar14 = *(int *)(iVar4 + 4);
          *piVar12 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar12;
          }
          piVar5 = (int *)piVar12[2];
          *(int **)(iVar4 + 8) = piVar5;
          piVar9 = (int *)*piVar5;
          if (piVar9 == piVar12) {
            *piVar5 = iVar4;
          }
          if (piVar9 != piVar12) {
            piVar5[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar12;
          piVar12[2] = iVar4;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar9 == piVar5) {
          iVar14 = piVar5[1];
          *piVar9 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar9;
            piVar12 = (int *)piVar9[2];
          }
          piVar5[2] = (int)piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar9 == piVar3) {
            *piVar12 = (int)piVar5;
          }
          if (piVar9 != piVar3) {
            piVar12[1] = (int)piVar5;
          }
          piVar5[1] = (int)piVar9;
          piVar9[2] = (int)piVar5;
          piVar12 = (int *)piVar5[2];
          piVar9 = piVar5;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar5 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar14 = *piVar5;
        piVar12[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar12;
        }
        puVar7 = (undefined4 *)piVar12[2];
        piVar5[2] = (int)puVar7;
        piVar9 = (int *)*puVar7;
        if (piVar9 == piVar12) {
          *puVar7 = piVar5;
        }
        if (piVar9 != piVar12) {
          puVar7[1] = piVar5;
        }
        *piVar5 = (int)piVar12;
        piVar12[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar3 == piVar12;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar5 = piVar12;
    } while (piVar3 != piVar12);
  }
  unaff_r10[2] = unaff_r10[2] + 1;
  piVar1[7] = iVar2;
  if (bVar13 == 0) {
LAB_0c7ca2e2:
    uVar11 = unaff_r10[2];
  }
  else {
LAB_0c7ca458:
    func_0x0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
    uVar11 = unaff_r10[2];
  }
  if (uVar11 < 10) {
    return;
  }
  func_0x0c138ff8(*(undefined4 *)(*(int *)(*unaff_r10 + 0x1c) + 8));
  func_0x0c138ff8(*(undefined4 *)(*unaff_r10 + 0x1c));
  piVar9 = (int *)*unaff_r10;
  piVar5 = piVar9;
  piVar1 = (int *)piVar9[1];
  if ((int *)piVar9[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar5[2];
      bVar15 = piVar5 != (int *)*piVar3;
      piVar5 = piVar3;
    } while (bVar15);
  }
  else {
    do {
      piVar3 = piVar1;
      piVar1 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  *unaff_r10 = (int)piVar3;
  unaff_r10[2] = unaff_r10[2] + -1;
  piVar3 = (int *)*piVar9;
  piVar1 = (int *)unaff_r10[1];
  piVar5 = piVar9;
  if (piVar3 == (int *)0x0) {
LAB_0c7ca4bc:
    piVar3 = (int *)piVar5[1];
    if (piVar3 != (int *)0x0) goto LAB_0c7ca4c0;
  }
  else {
    piVar8 = (int *)piVar9[1];
    if ((int *)piVar9[1] != (int *)0x0) {
      do {
        piVar3 = (int *)*piVar8;
        piVar5 = piVar8;
        piVar8 = piVar3;
      } while (piVar3 != (int *)0x0);
      goto LAB_0c7ca4bc;
    }
LAB_0c7ca4c0:
    piVar3[2] = piVar5[2];
  }
  puVar7 = (undefined4 *)piVar5[2];
  if (piVar5 == (int *)*puVar7) {
    *puVar7 = piVar3;
    if (piVar5 == piVar1) {
      piVar8 = (int *)0x0;
      piVar1 = piVar3;
    }
    else {
      piVar8 = *(int **)(piVar5[2] + 4);
    }
  }
  else {
    puVar7[1] = piVar3;
    piVar8 = *(int **)piVar5[2];
  }
  iVar2 = piVar5[3];
  if (piVar5 == piVar9) {
LAB_0c7ca4fe:
    if (((char)iVar2 == '\0') || (piVar5 = piVar1, piVar1 == (int *)0x0)) goto LAB_0c7ca50e;
  }
  else {
    puVar7 = (undefined4 *)piVar9[2];
    piVar5[2] = (int)puVar7;
    piVar12 = (int *)*puVar7;
    if (piVar12 == piVar9) {
      *puVar7 = piVar5;
    }
    if (piVar12 != piVar9) {
      puVar7[1] = piVar5;
    }
    iVar14 = *piVar9;
    *piVar5 = iVar14;
    *(int **)(iVar14 + 8) = piVar5;
    iVar14 = piVar9[1];
    piVar5[1] = iVar14;
    if (iVar14 != 0) {
      *(int **)(iVar14 + 8) = piVar5;
    }
    *(char *)(piVar5 + 3) = (char)piVar9[3];
    if (piVar1 != piVar9) goto LAB_0c7ca4fe;
    if ((char)iVar2 == '\0') goto LAB_0c7ca50e;
  }
  if (piVar3 == (int *)0x0) {
LAB_0c7ca5dc:
    puVar7 = (undefined4 *)piVar8[2];
    cVar10 = (char)piVar8[3];
    if (piVar8 == (int *)*puVar7) goto LAB_0c7ca64c;
    while( true ) {
      if (cVar10 == '\0') {
        *(undefined1 *)(piVar8 + 3) = 1;
        *(undefined1 *)(puVar7 + 3) = 0;
        iVar2 = piVar8[2];
        piVar1 = *(int **)(iVar2 + 4);
        iVar14 = *piVar1;
        *(int *)(iVar2 + 4) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 8) = iVar2;
        }
        piVar3 = *(int **)(iVar2 + 8);
        piVar1[2] = (int)piVar3;
        iVar14 = *piVar3;
        if (iVar2 == iVar14) {
          *piVar3 = (int)piVar1;
        }
        if (iVar2 != iVar14) {
          piVar3[1] = (int)piVar1;
        }
        *piVar1 = iVar2;
        *(int **)(iVar2 + 8) = piVar1;
        if ((int *)*piVar8 == piVar5) {
          piVar5 = piVar8;
        }
        piVar8 = (int *)((int *)*piVar8)[1];
      }
      iVar2 = *piVar8;
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) break;
      iVar14 = piVar8[1];
      if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
LAB_0c7ca70c:
        piVar5 = piVar8;
        if (*(char *)(iVar14 + 0xc) != '\0') goto LAB_0c7ca6b6;
        goto LAB_0c7ca6dc;
      }
      piVar1 = (int *)piVar8[2];
      *(undefined1 *)(piVar8 + 3) = 0;
      if ((piVar1 == piVar5) || ((char)piVar1[3] == '\0')) {
LAB_0c7ca69c:
        *(undefined1 *)(piVar1 + 3) = 1;
        goto LAB_0c7ca50e;
      }
      while( true ) {
        piVar8 = *(int **)piVar1[2];
        if (piVar1 != piVar8) goto LAB_0c7ca5dc;
        piVar8 = (int *)((undefined4 *)piVar1[2])[1];
        puVar7 = (undefined4 *)piVar8[2];
        cVar10 = (char)piVar8[3];
        if (piVar8 != (int *)*puVar7) break;
LAB_0c7ca64c:
        if (cVar10 == '\0') {
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          piVar1 = (int *)piVar8[2];
          iVar2 = *piVar1;
          iVar14 = *(int *)(iVar2 + 4);
          *piVar1 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar1;
          }
          piVar12 = (int *)piVar1[2];
          *(int **)(iVar2 + 8) = piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar1 == piVar3) {
            *piVar12 = iVar2;
          }
          if (piVar1 != piVar3) {
            piVar12[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar1;
          piVar1[2] = iVar2;
          if (piVar5 == (int *)piVar8[1]) {
            piVar5 = piVar8;
          }
          piVar8 = *(int **)piVar8[1];
        }
        iVar2 = *piVar8;
        if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\0')) {
LAB_0c7ca716:
          *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
          *(undefined1 *)(piVar8[2] + 0xc) = 1;
          *(undefined1 *)(*piVar8 + 0xc) = 1;
          piVar5 = (int *)piVar8[2];
          iVar14 = *piVar5;
          iVar2 = *(int *)(iVar14 + 4);
          *piVar5 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar5;
          }
          piVar3 = (int *)piVar5[2];
          *(int **)(iVar14 + 8) = piVar3;
          piVar1 = (int *)*piVar3;
          if (piVar5 == piVar1) {
            *piVar3 = iVar14;
          }
          if (piVar5 != piVar1) {
            piVar3[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar5;
          piVar5[2] = iVar14;
          goto LAB_0c7ca50e;
        }
        iVar14 = piVar8[1];
        if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
          if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
            *(undefined1 *)(iVar14 + 0xc) = 1;
            piVar5 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar2 = *piVar5;
            piVar8[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar8;
            }
            piVar3 = (int *)piVar8[2];
            piVar5[2] = (int)piVar3;
            piVar1 = (int *)*piVar3;
            if (piVar8 == piVar1) {
              *piVar3 = (int)piVar5;
            }
            if (piVar8 != piVar1) {
              piVar3[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar8;
            piVar8[2] = (int)piVar5;
            piVar8 = piVar5;
          }
          goto LAB_0c7ca716;
        }
        piVar1 = (int *)piVar8[2];
        *(undefined1 *)(piVar8 + 3) = 0;
        if (((char)piVar1[3] == '\0') || (piVar1 == piVar5)) goto LAB_0c7ca69c;
      }
    }
    iVar14 = piVar8[1];
    if (iVar14 != 0) goto LAB_0c7ca70c;
LAB_0c7ca6b6:
    *(undefined1 *)(iVar2 + 0xc) = 1;
    piVar5 = (int *)*piVar8;
    *(undefined1 *)(piVar8 + 3) = 0;
    iVar2 = piVar5[1];
    *piVar8 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar8;
    }
    piVar3 = (int *)piVar8[2];
    piVar5[2] = (int)piVar3;
    piVar1 = (int *)*piVar3;
    if (piVar8 == piVar1) {
      *piVar3 = (int)piVar5;
    }
    if (piVar8 != piVar1) {
      piVar3[1] = (int)piVar5;
    }
    piVar5[1] = (int)piVar8;
    piVar8[2] = (int)piVar5;
LAB_0c7ca6dc:
    *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
    *(undefined1 *)(piVar5[2] + 0xc) = 1;
    *(undefined1 *)(piVar5[1] + 0xc) = 1;
    iVar14 = piVar5[2];
    piVar5 = *(int **)(iVar14 + 4);
    iVar2 = *piVar5;
    *(int *)(iVar14 + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar14;
    }
    piVar1 = *(int **)(iVar14 + 8);
    piVar5[2] = (int)piVar1;
    iVar2 = *piVar1;
    if (iVar14 == iVar2) {
      *piVar1 = (int)piVar5;
    }
    if (iVar14 != iVar2) {
      piVar1[1] = (int)piVar5;
    }
    *piVar5 = iVar14;
    *(int **)(iVar14 + 8) = piVar5;
  }
  else {
    *(undefined1 *)(piVar3 + 3) = 1;
  }
LAB_0c7ca50e:
  if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
    func_0x0c688864(piVar9[6],piVar9[4] & 0xfffffffe);
  }
  func_0x0c688864(piVar9,0x20);
  return;
}


