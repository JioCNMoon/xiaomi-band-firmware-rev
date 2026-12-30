// FUN_0c7b48f8 @ 0xc7b48f8  (thumb)

void FUN_0c7b48f8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  int in_stack_00000000;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 == 0) {
    FUN_0c7b4328(3,0x2cc8d748,0x2cc8d720,0x11a);
    return;
  }
  if (in_stack_00000000 == 0) {
    piVar8 = *(int **)(iVar1 + 0x40);
    do {
      while( true ) {
        if (piVar8 == (int *)(iVar1 + 0x44)) {
          if (*(int *)(iVar1 + 0x44) != 0) {
            FUN_0c7b4768();
          }
          *(undefined4 *)(iVar1 + 0x44) = 0;
          *(undefined4 *)(iVar1 + 0x48) = 0;
          *(int **)(iVar1 + 0x40) = (int *)(iVar1 + 0x44);
          FUN_0c7b4450(1,0x2cc8d7d8,0x2cc8d720,0x124);
          return;
        }
        FUN_0c7b4450(1,0x2cc8d7a0,0x2cc8d720,0x120,piVar8[4]);
        charger_chg_proc_algostop(*(undefined4 *)(iVar1 + 8),piVar8[4]);
        piVar5 = (int *)piVar8[1];
        if ((int *)piVar8[1] == (int *)0x0) break;
        do {
          piVar8 = piVar5;
          piVar5 = (int *)*piVar8;
        } while (piVar5 != (int *)0x0);
      }
      do {
        piVar5 = (int *)piVar8[2];
        bVar11 = piVar8 == (int *)*piVar5;
        piVar8 = piVar5;
        if (bVar11) break;
        piVar8 = (int *)piVar5[2];
      } while (piVar5 != (int *)*piVar8);
    } while( true );
  }
  FUN_0c7b4450(1,0x2cc8d7a0,0x2cc8d720,0x128,in_stack_00000000);
  piVar8 = (int *)(iVar1 + 0x44);
  piVar9 = (int *)*piVar8;
  piVar5 = piVar8;
  if (piVar9 == (int *)0x0) {
LAB_0c7b4a60:
    FUN_0c7b4450(1,0x2cc8d808,0x2cc8d720,299,in_stack_00000000);
    return;
  }
  do {
    if (piVar9[4] < in_stack_00000000) {
      piVar10 = (int *)piVar9[1];
    }
    else {
      piVar10 = (int *)*piVar9;
      piVar5 = piVar9;
    }
    piVar9 = piVar10;
  } while (piVar10 != (int *)0x0);
  if ((piVar8 == piVar5) || (in_stack_00000000 < piVar5[4])) goto LAB_0c7b4a60;
  charger_chg_proc_algostop(param_1);
  piVar8 = piVar5;
  piVar9 = (int *)piVar5[1];
  if ((int *)piVar5[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar8[2];
      bVar11 = piVar8 != (int *)*piVar2;
      piVar8 = piVar2;
    } while (bVar11);
  }
  else {
    do {
      piVar2 = piVar9;
      piVar9 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  piVar8 = *(int **)(iVar1 + 0x44);
  if (piVar5 == *(int **)(iVar1 + 0x40)) {
    *(int **)(iVar1 + 0x40) = piVar2;
  }
  *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + -1;
  piVar2 = (int *)*piVar5;
  piVar9 = piVar5;
  if (piVar2 == (int *)0x0) {
LAB_0c7b4a02:
    piVar2 = (int *)piVar9[1];
    if (piVar2 != (int *)0x0) goto LAB_0c7b4a06;
  }
  else {
    piVar4 = (int *)piVar5[1];
    if ((int *)piVar5[1] != (int *)0x0) {
      do {
        piVar2 = (int *)*piVar4;
        piVar9 = piVar4;
        piVar4 = piVar2;
      } while (piVar2 != (int *)0x0);
      goto LAB_0c7b4a02;
    }
LAB_0c7b4a06:
    piVar2[2] = piVar9[2];
  }
  puVar6 = (undefined4 *)piVar9[2];
  if (piVar9 == (int *)*puVar6) {
    *puVar6 = piVar2;
    piVar4 = piVar2;
    if (piVar9 != piVar8) {
      piVar10 = *(int **)(piVar9[2] + 4);
      piVar4 = piVar8;
    }
  }
  else {
    puVar6[1] = piVar2;
    piVar10 = *(int **)piVar9[2];
    piVar4 = piVar8;
  }
  iVar1 = piVar9[3];
  if (piVar9 == piVar5) {
LAB_0c7b4a44:
    if (((char)iVar1 == '\0') || (piVar9 = piVar4, piVar4 == (int *)0x0)) goto LAB_0c7b4a52;
  }
  else {
    puVar6 = (undefined4 *)piVar5[2];
    piVar9[2] = (int)puVar6;
    piVar8 = (int *)*puVar6;
    if (piVar5 == piVar8) {
      *puVar6 = piVar9;
    }
    if (piVar5 != piVar8) {
      puVar6[1] = piVar9;
    }
    iVar7 = *piVar5;
    *piVar9 = iVar7;
    *(int **)(iVar7 + 8) = piVar9;
    iVar7 = piVar5[1];
    piVar9[1] = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = piVar9;
    }
    *(char *)(piVar9 + 3) = (char)piVar5[3];
    if (piVar5 != piVar4) goto LAB_0c7b4a44;
    if ((char)iVar1 == '\0') goto LAB_0c7b4a52;
  }
  if (piVar2 == (int *)0x0) {
LAB_0c7b4aba:
    puVar6 = (undefined4 *)piVar10[2];
    cVar3 = (char)piVar10[3];
    if (piVar10 == (int *)*puVar6) goto LAB_0c7b4b2c;
    while( true ) {
      if (cVar3 == '\0') {
        *(undefined1 *)(piVar10 + 3) = 1;
        *(undefined1 *)(puVar6 + 3) = 0;
        iVar1 = piVar10[2];
        piVar8 = *(int **)(iVar1 + 4);
        iVar7 = *piVar8;
        *(int *)(iVar1 + 4) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 8) = iVar1;
        }
        piVar2 = *(int **)(iVar1 + 8);
        piVar8[2] = (int)piVar2;
        iVar7 = *piVar2;
        if (iVar1 == iVar7) {
          *piVar2 = (int)piVar8;
        }
        if (iVar1 != iVar7) {
          piVar2[1] = (int)piVar8;
        }
        *piVar8 = iVar1;
        *(int **)(iVar1 + 8) = piVar8;
        if ((int *)*piVar10 == piVar9) {
          piVar9 = piVar10;
        }
        piVar10 = (int *)((int *)*piVar10)[1];
      }
      iVar1 = *piVar10;
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) break;
      iVar7 = piVar10[1];
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c7b4ba0:
        piVar8 = piVar10;
        if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_0c7b4ba4;
        goto LAB_0c7b4bca;
      }
      piVar8 = (int *)piVar10[2];
      *(undefined1 *)(piVar10 + 3) = 0;
      if ((piVar8 == piVar9) || ((char)piVar8[3] == '\0')) {
LAB_0c7b4b7e:
        *(undefined1 *)(piVar8 + 3) = 1;
        goto LAB_0c7b4a52;
      }
      while( true ) {
        piVar10 = *(int **)piVar8[2];
        if (piVar8 != piVar10) goto LAB_0c7b4aba;
        piVar10 = (int *)((undefined4 *)piVar8[2])[1];
        puVar6 = (undefined4 *)piVar10[2];
        cVar3 = (char)piVar10[3];
        if (piVar10 != (int *)*puVar6) break;
LAB_0c7b4b2c:
        if (cVar3 == '\0') {
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(puVar6 + 3) = 0;
          piVar8 = (int *)piVar10[2];
          iVar7 = *piVar8;
          iVar1 = *(int *)(iVar7 + 4);
          *piVar8 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar8;
          }
          piVar4 = (int *)piVar8[2];
          *(int **)(iVar7 + 8) = piVar4;
          piVar2 = (int *)*piVar4;
          if (piVar8 == piVar2) {
            *piVar4 = iVar7;
          }
          if (piVar8 != piVar2) {
            piVar4[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar8;
          piVar8[2] = iVar7;
          if (piVar9 == (int *)piVar10[1]) {
            piVar9 = piVar10;
          }
          piVar10 = *(int **)piVar10[1];
        }
        iVar1 = *piVar10;
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
LAB_0c7b4c22:
          *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
          *(undefined1 *)(piVar10[2] + 0xc) = 1;
          *(undefined1 *)(*piVar10 + 0xc) = 1;
          piVar8 = (int *)piVar10[2];
          iVar7 = *piVar8;
          iVar1 = *(int *)(iVar7 + 4);
          *piVar8 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar8;
          }
          piVar10 = (int *)piVar8[2];
          *(int **)(iVar7 + 8) = piVar10;
          piVar9 = (int *)*piVar10;
          if (piVar8 == piVar9) {
            *piVar10 = iVar7;
          }
          if (piVar8 != piVar9) {
            piVar10[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar8;
          piVar8[2] = iVar7;
          goto LAB_0c7b4a52;
        }
        iVar7 = piVar10[1];
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
          if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
            *(undefined1 *)(iVar7 + 0xc) = 1;
            piVar8 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar1 = *piVar8;
            piVar10[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
            }
            puVar6 = (undefined4 *)piVar10[2];
            piVar8[2] = (int)puVar6;
            piVar9 = (int *)*puVar6;
            if (piVar10 == piVar9) {
              *puVar6 = piVar8;
            }
            if (piVar10 != piVar9) {
              puVar6[1] = piVar8;
            }
            *piVar8 = (int)piVar10;
            piVar10[2] = (int)piVar8;
            piVar10 = piVar8;
          }
          goto LAB_0c7b4c22;
        }
        piVar8 = (int *)piVar10[2];
        *(undefined1 *)(piVar10 + 3) = 0;
        if (((char)piVar8[3] == '\0') || (piVar8 == piVar9)) goto LAB_0c7b4b7e;
      }
    }
    iVar7 = piVar10[1];
    if (iVar7 != 0) goto LAB_0c7b4ba0;
LAB_0c7b4ba4:
    *(undefined1 *)(iVar1 + 0xc) = 1;
    piVar8 = (int *)*piVar10;
    *(undefined1 *)(piVar10 + 3) = 0;
    iVar1 = piVar8[1];
    *piVar10 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 8) = piVar10;
    }
    puVar6 = (undefined4 *)piVar10[2];
    piVar8[2] = (int)puVar6;
    piVar9 = (int *)*puVar6;
    if (piVar10 == piVar9) {
      *puVar6 = piVar8;
    }
    if (piVar10 != piVar9) {
      puVar6[1] = piVar8;
    }
    piVar8[1] = (int)piVar10;
    piVar10[2] = (int)piVar8;
LAB_0c7b4bca:
    *(undefined1 *)(piVar8 + 3) = *(undefined1 *)(piVar8[2] + 0xc);
    *(undefined1 *)(piVar8[2] + 0xc) = 1;
    *(undefined1 *)(piVar8[1] + 0xc) = 1;
    iVar7 = piVar8[2];
    piVar8 = *(int **)(iVar7 + 4);
    iVar1 = *piVar8;
    *(int *)(iVar7 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = iVar7;
    }
    piVar9 = *(int **)(iVar7 + 8);
    piVar8[2] = (int)piVar9;
    iVar1 = *piVar9;
    if (iVar7 == iVar1) {
      *piVar9 = (int)piVar8;
    }
    if (iVar7 != iVar1) {
      piVar9[1] = (int)piVar8;
    }
    *piVar8 = iVar7;
    *(int **)(iVar7 + 8) = piVar8;
  }
  else {
    *(undefined1 *)(piVar2 + 3) = 1;
  }
LAB_0c7b4a52:
  FUN_0c688864(piVar5,0x14);
  return;
}


