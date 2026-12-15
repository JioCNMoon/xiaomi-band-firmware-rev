// FUN_0c5b4824 @ 0xc5b4824  (thumb)

void FUN_0c5b4824(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  piVar10 = (int *)(param_1 + 0x38);
  piVar1 = *(int **)(param_1 + 0x34);
joined_r0x0c5b4834:
  if (piVar10 == piVar1) {
    return;
  }
  piVar7 = (int *)piVar1[4];
  if ((*piVar7 != param_2) || (piVar7[1] != param_3)) {
    piVar7 = (int *)piVar1[1];
    if ((int *)piVar1[1] == (int *)0x0) {
      do {
        piVar7 = (int *)piVar1[2];
        bVar12 = piVar1 == (int *)*piVar7;
        piVar1 = piVar7;
        if (bVar12) break;
        piVar1 = (int *)piVar7[2];
      } while (piVar7 != (int *)*piVar1);
    }
    else {
      do {
        piVar1 = piVar7;
        piVar7 = (int *)*piVar1;
      } while (piVar7 != (int *)0x0);
    }
    goto joined_r0x0c5b4834;
  }
  cVar3 = (char)piVar7[2] + -1;
  *(char *)(piVar7 + 2) = cVar3;
  if (cVar3 != '\0') {
    return;
  }
  piVar9 = *(int **)(param_1 + 0x38);
  piVar1 = piVar10;
  piVar11 = piVar9;
  if (piVar9 == (int *)0x0) goto LAB_0c5b4956;
  do {
    if ((int *)piVar11[4] < piVar7) {
      piVar2 = (int *)piVar11[1];
    }
    else {
      piVar2 = (int *)*piVar11;
      piVar1 = piVar11;
    }
    piVar11 = piVar2;
  } while (piVar2 != (int *)0x0);
  if ((piVar10 == piVar1) || (piVar7 < (int *)piVar1[4])) goto LAB_0c5b4956;
  piVar10 = (int *)piVar1[1];
  piVar11 = piVar1;
  if ((int *)piVar1[1] == (int *)0x0) {
    do {
      piVar4 = (int *)piVar11[2];
      bVar12 = piVar11 != (int *)*piVar4;
      piVar11 = piVar4;
    } while (bVar12);
  }
  else {
    do {
      piVar4 = piVar10;
      piVar10 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x34) == piVar1) {
    *(int **)(param_1 + 0x34) = piVar4;
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  piVar11 = (int *)*piVar1;
  piVar10 = piVar1;
  if (piVar11 == (int *)0x0) {
LAB_0c5b48e2:
    piVar11 = (int *)piVar10[1];
    if (piVar11 != (int *)0x0) goto LAB_0c5b48ec;
  }
  else {
    piVar4 = (int *)piVar1[1];
    if ((int *)piVar1[1] != (int *)0x0) {
      do {
        piVar10 = piVar4;
        piVar4 = (int *)*piVar10;
      } while (piVar4 != (int *)0x0);
      goto LAB_0c5b48e2;
    }
LAB_0c5b48ec:
    piVar11[2] = piVar10[2];
  }
  piVar5 = (int *)piVar10[2];
  piVar4 = piVar9;
  if ((int *)*piVar5 == piVar10) {
    *piVar5 = (int)piVar11;
    if (piVar9 == piVar10) {
      cVar3 = (char)piVar9[3];
      piVar4 = piVar11;
      if (piVar1 != piVar9) goto LAB_0c5b4910;
    }
    else {
      piVar2 = *(int **)(piVar10[2] + 4);
      cVar3 = (char)piVar10[3];
      if (piVar1 == piVar10) goto joined_r0x0c5b4974;
LAB_0c5b4910:
      piVar5 = (int *)piVar1[2];
      piVar10[2] = (int)piVar5;
      piVar9 = (int *)*piVar5;
      if (piVar9 == piVar1) {
        *piVar5 = (int)piVar10;
      }
      if (piVar9 != piVar1) {
        piVar5[1] = (int)piVar10;
      }
      iVar6 = *piVar1;
      *piVar10 = iVar6;
      *(int **)(iVar6 + 8) = piVar10;
      iVar6 = piVar1[1];
      piVar10[1] = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = piVar10;
      }
      *(char *)(piVar10 + 3) = (char)piVar1[3];
      piVar9 = piVar10;
      if (piVar1 == piVar4) goto joined_r0x0c5b4974;
    }
    if ((cVar3 != '\0') && (piVar4 != (int *)0x0)) goto LAB_0c5b4978;
  }
  else {
    piVar5[1] = (int)piVar11;
    piVar2 = *(int **)piVar10[2];
    cVar3 = (char)piVar10[3];
    if (piVar1 != piVar10) goto LAB_0c5b4910;
joined_r0x0c5b4974:
    piVar4 = piVar9;
    if (cVar3 != '\0') {
LAB_0c5b4978:
      if (piVar11 == (int *)0x0) {
LAB_0c5b49ce:
        piVar10 = (int *)piVar2[2];
        cVar3 = (char)piVar2[3];
        if (piVar2 == (int *)*piVar10) goto LAB_0c5b4a72;
        while( true ) {
          if (cVar3 == '\0') {
            *(undefined1 *)(piVar2 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar8 = piVar2[2];
            piVar10 = *(int **)(iVar8 + 4);
            iVar6 = *piVar10;
            *(int *)(iVar8 + 4) = iVar6;
            if (iVar6 != 0) {
              *(int *)(iVar6 + 8) = iVar8;
            }
            piVar11 = *(int **)(iVar8 + 8);
            piVar10[2] = (int)piVar11;
            if (iVar8 == *piVar11) {
              *piVar11 = (int)piVar10;
            }
            else {
              piVar11[1] = (int)piVar10;
            }
            *piVar10 = iVar8;
            *(int **)(iVar8 + 8) = piVar10;
            if ((int *)*piVar2 == piVar4) {
              piVar4 = piVar2;
            }
            piVar2 = (int *)((int *)*piVar2)[1];
          }
          iVar6 = *piVar2;
          if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) break;
          iVar8 = piVar2[1];
          if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c5b4af8:
            piVar10 = piVar2;
            if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_0c5b4afc;
            goto LAB_0c5b4b32;
          }
          piVar10 = (int *)piVar2[2];
          *(undefined1 *)(piVar2 + 3) = 0;
          if ((piVar10 == piVar4) || ((char)piVar10[3] == '\0')) {
LAB_0c5b4aee:
            *(undefined1 *)(piVar10 + 3) = 1;
            goto LAB_0c5b4950;
          }
          while( true ) {
            piVar2 = *(int **)piVar10[2];
            if (piVar10 != piVar2) goto LAB_0c5b49ce;
            piVar2 = (int *)((undefined4 *)piVar10[2])[1];
            piVar10 = (int *)piVar2[2];
            cVar3 = (char)piVar2[3];
            if (piVar2 != (int *)*piVar10) break;
LAB_0c5b4a72:
            if (cVar3 == '\0') {
              *(undefined1 *)(piVar2 + 3) = 1;
              *(undefined1 *)(piVar10 + 3) = 0;
              piVar10 = (int *)piVar2[2];
              iVar8 = *piVar10;
              iVar6 = *(int *)(iVar8 + 4);
              *piVar10 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar10;
              }
              piVar9 = (int *)piVar10[2];
              *(int **)(iVar8 + 8) = piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar10 == piVar11) {
                *piVar9 = iVar8;
              }
              if (piVar10 != piVar11) {
                piVar9[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar10;
              piVar10[2] = iVar8;
              if (piVar4 == (int *)piVar2[1]) {
                piVar4 = piVar2;
              }
              piVar2 = *(int **)piVar2[1];
            }
            iVar6 = *piVar2;
            if ((iVar6 != 0) && (*(char *)(iVar6 + 0xc) == '\0')) {
LAB_0c5b4bac:
              *(undefined1 *)(piVar2 + 3) = *(undefined1 *)(piVar2[2] + 0xc);
              *(undefined1 *)(piVar2[2] + 0xc) = 1;
              *(undefined1 *)(*piVar2 + 0xc) = 1;
              piVar10 = (int *)piVar2[2];
              iVar8 = *piVar10;
              iVar6 = *(int *)(iVar8 + 4);
              *piVar10 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar10;
              }
              piVar9 = (int *)piVar10[2];
              *(int **)(iVar8 + 8) = piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar10 == piVar11) {
                *piVar9 = iVar8;
              }
              if (piVar10 != piVar11) {
                piVar9[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar10;
              piVar10[2] = iVar8;
              goto LAB_0c5b4950;
            }
            iVar8 = piVar2[1];
            if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
              if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
                *(undefined1 *)(iVar8 + 0xc) = 1;
                piVar10 = (int *)piVar2[1];
                *(undefined1 *)(piVar2 + 3) = 0;
                iVar6 = *piVar10;
                piVar2[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar2;
                }
                piVar9 = (int *)piVar2[2];
                piVar10[2] = (int)piVar9;
                piVar11 = (int *)*piVar9;
                if (piVar2 == piVar11) {
                  *piVar9 = (int)piVar10;
                }
                if (piVar2 != piVar11) {
                  piVar9[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar2;
                piVar2[2] = (int)piVar10;
                piVar2 = piVar10;
              }
              goto LAB_0c5b4bac;
            }
            piVar10 = (int *)piVar2[2];
            *(undefined1 *)(piVar2 + 3) = 0;
            if (((char)piVar10[3] == '\0') || (piVar10 == piVar4)) goto LAB_0c5b4aee;
          }
        }
        iVar8 = piVar2[1];
        if (iVar8 != 0) goto LAB_0c5b4af8;
LAB_0c5b4afc:
        *(undefined1 *)(iVar6 + 0xc) = 1;
        piVar10 = (int *)*piVar2;
        *(undefined1 *)(piVar2 + 3) = 0;
        iVar6 = piVar10[1];
        *piVar2 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar2;
        }
        piVar9 = (int *)piVar2[2];
        piVar10[2] = (int)piVar9;
        piVar11 = (int *)*piVar9;
        if (piVar2 == piVar11) {
          *piVar9 = (int)piVar10;
        }
        if (piVar2 != piVar11) {
          piVar9[1] = (int)piVar10;
        }
        piVar10[1] = (int)piVar2;
        piVar2[2] = (int)piVar10;
LAB_0c5b4b32:
        *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
        *(undefined1 *)(piVar10[2] + 0xc) = 1;
        *(undefined1 *)(piVar10[1] + 0xc) = 1;
        iVar8 = piVar10[2];
        piVar10 = *(int **)(iVar8 + 4);
        iVar6 = *piVar10;
        *(int *)(iVar8 + 4) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = iVar8;
        }
        piVar11 = *(int **)(iVar8 + 8);
        piVar10[2] = (int)piVar11;
        iVar6 = *piVar11;
        if (iVar8 == iVar6) {
          *piVar11 = (int)piVar10;
        }
        if (iVar8 != iVar6) {
          piVar11[1] = (int)piVar10;
        }
        *piVar10 = iVar8;
        *(int **)(iVar8 + 8) = piVar10;
      }
      else {
        *(undefined1 *)(piVar11 + 3) = 1;
      }
    }
  }
LAB_0c5b4950:
  FUN_0c9c1eac(piVar1,0x14);
LAB_0c5b4956:
  FUN_0c54f0fc(param_1,param_2,0,param_3);
  FUN_0c9c1e9c(piVar7,0xc);
  return;
}


