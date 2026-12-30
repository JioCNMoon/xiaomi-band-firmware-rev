// FUN_0c7a353c @ 0xc7a353c  (thumb)

undefined4 FUN_0c7a353c(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  char cStack_25;
  undefined4 auStack_24 [2];
  
  if (param_2 < 1) {
    return 0xffffffff;
  }
  piVar10 = *(int **)(param_1 + 0x40);
  for (piVar6 = piVar10; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
    while (param_2 < piVar6[4]) {
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_0c7a355e;
    }
    if (param_2 <= piVar6[4]) {
      iVar7 = piVar10[4];
      piVar6 = (int *)(param_1 + 0x40);
      goto joined_r0x0c7a3588;
    }
  }
LAB_0c7a355e:
  FUN_0c7a3490(3,0x2cc88fe0,0x2cc88fd0,0xcf);
  return 0xffffffff;
joined_r0x0c7a3588:
  if (param_2 < iVar7) {
    piVar8 = (int *)*piVar10;
    piVar6 = piVar10;
    if (piVar8 == (int *)0x0) goto LAB_0c7a35a8;
  }
  else {
    if (param_2 <= iVar7) {
      if (*piVar6 != 0) {
        piVar8 = (int *)(*piVar6 + 0x10);
        goto LAB_0c7a3684;
      }
LAB_0c7a35a8:
      piVar1 = (int *)FUN_0c689664(0x18);
      piVar8 = piVar1 + 4;
      if (piVar8 != (int *)0x0) {
        piVar1[4] = param_2;
        piVar1[5] = 0;
      }
      piVar1[2] = (int)piVar10;
      *piVar1 = 0;
      piVar1[1] = 0;
      *piVar6 = (int)piVar1;
      iVar7 = **(int **)(param_1 + 0x3c);
      if (iVar7 != 0) {
        *(int *)(param_1 + 0x3c) = iVar7;
        piVar1 = (int *)*piVar6;
      }
      piVar10 = *(int **)(param_1 + 0x40);
      bVar12 = piVar1 == piVar10;
      if (bVar12) {
        iVar7 = 1;
      }
      uVar5 = (undefined1)iVar7;
      if (!bVar12) {
        uVar5 = 0;
      }
      *(undefined1 *)(piVar1 + 3) = uVar5;
      if (!bVar12) {
        do {
          piVar6 = (int *)piVar1[2];
          if ((char)piVar6[3] != '\0') break;
          piVar9 = (int *)piVar6[2];
          piVar3 = (int *)*piVar9;
          if (piVar6 == piVar3) {
            piVar3 = (int *)piVar9[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if ((int *)*piVar6 != piVar1) {
                piVar10 = (int *)piVar6[1];
                iVar7 = *piVar10;
                piVar6[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar6;
                  piVar9 = (int *)piVar6[2];
                }
                piVar10[2] = (int)piVar9;
                piVar1 = (int *)*piVar9;
                if (piVar6 == piVar1) {
                  *piVar9 = (int)piVar10;
                }
                if (piVar6 != piVar1) {
                  piVar9[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar6;
                piVar6[2] = (int)piVar10;
                piVar9 = (int *)piVar10[2];
                piVar6 = piVar10;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              iVar4 = *piVar9;
              *(undefined1 *)(piVar9 + 3) = 0;
              iVar7 = *(int *)(iVar4 + 4);
              *piVar9 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
              }
              piVar6 = (int *)piVar9[2];
              *(int **)(iVar4 + 8) = piVar6;
              piVar10 = (int *)*piVar6;
              if (piVar10 == piVar9) {
                *piVar6 = iVar4;
              }
              if (piVar10 != piVar9) {
                piVar6[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar9;
              piVar9[2] = iVar4;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar10 = (int *)*piVar6;
            if (piVar1 == piVar10) {
              iVar7 = piVar10[1];
              *piVar6 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar10[2] = (int)piVar9;
              piVar1 = (int *)*piVar9;
              if (piVar6 == piVar1) {
                *piVar9 = (int)piVar10;
              }
              if (piVar6 != piVar1) {
                piVar9[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar6;
              piVar6[2] = (int)piVar10;
              piVar9 = (int *)piVar10[2];
              piVar6 = piVar10;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar10 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar7 = *piVar10;
            piVar9[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar9;
            }
            puVar11 = (undefined4 *)piVar9[2];
            piVar10[2] = (int)puVar11;
            piVar6 = (int *)*puVar11;
            if (piVar6 == piVar9) {
              *puVar11 = piVar10;
            }
            if (piVar6 != piVar9) {
              puVar11[1] = piVar10;
            }
            *piVar10 = (int)piVar9;
            piVar9[2] = (int)piVar10;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar10 == piVar9;
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar1 = piVar9;
        } while (piVar10 != piVar9);
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
LAB_0c7a3684:
      puVar11 = (undefined4 *)piVar8[1];
      if (puVar11 != (undefined4 *)0x0) {
        cStack_25 = '\0';
        auStack_24[0] = 0;
        uVar2 = FUN_0c7a08b0(*(undefined4 *)(puVar11[2] + 8),&cStack_25,0,auStack_24);
        if (cStack_25 != '\0') {
          FUN_0c7a3490(3,0x2cc8900c,0x2cc88fd0,0xd7);
          return 0xffffffff;
        }
        uVar2 = FUN_0c7b0b48(param_1 + 0x24,*(undefined4 *)(puVar11[2] + 8),*puVar11,puVar11[1],
                             param_3,uVar2,0);
        return uVar2;
      }
      goto LAB_0c7a355e;
    }
    piVar8 = (int *)piVar10[1];
    piVar6 = piVar10 + 1;
    if (piVar8 == (int *)0x0) {
      piVar6 = piVar10 + 1;
      goto LAB_0c7a35a8;
    }
  }
  iVar7 = piVar8[4];
  piVar10 = piVar8;
  goto joined_r0x0c7a3588;
}


