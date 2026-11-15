/* Idieresissmall @ 0xc7ca2ca */

void Idieresissmall(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  char cVar10;
  uint unaff_r5;
  uint uVar11;
  int *piVar12;
  int *unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  byte bVar13;
  int iVar14;
  bool bVar15;
  
code_r0x0c7ca2ca:
  do {
    piVar5 = unaff_r4;
    uVar11 = piVar5[5];
    iVar1 = func_0x0c130b9c();
    if (iVar1 == 0) {
      if (uVar11 <= unaff_r5) {
code_r0x0c7ca2f4:
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          uVar11 = piVar5[5];
          iVar1 = piVar5[6];
        }
        else {
          uVar11 = (uint)(*(byte *)(piVar5 + 4) >> 1);
          iVar1 = (int)piVar5 + 0x11;
        }
        iVar1 = func_0x0c130b9c(iVar1);
        if (iVar1 == 0) {
          if (unaff_r5 <= uVar11) {
code_r0x0c7ca31c:
            iVar14 = *unaff_r7;
            iVar1 = unaff_r7[1];
            if (*unaff_r9 == 0) goto code_r0x0c7ca3a0;
            *(int *)(*unaff_r9 + 0x1c) = iVar1;
            if (iVar14 == 0) goto code_r0x0c7ca336;
            goto code_r0x0c7ca4ac;
          }
        }
        else if (-1 < iVar1) goto code_r0x0c7ca31c;
        if ((int *)piVar5[1] == (int *)0x0) {
          iVar1 = unaff_r7[1];
          unaff_r9 = piVar5 + 1;
          goto code_r0x0c7ca3a0;
        }
        unaff_r4 = (int *)piVar5[1];
        unaff_r9 = piVar5 + 1;
        goto code_r0x0c7ca2ca;
      }
    }
    else if (-1 < iVar1) goto code_r0x0c7ca2f4;
    unaff_r4 = (int *)*piVar5;
    unaff_r9 = piVar5;
  } while ((int *)*piVar5 != (int *)0x0);
  iVar1 = unaff_r7[1];
code_r0x0c7ca3a0:
  piVar2 = (int *)func_0x0c6896b8(0x20);
  if (piVar2 + 4 == (int *)0x0) {
    bVar13 = *(byte *)(unaff_r7 + 3) & 1;
  }
  else {
    bVar13 = 0;
    iVar14 = unaff_r7[4];
    iVar4 = unaff_r7[5];
    piVar2[4] = unaff_r7[3];
    piVar2[5] = iVar14;
    piVar2[6] = iVar4;
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    piVar2[7] = 0;
  }
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = (int)piVar5;
  *unaff_r9 = (int)piVar2;
  piVar5 = piVar2;
  if (*(int *)*unaff_r10 != 0) {
    *unaff_r10 = *(int *)*unaff_r10;
    piVar5 = (int *)*unaff_r9;
  }
  piVar3 = (int *)unaff_r10[1];
  bVar15 = piVar5 == piVar3;
  piVar9 = piVar2;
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
  piVar2[7] = iVar1;
  if (bVar13 == 0) {
code_r0x0c7ca336:
    uVar11 = unaff_r10[2];
  }
  else {
code_r0x0c7ca4ac:
    func_0x0c6888b8(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
    uVar11 = unaff_r10[2];
  }
  if (uVar11 < 10) {
    return;
  }
  func_0x0c13904c(*(undefined4 *)(*(int *)(*unaff_r10 + 0x1c) + 8));
  func_0x0c13904c(*(undefined4 *)(*unaff_r10 + 0x1c));
  piVar9 = (int *)*unaff_r10;
  piVar5 = piVar9;
  piVar2 = (int *)piVar9[1];
  if ((int *)piVar9[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar5[2];
      bVar15 = piVar5 != (int *)*piVar3;
      piVar5 = piVar3;
    } while (bVar15);
  }
  else {
    do {
      piVar3 = piVar2;
      piVar2 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  *unaff_r10 = (int)piVar3;
  unaff_r10[2] = unaff_r10[2] + -1;
  piVar3 = (int *)*piVar9;
  piVar2 = (int *)unaff_r10[1];
  piVar5 = piVar9;
  if (piVar3 == (int *)0x0) {
code_r0x0c7ca510:
    piVar3 = (int *)piVar5[1];
    if (piVar3 != (int *)0x0) goto code_r0x0c7ca514;
  }
  else {
    piVar8 = (int *)piVar9[1];
    if ((int *)piVar9[1] != (int *)0x0) {
      do {
        piVar3 = (int *)*piVar8;
        piVar5 = piVar8;
        piVar8 = piVar3;
      } while (piVar3 != (int *)0x0);
      goto code_r0x0c7ca510;
    }
code_r0x0c7ca514:
    piVar3[2] = piVar5[2];
  }
  puVar7 = (undefined4 *)piVar5[2];
  if (piVar5 == (int *)*puVar7) {
    *puVar7 = piVar3;
    if (piVar5 == piVar2) {
      piVar8 = (int *)0x0;
      piVar2 = piVar3;
    }
    else {
      piVar8 = *(int **)(piVar5[2] + 4);
    }
  }
  else {
    puVar7[1] = piVar3;
    piVar8 = *(int **)piVar5[2];
  }
  iVar1 = piVar5[3];
  if (piVar5 == piVar9) {
code_r0x0c7ca552:
    if (((char)iVar1 == '\0') || (piVar5 = piVar2, piVar2 == (int *)0x0)) goto code_r0x0c7ca562;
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
    if (piVar2 != piVar9) goto code_r0x0c7ca552;
    if ((char)iVar1 == '\0') goto code_r0x0c7ca562;
  }
  if (piVar3 == (int *)0x0) {
code_r0x0c7ca630:
    puVar7 = (undefined4 *)piVar8[2];
    cVar10 = (char)piVar8[3];
    if (piVar8 == (int *)*puVar7) goto code_r0x0c7ca6a0;
    while( true ) {
      if (cVar10 == '\0') {
        *(undefined1 *)(piVar8 + 3) = 1;
        *(undefined1 *)(puVar7 + 3) = 0;
        iVar1 = piVar8[2];
        piVar2 = *(int **)(iVar1 + 4);
        iVar14 = *piVar2;
        *(int *)(iVar1 + 4) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 8) = iVar1;
        }
        piVar3 = *(int **)(iVar1 + 8);
        piVar2[2] = (int)piVar3;
        iVar14 = *piVar3;
        if (iVar1 == iVar14) {
          *piVar3 = (int)piVar2;
        }
        if (iVar1 != iVar14) {
          piVar3[1] = (int)piVar2;
        }
        *piVar2 = iVar1;
        *(int **)(iVar1 + 8) = piVar2;
        if ((int *)*piVar8 == piVar5) {
          piVar5 = piVar8;
        }
        piVar8 = (int *)((int *)*piVar8)[1];
      }
      iVar1 = *piVar8;
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
      iVar14 = piVar8[1];
      if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
code_r0x0c7ca760:
        piVar5 = piVar8;
        if (*(char *)(iVar14 + 0xc) != '\0') goto code_r0x0c7ca70a;
        goto code_r0x0c7ca730;
      }
      piVar2 = (int *)piVar8[2];
      *(undefined1 *)(piVar8 + 3) = 0;
      if ((piVar2 == piVar5) || ((char)piVar2[3] == '\0')) {
code_r0x0c7ca6f0:
        *(undefined1 *)(piVar2 + 3) = 1;
        goto code_r0x0c7ca562;
      }
      while( true ) {
        piVar8 = *(int **)piVar2[2];
        if (piVar2 != piVar8) goto code_r0x0c7ca630;
        piVar8 = (int *)((undefined4 *)piVar2[2])[1];
        puVar7 = (undefined4 *)piVar8[2];
        cVar10 = (char)piVar8[3];
        if (piVar8 != (int *)*puVar7) break;
code_r0x0c7ca6a0:
        if (cVar10 == '\0') {
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          piVar2 = (int *)piVar8[2];
          iVar1 = *piVar2;
          iVar14 = *(int *)(iVar1 + 4);
          *piVar2 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar2;
          }
          piVar12 = (int *)piVar2[2];
          *(int **)(iVar1 + 8) = piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar2 == piVar3) {
            *piVar12 = iVar1;
          }
          if (piVar2 != piVar3) {
            piVar12[1] = iVar1;
          }
          *(int **)(iVar1 + 4) = piVar2;
          piVar2[2] = iVar1;
          if (piVar5 == (int *)piVar8[1]) {
            piVar5 = piVar8;
          }
          piVar8 = *(int **)piVar8[1];
        }
        iVar1 = *piVar8;
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
code_r0x0c7ca76a:
          *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
          *(undefined1 *)(piVar8[2] + 0xc) = 1;
          *(undefined1 *)(*piVar8 + 0xc) = 1;
          piVar5 = (int *)piVar8[2];
          iVar14 = *piVar5;
          iVar1 = *(int *)(iVar14 + 4);
          *piVar5 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar5;
          }
          piVar3 = (int *)piVar5[2];
          *(int **)(iVar14 + 8) = piVar3;
          piVar2 = (int *)*piVar3;
          if (piVar5 == piVar2) {
            *piVar3 = iVar14;
          }
          if (piVar5 != piVar2) {
            piVar3[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar5;
          piVar5[2] = iVar14;
          goto code_r0x0c7ca562;
        }
        iVar14 = piVar8[1];
        if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
          if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
            *(undefined1 *)(iVar14 + 0xc) = 1;
            piVar5 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar1 = *piVar5;
            piVar8[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
            }
            piVar3 = (int *)piVar8[2];
            piVar5[2] = (int)piVar3;
            piVar2 = (int *)*piVar3;
            if (piVar8 == piVar2) {
              *piVar3 = (int)piVar5;
            }
            if (piVar8 != piVar2) {
              piVar3[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar8;
            piVar8[2] = (int)piVar5;
            piVar8 = piVar5;
          }
          goto code_r0x0c7ca76a;
        }
        piVar2 = (int *)piVar8[2];
        *(undefined1 *)(piVar8 + 3) = 0;
        if (((char)piVar2[3] == '\0') || (piVar2 == piVar5)) goto code_r0x0c7ca6f0;
      }
    }
    iVar14 = piVar8[1];
    if (iVar14 != 0) goto code_r0x0c7ca760;
code_r0x0c7ca70a:
    *(undefined1 *)(iVar1 + 0xc) = 1;
    piVar5 = (int *)*piVar8;
    *(undefined1 *)(piVar8 + 3) = 0;
    iVar1 = piVar5[1];
    *piVar8 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = piVar8;
    }
    piVar3 = (int *)piVar8[2];
    piVar5[2] = (int)piVar3;
    piVar2 = (int *)*piVar3;
    if (piVar8 == piVar2) {
      *piVar3 = (int)piVar5;
    }
    if (piVar8 != piVar2) {
      piVar3[1] = (int)piVar5;
    }
    piVar5[1] = (int)piVar8;
    piVar8[2] = (int)piVar5;
code_r0x0c7ca730:
    *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
    *(undefined1 *)(piVar5[2] + 0xc) = 1;
    *(undefined1 *)(piVar5[1] + 0xc) = 1;
    iVar14 = piVar5[2];
    piVar5 = *(int **)(iVar14 + 4);
    iVar1 = *piVar5;
    *(int *)(iVar14 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = iVar14;
    }
    piVar2 = *(int **)(iVar14 + 8);
    piVar5[2] = (int)piVar2;
    iVar1 = *piVar2;
    if (iVar14 == iVar1) {
      *piVar2 = (int)piVar5;
    }
    if (iVar14 != iVar1) {
      piVar2[1] = (int)piVar5;
    }
    *piVar5 = iVar14;
    *(int **)(iVar14 + 8) = piVar5;
  }
  else {
    *(undefined1 *)(piVar3 + 3) = 1;
  }
code_r0x0c7ca562:
  if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
    func_0x0c6888b8(piVar9[6],piVar9[4] & 0xfffffffe);
  }
  func_0x0c6888b8(piVar9,0x20);
  return;
}

