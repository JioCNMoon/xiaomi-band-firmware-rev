// FUN_0c3623c4 @ 0xc3623c4  (FUN_0c3a2658)

void FUN_0c3623c4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  char cVar11;
  bool bVar12;
  
  func_0x0c21b874(param_2 + 0x18,&UNK_0c4210bd,param_3,param_4,param_4);
  piVar3 = (int *)(param_1 + 0x44);
  piVar10 = (int *)*piVar3;
  piVar1 = piVar3;
  piVar7 = piVar10;
  if (piVar10 == (int *)0x0) {
    return;
  }
  do {
    if ((uint)piVar7[4] < param_2) {
      piVar6 = (int *)piVar7[1];
    }
    else {
      piVar6 = (int *)*piVar7;
      piVar1 = piVar7;
    }
    piVar7 = piVar6;
  } while (piVar6 != (int *)0x0);
  if (piVar3 == piVar1) {
    return;
  }
  if (param_2 < (uint)piVar1[4]) {
    return;
  }
  piVar3 = piVar1;
  piVar7 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar2 = (int *)piVar3[2];
      bVar12 = piVar3 != (int *)*piVar2;
      piVar3 = piVar2;
    } while (bVar12);
  }
  else {
    do {
      piVar2 = piVar7;
      piVar7 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x40) == piVar1) {
    *(int **)(param_1 + 0x40) = piVar2;
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  piVar7 = (int *)*piVar1;
  piVar3 = piVar1;
  if (piVar7 == (int *)0x0) {
LAB_0c36242e:
    piVar7 = (int *)piVar3[1];
    if (piVar7 != (int *)0x0) goto LAB_0c362432;
  }
  else {
    piVar2 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar7 = (int *)*piVar2;
        piVar3 = piVar2;
        piVar2 = piVar7;
      } while (piVar7 != (int *)0x0);
      goto LAB_0c36242e;
    }
LAB_0c362432:
    piVar7[2] = piVar3[2];
  }
  puVar4 = (undefined4 *)piVar3[2];
  piVar2 = piVar10;
  if (piVar3 == (int *)*puVar4) {
    *puVar4 = piVar7;
    if (piVar10 == piVar3) {
      cVar11 = (char)piVar10[3];
      piVar2 = piVar7;
      if (piVar10 != piVar1) goto LAB_0c36244c;
    }
    else {
      cVar11 = (char)piVar3[3];
      piVar6 = *(int **)(piVar3[2] + 4);
      if (piVar3 == piVar1) goto joined_r0x0c362486;
LAB_0c36244c:
      piVar10 = (int *)piVar1[2];
      piVar3[2] = (int)piVar10;
      piVar8 = (int *)*piVar10;
      if (piVar8 == piVar1) {
        *piVar10 = (int)piVar3;
      }
      if (piVar8 != piVar1) {
        piVar10[1] = (int)piVar3;
      }
      iVar5 = *piVar1;
      *piVar3 = iVar5;
      *(int **)(iVar5 + 8) = piVar3;
      iVar5 = piVar1[1];
      piVar3[1] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar3;
      }
      *(char *)(piVar3 + 3) = (char)piVar1[3];
      piVar10 = piVar3;
      if (piVar1 == piVar2) goto joined_r0x0c362486;
    }
    if ((cVar11 == '\0') || (piVar2 == (int *)0x0)) goto LAB_0c362478;
  }
  else {
    puVar4[1] = piVar7;
    cVar11 = (char)piVar3[3];
    piVar6 = *(int **)piVar3[2];
    if (piVar3 != piVar1) goto LAB_0c36244c;
joined_r0x0c362486:
    piVar2 = piVar10;
    if (cVar11 == '\0') goto LAB_0c362478;
  }
  if (piVar7 == (int *)0x0) {
LAB_0c3624c8:
    puVar4 = (undefined4 *)piVar6[2];
    cVar11 = (char)piVar6[3];
    if (piVar6 == (int *)*puVar4) goto LAB_0c36253a;
    while( true ) {
      if (cVar11 == '\0') {
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(puVar4 + 3) = 0;
        iVar5 = piVar6[2];
        piVar3 = *(int **)(iVar5 + 4);
        iVar9 = *piVar3;
        *(int *)(iVar5 + 4) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 8) = iVar5;
        }
        piVar7 = *(int **)(iVar5 + 8);
        piVar3[2] = (int)piVar7;
        iVar9 = *piVar7;
        if (iVar5 == iVar9) {
          *piVar7 = (int)piVar3;
        }
        if (iVar5 != iVar9) {
          piVar7[1] = (int)piVar3;
        }
        *piVar3 = iVar5;
        *(int **)(iVar5 + 8) = piVar3;
        if ((int *)*piVar6 == piVar2) {
          piVar2 = piVar6;
        }
        piVar6 = (int *)((int *)*piVar6)[1];
      }
      iVar5 = *piVar6;
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) break;
      iVar9 = piVar6[1];
      if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c3625a8:
        piVar3 = piVar6;
        if (*(char *)(iVar9 + 0xc) != '\0') goto LAB_0c3625ac;
        goto LAB_0c3625d2;
      }
      piVar3 = (int *)piVar6[2];
      *(undefined1 *)(piVar6 + 3) = 0;
      if ((piVar3 == piVar2) || ((char)piVar3[3] == '\0')) {
LAB_0c36258c:
        *(undefined1 *)(piVar3 + 3) = 1;
        goto LAB_0c362478;
      }
      while( true ) {
        piVar6 = *(int **)piVar3[2];
        if (piVar3 != piVar6) goto LAB_0c3624c8;
        piVar6 = (int *)((undefined4 *)piVar3[2])[1];
        puVar4 = (undefined4 *)piVar6[2];
        cVar11 = (char)piVar6[3];
        if (piVar6 != (int *)*puVar4) break;
LAB_0c36253a:
        if (cVar11 == '\0') {
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(puVar4 + 3) = 0;
          piVar3 = (int *)piVar6[2];
          iVar9 = *piVar3;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar3;
          }
          piVar7 = (int *)piVar3[2];
          *(int **)(iVar9 + 8) = piVar7;
          piVar10 = (int *)*piVar7;
          if (piVar3 == piVar10) {
            *piVar7 = iVar9;
          }
          if (piVar3 != piVar10) {
            piVar7[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar3;
          piVar3[2] = iVar9;
          if (piVar2 == (int *)piVar6[1]) {
            piVar2 = piVar6;
          }
          piVar6 = *(int **)piVar6[1];
        }
        iVar5 = *piVar6;
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_0c36262a:
          *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          *(undefined1 *)(*piVar6 + 0xc) = 1;
          piVar3 = (int *)piVar6[2];
          iVar9 = *piVar3;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar3;
          }
          piVar7 = (int *)piVar3[2];
          *(int **)(iVar9 + 8) = piVar7;
          piVar10 = (int *)*piVar7;
          if (piVar3 == piVar10) {
            *piVar7 = iVar9;
          }
          if (piVar3 != piVar10) {
            piVar7[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar3;
          piVar3[2] = iVar9;
          goto LAB_0c362478;
        }
        iVar9 = piVar6[1];
        if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
            *(undefined1 *)(iVar9 + 0xc) = 1;
            piVar3 = (int *)piVar6[1];
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar5 = *piVar3;
            piVar6[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar6;
            }
            puVar4 = (undefined4 *)piVar6[2];
            piVar3[2] = (int)puVar4;
            piVar7 = (int *)*puVar4;
            if (piVar6 == piVar7) {
              *puVar4 = piVar3;
            }
            if (piVar6 != piVar7) {
              puVar4[1] = piVar3;
            }
            *piVar3 = (int)piVar6;
            piVar6[2] = (int)piVar3;
            piVar6 = piVar3;
          }
          goto LAB_0c36262a;
        }
        piVar3 = (int *)piVar6[2];
        *(undefined1 *)(piVar6 + 3) = 0;
        if (((char)piVar3[3] == '\0') || (piVar3 == piVar2)) goto LAB_0c36258c;
      }
    }
    iVar9 = piVar6[1];
    if (iVar9 != 0) goto LAB_0c3625a8;
LAB_0c3625ac:
    *(undefined1 *)(iVar5 + 0xc) = 1;
    piVar3 = (int *)*piVar6;
    *(undefined1 *)(piVar6 + 3) = 0;
    iVar5 = piVar3[1];
    *piVar6 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar6;
    }
    puVar4 = (undefined4 *)piVar6[2];
    piVar3[2] = (int)puVar4;
    piVar7 = (int *)*puVar4;
    if (piVar6 == piVar7) {
      *puVar4 = piVar3;
    }
    if (piVar6 != piVar7) {
      puVar4[1] = piVar3;
    }
    piVar3[1] = (int)piVar6;
    piVar6[2] = (int)piVar3;
LAB_0c3625d2:
    *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
    *(undefined1 *)(piVar3[2] + 0xc) = 1;
    *(undefined1 *)(piVar3[1] + 0xc) = 1;
    iVar9 = piVar3[2];
    piVar3 = *(int **)(iVar9 + 4);
    iVar5 = *piVar3;
    *(int *)(iVar9 + 4) = iVar5;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 8) = iVar9;
    }
    piVar7 = *(int **)(iVar9 + 8);
    piVar3[2] = (int)piVar7;
    iVar5 = *piVar7;
    if (iVar9 == iVar5) {
      *piVar7 = (int)piVar3;
    }
    if (iVar9 != iVar5) {
      piVar7[1] = (int)piVar3;
    }
    *piVar3 = iVar9;
    *(int **)(iVar9 + 8) = piVar3;
  }
  else {
    *(undefined1 *)(piVar7 + 3) = 1;
  }
LAB_0c362478:
  func_0x0c688864(piVar1,0x14);
  return;
}


