// FUN_0c7d0ce8 @ 0xc7d0ce8  (thumb)

void FUN_0c7d0ce8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  if ((iRam2013ce60 == 0) || (piRam2013ce5c == (int *)0x0)) {
LAB_0c7d0dd0:
    FUN_0c7ceee0(3,0x2cc94c00,0x2cc94bf0,0x75);
    return;
  }
  piVar5 = (int *)0x2013ce5c;
  piVar10 = piRam2013ce5c;
  do {
    if (piVar10[4] < param_2) {
      piVar9 = (int *)piVar10[1];
    }
    else {
      piVar9 = (int *)*piVar10;
      piVar5 = piVar10;
    }
    piVar10 = piVar9;
  } while (piVar9 != (int *)0x0);
  if ((piVar5 == (int *)0x2013ce5c) || (param_2 < piVar5[4])) goto LAB_0c7d0dd0;
  puVar7 = (undefined4 *)piVar5[5];
  iVar1 = puVar7[2];
  *(int *)puVar7[3] = iVar1;
  *(undefined4 *)(iVar1 + 4) = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 0;
  if (param_1 != 0) {
    charger_chg_proc_algostop(param_1,*puVar7);
  }
  aod_alarm_cb(piVar5[5]);
  piVar10 = piRam2013ce5c;
  piVar3 = piVar5;
  piVar2 = (int *)piVar5[1];
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar6 = (int *)piVar3[2];
      bVar11 = piVar3 != (int *)*piVar6;
      piVar3 = piVar6;
    } while (bVar11);
  }
  else {
    do {
      piVar6 = piVar2;
      piVar2 = (int *)*piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  iRam2013ce60 = iRam2013ce60 + -1;
  if (piVar5 == piRam2013ce58) {
    piRam2013ce58 = piVar6;
  }
  piVar2 = (int *)*piVar5;
  piVar3 = piVar5;
  if (piVar2 == (int *)0x0) {
LAB_0c7d0d74:
    piVar2 = (int *)piVar3[1];
    if (piVar2 != (int *)0x0) goto LAB_0c7d0d78;
  }
  else {
    piVar6 = (int *)piVar5[1];
    if ((int *)piVar5[1] != (int *)0x0) {
      do {
        piVar2 = (int *)*piVar6;
        piVar3 = piVar6;
        piVar6 = piVar2;
      } while (piVar2 != (int *)0x0);
      goto LAB_0c7d0d74;
    }
LAB_0c7d0d78:
    piVar2[2] = piVar3[2];
  }
  puVar7 = (undefined4 *)piVar3[2];
  if ((int *)*puVar7 == piVar3) {
    *puVar7 = piVar2;
    piVar6 = piVar2;
    if (piVar10 != piVar3) {
      piVar9 = *(int **)(piVar3[2] + 4);
      piVar6 = piVar10;
    }
  }
  else {
    puVar7[1] = piVar2;
    piVar9 = *(int **)piVar3[2];
    piVar6 = piVar10;
  }
  iVar1 = piVar3[3];
  if (piVar5 == piVar3) {
LAB_0c7d0db6:
    if (((char)iVar1 == '\0') || (piVar3 = piVar6, piVar6 == (int *)0x0)) goto LAB_0c7d0dc4;
  }
  else {
    puVar7 = (undefined4 *)piVar5[2];
    piVar3[2] = (int)puVar7;
    piVar10 = (int *)*puVar7;
    if (piVar5 == piVar10) {
      *puVar7 = piVar3;
    }
    if (piVar5 != piVar10) {
      puVar7[1] = piVar3;
    }
    iVar8 = *piVar5;
    *piVar3 = iVar8;
    *(int **)(iVar8 + 8) = piVar3;
    iVar8 = piVar5[1];
    piVar3[1] = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar3;
    }
    *(char *)(piVar3 + 3) = (char)piVar5[3];
    if (piVar5 != piVar6) goto LAB_0c7d0db6;
    if ((char)iVar1 == '\0') goto LAB_0c7d0dc4;
  }
  if (piVar2 == (int *)0x0) {
LAB_0c7d0e12:
    puVar7 = (undefined4 *)piVar9[2];
    cVar4 = (char)piVar9[3];
    if (piVar9 == (int *)*puVar7) goto LAB_0c7d0e84;
    while( true ) {
      if (cVar4 == '\0') {
        *(undefined1 *)(piVar9 + 3) = 1;
        *(undefined1 *)(puVar7 + 3) = 0;
        iVar1 = piVar9[2];
        piVar10 = *(int **)(iVar1 + 4);
        iVar8 = *piVar10;
        *(int *)(iVar1 + 4) = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 8) = iVar1;
        }
        piVar2 = *(int **)(iVar1 + 8);
        piVar10[2] = (int)piVar2;
        iVar8 = *piVar2;
        if (iVar1 == iVar8) {
          *piVar2 = (int)piVar10;
        }
        if (iVar1 != iVar8) {
          piVar2[1] = (int)piVar10;
        }
        *piVar10 = iVar1;
        *(int **)(iVar1 + 8) = piVar10;
        if ((int *)*piVar9 == piVar3) {
          piVar3 = piVar9;
        }
        piVar9 = (int *)((int *)*piVar9)[1];
      }
      iVar1 = *piVar9;
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
      iVar8 = piVar9[1];
      if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c7d0ef0:
        if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c7d0f24;
        goto LAB_0c7d0ef6;
      }
      piVar10 = (int *)piVar9[2];
      *(undefined1 *)(piVar9 + 3) = 0;
      if ((piVar10 == piVar3) || ((char)piVar10[3] == '\0')) {
LAB_0c7d0ed6:
        *(undefined1 *)(piVar10 + 3) = 1;
        goto LAB_0c7d0dc4;
      }
      while( true ) {
        piVar9 = *(int **)piVar10[2];
        if (piVar10 != piVar9) goto LAB_0c7d0e12;
        piVar9 = (int *)((undefined4 *)piVar10[2])[1];
        puVar7 = (undefined4 *)piVar9[2];
        cVar4 = (char)piVar9[3];
        if (piVar9 != (int *)*puVar7) break;
LAB_0c7d0e84:
        if (cVar4 == '\0') {
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(puVar7 + 3) = 0;
          piVar10 = (int *)piVar9[2];
          iVar8 = *piVar10;
          iVar1 = *(int *)(iVar8 + 4);
          *piVar10 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          piVar6 = (int *)piVar10[2];
          *(int **)(iVar8 + 8) = piVar6;
          piVar2 = (int *)*piVar6;
          if (piVar10 == piVar2) {
            *piVar6 = iVar8;
          }
          if (piVar10 != piVar2) {
            piVar6[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar10;
          piVar10[2] = iVar8;
          if (piVar3 == (int *)piVar9[1]) {
            piVar3 = piVar9;
          }
          piVar9 = *(int **)piVar9[1];
        }
        iVar1 = *piVar9;
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c7d0f74:
          *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
          *(undefined1 *)(piVar9[2] + 0xc) = 1;
          *(undefined1 *)(*piVar9 + 0xc) = 1;
          piVar10 = (int *)piVar9[2];
          iVar8 = *piVar10;
          iVar1 = *(int *)(iVar8 + 4);
          *piVar10 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          piVar3 = (int *)piVar10[2];
          *(int **)(iVar8 + 8) = piVar3;
          piVar9 = (int *)*piVar3;
          if (piVar10 == piVar9) {
            *piVar3 = iVar8;
          }
          if (piVar10 != piVar9) {
            piVar3[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar10;
          piVar10[2] = iVar8;
          goto LAB_0c7d0dc4;
        }
        iVar8 = piVar9[1];
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
          if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
            *(undefined1 *)(iVar8 + 0xc) = 1;
            piVar10 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar1 = *piVar10;
            piVar9[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar9;
            }
            puVar7 = (undefined4 *)piVar9[2];
            piVar10[2] = (int)puVar7;
            piVar3 = (int *)*puVar7;
            if (piVar9 == piVar3) {
              *puVar7 = piVar10;
            }
            if (piVar9 != piVar3) {
              puVar7[1] = piVar10;
            }
            *piVar10 = (int)piVar9;
            piVar9[2] = (int)piVar10;
            piVar9 = piVar10;
          }
          goto LAB_0c7d0f74;
        }
        piVar10 = (int *)piVar9[2];
        *(undefined1 *)(piVar9 + 3) = 0;
        if (((char)piVar10[3] == '\0') || (piVar10 == piVar3)) goto LAB_0c7d0ed6;
      }
    }
    iVar8 = piVar9[1];
    if (iVar8 != 0) goto LAB_0c7d0ef0;
LAB_0c7d0f24:
    *(undefined1 *)(iVar1 + 0xc) = 1;
    piVar10 = (int *)*piVar9;
    *(undefined1 *)(piVar9 + 3) = 0;
    iVar1 = piVar10[1];
    *piVar9 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = piVar9;
    }
    puVar7 = (undefined4 *)piVar9[2];
    piVar10[2] = (int)puVar7;
    piVar3 = (int *)*puVar7;
    if (piVar9 == piVar3) {
      *puVar7 = piVar10;
    }
    if (piVar9 != piVar3) {
      puVar7[1] = piVar10;
    }
    piVar10[1] = (int)piVar9;
    piVar9[2] = (int)piVar10;
    piVar9 = piVar10;
LAB_0c7d0ef6:
    *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
    *(undefined1 *)(piVar9[2] + 0xc) = 1;
    *(undefined1 *)(piVar9[1] + 0xc) = 1;
    iVar8 = piVar9[2];
    piVar10 = *(int **)(iVar8 + 4);
    iVar1 = *piVar10;
    *(int *)(iVar8 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = iVar8;
    }
    piVar9 = *(int **)(iVar8 + 8);
    piVar10[2] = (int)piVar9;
    iVar1 = *piVar9;
    if (iVar8 == iVar1) {
      *piVar9 = (int)piVar10;
    }
    if (iVar8 != iVar1) {
      piVar9[1] = (int)piVar10;
    }
    *piVar10 = iVar8;
    *(int **)(iVar8 + 8) = piVar10;
  }
  else {
    *(undefined1 *)(piVar2 + 3) = 1;
  }
LAB_0c7d0dc4:
  FUN_0c688864(piVar5,0x18);
  return;
}


