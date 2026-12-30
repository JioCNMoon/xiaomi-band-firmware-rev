// FUN_0c7ca5ac @ 0xc7ca5ac  (thumb)

void FUN_0c7ca5ac(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *in_r3;
  int *piVar10;
  int unaff_r4;
  char cVar11;
  undefined4 unaff_r5;
  int *piVar12;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  bool bVar13;
  
  *in_r3 = 0;
  in_r3[1] = 0;
  in_r3[2] = unaff_r4;
  *unaff_r9 = in_r3;
  piVar1 = in_r3;
  if (*(int *)*unaff_r10 != 0) {
    *unaff_r10 = *(int *)*unaff_r10;
    piVar1 = (int *)*unaff_r9;
  }
  piVar10 = (int *)unaff_r10[1];
  bVar13 = piVar1 == piVar10;
  if (bVar13) {
    in_r3 = (int *)0x1;
  }
  uVar6 = SUB41(in_r3,0);
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar4 = (int *)piVar1[2];
      if ((char)piVar4[3] != '\0') break;
      piVar7 = (int *)piVar4[2];
      piVar2 = (int *)*piVar7;
      if (piVar4 == piVar2) {
        piVar2 = (int *)piVar7[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar4 != piVar1) {
            piVar1 = (int *)piVar4[1];
            iVar3 = *piVar1;
            piVar4[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar4;
              piVar7 = (int *)piVar4[2];
            }
            piVar1[2] = (int)piVar7;
            piVar10 = (int *)*piVar7;
            if (piVar4 == piVar10) {
              *piVar7 = (int)piVar1;
            }
            if (piVar4 != piVar10) {
              piVar7[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar4;
            piVar4[2] = (int)piVar1;
            piVar7 = (int *)piVar1[2];
            piVar4 = piVar1;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar5 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar3 = *(int *)(iVar5 + 4);
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          piVar1 = (int *)piVar7[2];
          *(int **)(iVar5 + 8) = piVar1;
          piVar10 = (int *)*piVar1;
          if (piVar10 == piVar7) {
            *piVar1 = iVar5;
          }
          if (piVar10 != piVar7) {
            piVar1[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar7;
          piVar7[2] = iVar5;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar4 == piVar1) {
          iVar3 = piVar1[1];
          *piVar4 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar4;
            piVar7 = (int *)piVar4[2];
          }
          piVar1[2] = (int)piVar7;
          piVar10 = (int *)*piVar7;
          if (piVar4 == piVar10) {
            *piVar7 = (int)piVar1;
          }
          if (piVar4 != piVar10) {
            piVar7[1] = (int)piVar1;
          }
          piVar1[1] = (int)piVar4;
          piVar4[2] = (int)piVar1;
          piVar7 = (int *)piVar1[2];
          piVar4 = piVar1;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar1 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar3 = *piVar1;
        piVar7[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar7;
        }
        puVar9 = (undefined4 *)piVar7[2];
        piVar1[2] = (int)puVar9;
        piVar10 = (int *)*puVar9;
        if (piVar10 == piVar7) {
          *puVar9 = piVar1;
        }
        if (piVar10 != piVar7) {
          puVar9[1] = piVar1;
        }
        *piVar1 = (int)piVar7;
        piVar7[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar10 == piVar7;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar1 = piVar7;
    } while (piVar10 != piVar7);
  }
  unaff_r10[2] = unaff_r10[2] + 1;
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r5;
  if ((unaff_r11 & 1) == 0) {
    uVar8 = unaff_r10[2];
  }
  else {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
    uVar8 = unaff_r10[2];
  }
  if (uVar8 < 10) {
    return;
  }
  aod_alarm_cb(*(undefined4 *)(*(int *)(*unaff_r10 + 0x1c) + 8));
  aod_alarm_cb(*(undefined4 *)(*unaff_r10 + 0x1c));
  piVar4 = (int *)*unaff_r10;
  piVar1 = piVar4;
  piVar10 = (int *)piVar4[1];
  if ((int *)piVar4[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar1[2];
      bVar13 = piVar1 != (int *)*piVar2;
      piVar1 = piVar2;
    } while (bVar13);
  }
  else {
    do {
      piVar2 = piVar10;
      piVar10 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  *unaff_r10 = (int)piVar2;
  unaff_r10[2] = unaff_r10[2] + -1;
  piVar2 = (int *)*piVar4;
  piVar10 = (int *)unaff_r10[1];
  piVar1 = piVar4;
  if (piVar2 == (int *)0x0) {
LAB_0c7ca4bc:
    piVar2 = (int *)piVar1[1];
    if (piVar2 != (int *)0x0) goto LAB_0c7ca4c0;
  }
  else {
    piVar7 = (int *)piVar4[1];
    if ((int *)piVar4[1] != (int *)0x0) {
      do {
        piVar2 = (int *)*piVar7;
        piVar1 = piVar7;
        piVar7 = piVar2;
      } while (piVar2 != (int *)0x0);
      goto LAB_0c7ca4bc;
    }
LAB_0c7ca4c0:
    piVar2[2] = piVar1[2];
  }
  puVar9 = (undefined4 *)piVar1[2];
  if (piVar1 == (int *)*puVar9) {
    *puVar9 = piVar2;
    if (piVar1 == piVar10) {
      piVar7 = (int *)0x0;
      piVar10 = piVar2;
    }
    else {
      piVar7 = *(int **)(piVar1[2] + 4);
    }
  }
  else {
    puVar9[1] = piVar2;
    piVar7 = *(int **)piVar1[2];
  }
  iVar3 = piVar1[3];
  if (piVar1 == piVar4) {
LAB_0c7ca4fe:
    if (((char)iVar3 == '\0') || (piVar1 = piVar10, piVar10 == (int *)0x0)) goto LAB_0c7ca50e;
  }
  else {
    puVar9 = (undefined4 *)piVar4[2];
    piVar1[2] = (int)puVar9;
    piVar12 = (int *)*puVar9;
    if (piVar12 == piVar4) {
      *puVar9 = piVar1;
    }
    if (piVar12 != piVar4) {
      puVar9[1] = piVar1;
    }
    iVar5 = *piVar4;
    *piVar1 = iVar5;
    *(int **)(iVar5 + 8) = piVar1;
    iVar5 = piVar4[1];
    piVar1[1] = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar1;
    }
    *(char *)(piVar1 + 3) = (char)piVar4[3];
    if (piVar10 != piVar4) goto LAB_0c7ca4fe;
    if ((char)iVar3 == '\0') goto LAB_0c7ca50e;
  }
  if (piVar2 == (int *)0x0) {
LAB_0c7ca5dc:
    puVar9 = (undefined4 *)piVar7[2];
    cVar11 = (char)piVar7[3];
    if (piVar7 == (int *)*puVar9) goto LAB_0c7ca64c;
    while( true ) {
      if (cVar11 == '\0') {
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(puVar9 + 3) = 0;
        iVar3 = piVar7[2];
        piVar10 = *(int **)(iVar3 + 4);
        iVar5 = *piVar10;
        *(int *)(iVar3 + 4) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 8) = iVar3;
        }
        piVar2 = *(int **)(iVar3 + 8);
        piVar10[2] = (int)piVar2;
        iVar5 = *piVar2;
        if (iVar3 == iVar5) {
          *piVar2 = (int)piVar10;
        }
        if (iVar3 != iVar5) {
          piVar2[1] = (int)piVar10;
        }
        *piVar10 = iVar3;
        *(int **)(iVar3 + 8) = piVar10;
        if ((int *)*piVar7 == piVar1) {
          piVar1 = piVar7;
        }
        piVar7 = (int *)((int *)*piVar7)[1];
      }
      iVar3 = *piVar7;
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
      iVar5 = piVar7[1];
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c7ca70c:
        piVar1 = piVar7;
        if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_0c7ca6b6;
        goto LAB_0c7ca6dc;
      }
      piVar10 = (int *)piVar7[2];
      *(undefined1 *)(piVar7 + 3) = 0;
      if ((piVar10 == piVar1) || ((char)piVar10[3] == '\0')) {
LAB_0c7ca69c:
        *(undefined1 *)(piVar10 + 3) = 1;
        goto LAB_0c7ca50e;
      }
      while( true ) {
        piVar7 = *(int **)piVar10[2];
        if (piVar10 != piVar7) goto LAB_0c7ca5dc;
        piVar7 = (int *)((undefined4 *)piVar10[2])[1];
        puVar9 = (undefined4 *)piVar7[2];
        cVar11 = (char)piVar7[3];
        if (piVar7 != (int *)*puVar9) break;
LAB_0c7ca64c:
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(puVar9 + 3) = 0;
          piVar10 = (int *)piVar7[2];
          iVar3 = *piVar10;
          iVar5 = *(int *)(iVar3 + 4);
          *piVar10 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar10;
          }
          piVar12 = (int *)piVar10[2];
          *(int **)(iVar3 + 8) = piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar10 == piVar2) {
            *piVar12 = iVar3;
          }
          if (piVar10 != piVar2) {
            piVar12[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar10;
          piVar10[2] = iVar3;
          if (piVar1 == (int *)piVar7[1]) {
            piVar1 = piVar7;
          }
          piVar7 = *(int **)piVar7[1];
        }
        iVar3 = *piVar7;
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c7ca716:
          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
          *(undefined1 *)(piVar7[2] + 0xc) = 1;
          *(undefined1 *)(*piVar7 + 0xc) = 1;
          piVar1 = (int *)piVar7[2];
          iVar5 = *piVar1;
          iVar3 = *(int *)(iVar5 + 4);
          *piVar1 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar1;
          }
          piVar2 = (int *)piVar1[2];
          *(int **)(iVar5 + 8) = piVar2;
          piVar10 = (int *)*piVar2;
          if (piVar1 == piVar10) {
            *piVar2 = iVar5;
          }
          if (piVar1 != piVar10) {
            piVar2[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar1;
          piVar1[2] = iVar5;
          goto LAB_0c7ca50e;
        }
        iVar5 = piVar7[1];
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
          if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
            *(undefined1 *)(iVar5 + 0xc) = 1;
            piVar1 = (int *)piVar7[1];
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar3 = *piVar1;
            piVar7[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7;
            }
            piVar2 = (int *)piVar7[2];
            piVar1[2] = (int)piVar2;
            piVar10 = (int *)*piVar2;
            if (piVar7 == piVar10) {
              *piVar2 = (int)piVar1;
            }
            if (piVar7 != piVar10) {
              piVar2[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar7;
            piVar7[2] = (int)piVar1;
            piVar7 = piVar1;
          }
          goto LAB_0c7ca716;
        }
        piVar10 = (int *)piVar7[2];
        *(undefined1 *)(piVar7 + 3) = 0;
        if (((char)piVar10[3] == '\0') || (piVar10 == piVar1)) goto LAB_0c7ca69c;
      }
    }
    iVar5 = piVar7[1];
    if (iVar5 != 0) goto LAB_0c7ca70c;
LAB_0c7ca6b6:
    *(undefined1 *)(iVar3 + 0xc) = 1;
    piVar1 = (int *)*piVar7;
    *(undefined1 *)(piVar7 + 3) = 0;
    iVar3 = piVar1[1];
    *piVar7 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar7;
    }
    piVar2 = (int *)piVar7[2];
    piVar1[2] = (int)piVar2;
    piVar10 = (int *)*piVar2;
    if (piVar7 == piVar10) {
      *piVar2 = (int)piVar1;
    }
    if (piVar7 != piVar10) {
      piVar2[1] = (int)piVar1;
    }
    piVar1[1] = (int)piVar7;
    piVar7[2] = (int)piVar1;
LAB_0c7ca6dc:
    *(undefined1 *)(piVar1 + 3) = *(undefined1 *)(piVar1[2] + 0xc);
    *(undefined1 *)(piVar1[2] + 0xc) = 1;
    *(undefined1 *)(piVar1[1] + 0xc) = 1;
    iVar5 = piVar1[2];
    piVar1 = *(int **)(iVar5 + 4);
    iVar3 = *piVar1;
    *(int *)(iVar5 + 4) = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar5;
    }
    piVar10 = *(int **)(iVar5 + 8);
    piVar1[2] = (int)piVar10;
    iVar3 = *piVar10;
    if (iVar5 == iVar3) {
      *piVar10 = (int)piVar1;
    }
    if (iVar5 != iVar3) {
      piVar10[1] = (int)piVar1;
    }
    *piVar1 = iVar5;
    *(int **)(iVar5 + 8) = piVar1;
  }
  else {
    *(undefined1 *)(piVar2 + 3) = 1;
  }
LAB_0c7ca50e:
  if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
    FUN_0c688864(piVar4[6],piVar4[4] & 0xfffffffe);
  }
  FUN_0c688864(piVar4,0x20);
  return;
}


