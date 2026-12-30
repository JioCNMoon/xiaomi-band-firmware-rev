// FUN_0c397e28 @ 0xc397e28  (thumb)

undefined4 FUN_0c397e28(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 unaff_r4;
  int *piVar8;
  int unaff_r5;
  int *piVar9;
  undefined4 *unaff_r6;
  int iVar10;
  uint unaff_r8;
  int unaff_r9;
  undefined2 unaff_r10;
  char cVar11;
  int *piVar12;
  bool bVar13;
  
  if (param_1 == 0) {
    piVar1 = (int *)FUN_0c689664(0x20);
    piVar12 = piVar1 + 4;
    if (piVar12 != (int *)0x0) {
      *(undefined2 *)(piVar1 + 4) = unaff_r10;
      piVar1[5] = (int)(piVar1 + 6);
      piVar1[6] = 0;
      piVar1[7] = 0;
    }
    piVar2 = piVar1 + 6;
    piVar1[2] = unaff_r5;
    *piVar1 = 0;
    piVar1[1] = 0;
    *unaff_r6 = piVar1;
    iVar5 = **(int **)(unaff_r9 + 0x2d4);
    if (iVar5 != 0) {
      *(int *)(unaff_r9 + 0x2d4) = iVar5;
      piVar1 = (int *)*unaff_r6;
    }
    piVar8 = *(int **)(unaff_r9 + 0x2d8);
    bVar13 = piVar8 == piVar1;
    if (bVar13) {
      iVar5 = 1;
    }
    uVar6 = (undefined1)iVar5;
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar9 = (int *)piVar1[2];
        if ((char)piVar9[3] != '\0') break;
        piVar3 = (int *)piVar9[2];
        piVar7 = (int *)*piVar3;
        if (piVar9 == piVar7) {
          piVar7 = (int *)piVar3[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar9 != piVar1) {
              piVar1 = (int *)piVar9[1];
              iVar5 = *piVar1;
              piVar9[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar9;
                piVar3 = (int *)piVar9[2];
              }
              piVar1[2] = (int)piVar3;
              piVar8 = (int *)*piVar3;
              if (piVar9 == piVar8) {
                *piVar3 = (int)piVar1;
              }
              if (piVar9 != piVar8) {
                piVar3[1] = (int)piVar1;
              }
              *piVar1 = (int)piVar9;
              piVar9[2] = (int)piVar1;
              piVar3 = (int *)piVar1[2];
              piVar9 = piVar1;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar5 = *piVar3;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar10 = *(int *)(iVar5 + 4);
            *piVar3 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar3;
            }
            piVar8 = (int *)piVar3[2];
            *(int **)(iVar5 + 8) = piVar8;
            piVar1 = (int *)*piVar8;
            if (piVar1 == piVar3) {
              *piVar8 = iVar5;
            }
            if (piVar1 != piVar3) {
              piVar8[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar3;
            piVar3[2] = iVar5;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar9 == piVar1) {
            iVar5 = piVar1[1];
            *piVar9 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar9;
              piVar3 = (int *)piVar9[2];
            }
            piVar1[2] = (int)piVar3;
            piVar8 = (int *)*piVar3;
            if (piVar9 == piVar8) {
              *piVar3 = (int)piVar1;
            }
            if (piVar9 != piVar8) {
              piVar3[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar9;
            piVar9[2] = (int)piVar1;
            piVar3 = (int *)piVar1[2];
            piVar9 = piVar1;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar1 = (int *)piVar3[1];
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar5 = *piVar1;
          piVar3[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar3;
          }
          puVar4 = (undefined4 *)piVar3[2];
          piVar1[2] = (int)puVar4;
          piVar8 = (int *)*puVar4;
          if (piVar8 == piVar3) {
            *puVar4 = piVar1;
          }
          if (piVar8 != piVar3) {
            puVar4[1] = piVar1;
          }
          *piVar1 = (int)piVar3;
          piVar3[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar3 + 3) = piVar8 == piVar3;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar1 = piVar3;
      } while (piVar8 != piVar3);
    }
    *(int *)(unaff_r9 + 0x2dc) = *(int *)(unaff_r9 + 0x2dc) + 1;
  }
  else {
    piVar12 = (int *)(param_1 + 0x10);
    piVar2 = (int *)(param_1 + 0x18);
  }
  piVar9 = (int *)piVar12[2];
  piVar1 = piVar2;
  piVar8 = piVar9;
  if (piVar9 == (int *)0x0) {
    return unaff_r4;
  }
  do {
    if ((uint)piVar8[4] < unaff_r8) {
      piVar7 = (int *)piVar8[1];
    }
    else {
      piVar7 = (int *)*piVar8;
      piVar1 = piVar8;
    }
    piVar8 = piVar7;
  } while (piVar7 != (int *)0x0);
  if (piVar1 == piVar2) {
    return unaff_r4;
  }
  if (unaff_r8 < (uint)piVar1[4]) {
    return unaff_r4;
  }
  piVar2 = piVar1;
  piVar8 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar3 = (int *)piVar2[2];
      bVar13 = piVar2 != (int *)*piVar3;
      piVar2 = piVar3;
    } while (bVar13);
  }
  else {
    do {
      piVar3 = piVar8;
      piVar8 = (int *)*piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  if (piVar1 == (int *)piVar12[1]) {
    piVar12[1] = (int)piVar3;
  }
  piVar12[3] = piVar12[3] + -1;
  piVar2 = (int *)*piVar1;
  piVar12 = piVar1;
  if (piVar2 == (int *)0x0) {
LAB_0c397e94:
    piVar2 = (int *)piVar12[1];
    if (piVar2 != (int *)0x0) goto LAB_0c397e98;
  }
  else {
    piVar8 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar2 = (int *)*piVar8;
        piVar12 = piVar8;
        piVar8 = piVar2;
      } while (piVar2 != (int *)0x0);
      goto LAB_0c397e94;
    }
LAB_0c397e98:
    piVar2[2] = piVar12[2];
  }
  puVar4 = (undefined4 *)piVar12[2];
  piVar8 = piVar9;
  if (piVar12 == (int *)*puVar4) {
    *puVar4 = piVar2;
    if (piVar9 == piVar12) {
      cVar11 = (char)piVar9[3];
      piVar8 = piVar2;
      if (piVar1 != piVar9) goto LAB_0c397eb2;
    }
    else {
      cVar11 = (char)piVar12[3];
      piVar7 = *(int **)(piVar12[2] + 4);
      if (piVar1 == piVar12) goto joined_r0x0c397f00;
LAB_0c397eb2:
      puVar4 = (undefined4 *)piVar1[2];
      piVar12[2] = (int)puVar4;
      piVar9 = (int *)*puVar4;
      if (piVar1 == piVar9) {
        *puVar4 = piVar12;
      }
      if (piVar1 != piVar9) {
        puVar4[1] = piVar12;
      }
      iVar5 = *piVar1;
      *piVar12 = iVar5;
      *(int **)(iVar5 + 8) = piVar12;
      iVar5 = piVar1[1];
      piVar12[1] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar12;
      }
      *(char *)(piVar12 + 3) = (char)piVar1[3];
      piVar9 = piVar12;
      if (piVar1 == piVar8) goto joined_r0x0c397f00;
    }
    if ((cVar11 == '\0') || (piVar8 == (int *)0x0)) goto LAB_0c397ede;
  }
  else {
    puVar4[1] = piVar2;
    cVar11 = (char)piVar12[3];
    piVar7 = *(int **)piVar12[2];
    if (piVar1 != piVar12) goto LAB_0c397eb2;
joined_r0x0c397f00:
    piVar8 = piVar9;
    if (cVar11 == '\0') goto LAB_0c397ede;
  }
  if (piVar2 == (int *)0x0) {
LAB_0c397f50:
    puVar4 = (undefined4 *)piVar7[2];
    cVar11 = (char)piVar7[3];
    if (piVar7 == (int *)*puVar4) goto LAB_0c397fc2;
    while( true ) {
      if (cVar11 == '\0') {
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(puVar4 + 3) = 0;
        iVar5 = piVar7[2];
        piVar12 = *(int **)(iVar5 + 4);
        iVar10 = *piVar12;
        *(int *)(iVar5 + 4) = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 8) = iVar5;
        }
        piVar2 = *(int **)(iVar5 + 8);
        piVar12[2] = (int)piVar2;
        iVar10 = *piVar2;
        if (iVar5 == iVar10) {
          *piVar2 = (int)piVar12;
        }
        if (iVar5 != iVar10) {
          piVar2[1] = (int)piVar12;
        }
        *piVar12 = iVar5;
        *(int **)(iVar5 + 8) = piVar12;
        if ((int *)*piVar7 == piVar8) {
          piVar8 = piVar7;
        }
        piVar7 = (int *)((int *)*piVar7)[1];
      }
      iVar5 = *piVar7;
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) break;
      iVar10 = piVar7[1];
      if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
LAB_0c398084:
        piVar12 = piVar7;
        if (*(char *)(iVar10 + 0xc) != '\0') goto LAB_0c398088;
        goto LAB_0c3980ae;
      }
      piVar12 = (int *)piVar7[2];
      *(undefined1 *)(piVar7 + 3) = 0;
      if ((piVar12 == piVar8) || ((char)piVar12[3] == '\0')) {
LAB_0c398016:
        *(undefined1 *)(piVar12 + 3) = 1;
        goto LAB_0c397ede;
      }
      while( true ) {
        piVar7 = *(int **)piVar12[2];
        if (piVar12 != piVar7) goto LAB_0c397f50;
        piVar7 = (int *)((undefined4 *)piVar12[2])[1];
        puVar4 = (undefined4 *)piVar7[2];
        cVar11 = (char)piVar7[3];
        if (piVar7 != (int *)*puVar4) break;
LAB_0c397fc2:
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(puVar4 + 3) = 0;
          piVar12 = (int *)piVar7[2];
          iVar10 = *piVar12;
          iVar5 = *(int *)(iVar10 + 4);
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          piVar2 = (int *)piVar12[2];
          *(int **)(iVar10 + 8) = piVar2;
          piVar9 = (int *)*piVar2;
          if (piVar12 == piVar9) {
            *piVar2 = iVar10;
          }
          if (piVar12 != piVar9) {
            piVar2[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar12;
          piVar12[2] = iVar10;
          if (piVar8 == (int *)piVar7[1]) {
            piVar8 = piVar7;
          }
          piVar7 = *(int **)piVar7[1];
        }
        iVar5 = *piVar7;
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c398106:
          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
          *(undefined1 *)(piVar7[2] + 0xc) = 1;
          *(undefined1 *)(*piVar7 + 0xc) = 1;
          piVar12 = (int *)piVar7[2];
          iVar10 = *piVar12;
          iVar5 = *(int *)(iVar10 + 4);
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          piVar2 = (int *)piVar12[2];
          *(int **)(iVar10 + 8) = piVar2;
          piVar8 = (int *)*piVar2;
          if (piVar12 == piVar8) {
            *piVar2 = iVar10;
          }
          if (piVar12 != piVar8) {
            piVar2[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar12;
          piVar12[2] = iVar10;
          goto LAB_0c397ede;
        }
        iVar10 = piVar7[1];
        if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
            *(undefined1 *)(iVar10 + 0xc) = 1;
            piVar12 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar5 = *piVar12;
            piVar7[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar7;
            }
            puVar4 = (undefined4 *)piVar7[2];
            piVar12[2] = (int)puVar4;
            piVar2 = (int *)*puVar4;
            if (piVar7 == piVar2) {
              *puVar4 = piVar12;
            }
            if (piVar7 != piVar2) {
              puVar4[1] = piVar12;
            }
            *piVar12 = (int)piVar7;
            piVar7[2] = (int)piVar12;
            piVar7 = piVar12;
          }
          goto LAB_0c398106;
        }
        piVar12 = (int *)piVar7[2];
        *(undefined1 *)(piVar7 + 3) = 0;
        if (((char)piVar12[3] == '\0') || (piVar12 == piVar8)) goto LAB_0c398016;
      }
    }
    iVar10 = piVar7[1];
    if (iVar10 != 0) goto LAB_0c398084;
LAB_0c398088:
    *(undefined1 *)(iVar5 + 0xc) = 1;
    piVar12 = (int *)*piVar7;
    *(undefined1 *)(piVar7 + 3) = 0;
    iVar5 = piVar12[1];
    *piVar7 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar7;
    }
    puVar4 = (undefined4 *)piVar7[2];
    piVar12[2] = (int)puVar4;
    piVar2 = (int *)*puVar4;
    if (piVar7 == piVar2) {
      *puVar4 = piVar12;
    }
    if (piVar7 != piVar2) {
      puVar4[1] = piVar12;
    }
    piVar12[1] = (int)piVar7;
    piVar7[2] = (int)piVar12;
LAB_0c3980ae:
    *(undefined1 *)(piVar12 + 3) = *(undefined1 *)(piVar12[2] + 0xc);
    *(undefined1 *)(piVar12[2] + 0xc) = 1;
    *(undefined1 *)(piVar12[1] + 0xc) = 1;
    iVar10 = piVar12[2];
    piVar12 = *(int **)(iVar10 + 4);
    iVar5 = *piVar12;
    *(int *)(iVar10 + 4) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 8) = iVar10;
    }
    piVar2 = *(int **)(iVar10 + 8);
    piVar12[2] = (int)piVar2;
    iVar5 = *piVar2;
    if (iVar10 == iVar5) {
      *piVar2 = (int)piVar12;
    }
    if (iVar10 != iVar5) {
      piVar2[1] = (int)piVar12;
    }
    *piVar12 = iVar10;
    *(int **)(iVar10 + 8) = piVar12;
  }
  else {
    *(undefined1 *)(piVar2 + 3) = 1;
  }
LAB_0c397ede:
  FUN_0c688864(piVar1,0x14);
  return 1;
}


