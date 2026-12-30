// FUN_0c0ab420 @ 0xc0ab420  (thumb)

void FUN_0c0ab420(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_2 == (int *)0x0) || ((char)param_2[3] == '\x01')) {
    piVar2 = (int *)*param_1;
    if (piVar2 != param_2) {
      while( true ) {
        piVar2 = (int *)param_3[1];
        if (piVar2 != param_2) {
          if ((char)piVar2[3] == '\0') {
            *(undefined1 *)(piVar2 + 3) = 1;
            piVar1 = (int *)param_3[1];
            *(undefined1 *)(param_3 + 3) = 0;
            puVar3 = (undefined4 *)piVar1[2];
            param_3[1] = (int)puVar3;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = param_3;
            }
            iVar4 = *param_3;
            *piVar1 = iVar4;
            if (iVar4 == 0) {
              *param_1 = (int)piVar1;
            }
            else {
              bVar6 = *(int **)(iVar4 + 8) == param_3;
              if (bVar6) {
                *(int **)(iVar4 + 8) = piVar1;
              }
              if (!bVar6) {
                *(int **)(iVar4 + 4) = piVar1;
              }
            }
            piVar1[2] = (int)param_3;
            piVar2 = (int *)param_3[1];
            *param_3 = (int)piVar1;
          }
          iVar4 = piVar2[1];
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) == '\x01')) {
            iVar5 = piVar2[2];
            if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) == '\x01')) goto LAB_0c0ab478;
            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) == '\x01')) {
              *(undefined1 *)(iVar5 + 0xc) = 1;
              piVar1 = (int *)piVar2[2];
              *(undefined1 *)(piVar2 + 3) = 0;
              puVar3 = (undefined4 *)piVar1[1];
              piVar2[2] = (int)puVar3;
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = piVar2;
              }
              iVar4 = *piVar2;
              *piVar1 = iVar4;
              if (iVar4 == 0) {
                *param_1 = (int)piVar1;
              }
              else {
                bVar6 = piVar2 == *(int **)(iVar4 + 4);
                if (bVar6) {
                  *(int **)(iVar4 + 4) = piVar1;
                }
                if (!bVar6) {
                  *(int **)(iVar4 + 8) = piVar1;
                }
              }
              piVar1[1] = (int)piVar2;
              *piVar2 = (int)piVar1;
              piVar2 = (int *)param_3[1];
            }
          }
          *(char *)(piVar2 + 3) = (char)param_3[3];
          *(undefined1 *)(param_3 + 3) = 1;
          *(undefined1 *)(piVar2[1] + 0xc) = 1;
          piVar2 = (int *)param_3[1];
          puVar3 = (undefined4 *)piVar2[2];
          param_3[1] = (int)puVar3;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = param_3;
          }
          iVar4 = *param_3;
          *piVar2 = iVar4;
          if (iVar4 == 0) {
            *param_1 = (int)piVar2;
          }
          else {
            bVar6 = *(int **)(iVar4 + 8) == param_3;
            if (bVar6) {
              *(int **)(iVar4 + 8) = piVar2;
            }
            if (!bVar6) {
              *(int **)(iVar4 + 4) = piVar2;
            }
          }
          piVar2[2] = (int)param_3;
          *param_3 = (int)piVar2;
          piVar2 = (int *)*param_1;
          goto LAB_0c0ab512;
        }
        piVar2 = (int *)param_3[2];
        if ((char)piVar2[3] == '\0') {
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar1 = (int *)param_3[2];
          *(undefined1 *)(param_3 + 3) = 0;
          puVar3 = (undefined4 *)piVar1[1];
          param_3[2] = (int)puVar3;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = param_3;
          }
          iVar4 = *param_3;
          *piVar1 = iVar4;
          if (iVar4 == 0) {
            *param_1 = (int)piVar1;
          }
          else {
            bVar6 = *(int **)(iVar4 + 4) == param_3;
            if (bVar6) {
              *(int **)(iVar4 + 4) = piVar1;
            }
            if (!bVar6) {
              *(int **)(iVar4 + 8) = piVar1;
            }
          }
          piVar1[1] = (int)param_3;
          piVar2 = (int *)param_3[2];
          *param_3 = (int)piVar1;
        }
        iVar4 = piVar2[1];
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) != '\x01')) break;
        iVar5 = piVar2[2];
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) != '\x01')) {
LAB_0c0ab4de:
          if (*(char *)(iVar5 + 0xc) == '\x01') goto LAB_0c0ab5a8;
          goto LAB_0c0ab4e4;
        }
LAB_0c0ab478:
        *(undefined1 *)(piVar2 + 3) = 0;
        if ((char)param_3[3] != '\x01') goto LAB_0c0ab514;
        piVar2 = (int *)*param_1;
        bVar6 = piVar2 == param_3;
        param_2 = param_3;
        param_3 = (int *)*param_3;
        if (bVar6) {
LAB_0c0ab512:
          param_3 = piVar2;
          if (piVar2 != (int *)0x0) {
LAB_0c0ab514:
            *(undefined1 *)(param_3 + 3) = 1;
          }
          return;
        }
      }
      iVar5 = piVar2[2];
      if (iVar5 != 0) goto LAB_0c0ab4de;
LAB_0c0ab5a8:
      *(undefined1 *)(iVar4 + 0xc) = 1;
      piVar1 = (int *)piVar2[1];
      *(undefined1 *)(piVar2 + 3) = 0;
      puVar3 = (undefined4 *)piVar1[2];
      piVar2[1] = (int)puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = piVar2;
      }
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      if (iVar4 == 0) {
        *param_1 = (int)piVar1;
      }
      else {
        bVar6 = piVar2 == *(int **)(iVar4 + 8);
        if (bVar6) {
          *(int **)(iVar4 + 8) = piVar1;
        }
        if (!bVar6) {
          *(int **)(iVar4 + 4) = piVar1;
        }
      }
      piVar1[2] = (int)piVar2;
      *piVar2 = (int)piVar1;
      piVar2 = (int *)param_3[2];
LAB_0c0ab4e4:
      *(char *)(piVar2 + 3) = (char)param_3[3];
      *(undefined1 *)(param_3 + 3) = 1;
      *(undefined1 *)(piVar2[2] + 0xc) = 1;
      piVar2 = (int *)param_3[2];
      puVar3 = (undefined4 *)piVar2[1];
      param_3[2] = (int)puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = param_3;
      }
      iVar4 = *param_3;
      *piVar2 = iVar4;
      if (iVar4 == 0) {
        *param_1 = (int)piVar2;
      }
      else {
        bVar6 = *(int **)(iVar4 + 4) == param_3;
        if (bVar6) {
          *(int **)(iVar4 + 4) = piVar2;
        }
        if (!bVar6) {
          *(int **)(iVar4 + 8) = piVar2;
        }
      }
      piVar2[1] = (int)param_3;
      *param_3 = (int)piVar2;
      piVar2 = (int *)*param_1;
      goto LAB_0c0ab512;
    }
    param_2 = piVar2;
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  *(undefined1 *)(param_2 + 3) = 1;
  return;
}


