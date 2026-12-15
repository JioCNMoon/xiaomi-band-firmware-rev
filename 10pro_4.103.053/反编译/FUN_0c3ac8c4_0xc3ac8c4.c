// FUN_0c3ac8c4 @ 0xc3ac8c4  (thumb)

undefined4 FUN_0c3ac8c4(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  char cStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar10 = *(int **)(param_1 + 0x50);
  for (piVar9 = piVar10; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[1]) {
    while (param_2 < piVar9[4]) {
      piVar9 = (int *)*piVar9;
      if (piVar9 == (int *)0x0) goto LAB_0c3ac8e6;
    }
    if (param_2 <= piVar9[4]) {
      iVar6 = piVar10[4];
      piVar9 = (int *)(param_1 + 0x50);
      goto joined_r0x0c3ac90a;
    }
  }
LAB_0c3ac8e6:
  FUN_0c3a9ae0(3,0x2cc0ca68,0x2cc0cbb4,0xe7);
  return 0xffffffff;
joined_r0x0c3ac90a:
  if (param_2 < iVar6) {
    piVar7 = (int *)*piVar10;
    piVar9 = piVar10;
    if (piVar7 == (int *)0x0) goto LAB_0c3ac926;
  }
  else {
    if (param_2 <= iVar6) {
      if (*piVar9 != 0) {
        piVar7 = (int *)(*piVar9 + 0x10);
        goto LAB_0c3aca00;
      }
LAB_0c3ac926:
      piVar1 = (int *)FUN_0c9c1e5c(0x18);
      piVar7 = piVar1 + 4;
      if (piVar7 != (int *)0x0) {
        piVar1[4] = param_2;
        piVar1[5] = 0;
      }
      piVar1[2] = (int)piVar10;
      *piVar1 = 0;
      piVar1[1] = 0;
      *piVar9 = (int)piVar1;
      iVar6 = **(int **)(param_1 + 0x4c);
      if (iVar6 != 0) {
        *(int *)(param_1 + 0x4c) = iVar6;
        piVar1 = (int *)*piVar9;
      }
      piVar10 = *(int **)(param_1 + 0x50);
      bVar12 = piVar1 == piVar10;
      if (bVar12) {
        iVar6 = 1;
      }
      uVar5 = (undefined1)iVar6;
      if (!bVar12) {
        uVar5 = 0;
      }
      *(undefined1 *)(piVar1 + 3) = uVar5;
      if (!bVar12) {
        do {
          piVar9 = (int *)piVar1[2];
          if ((char)piVar9[3] != '\0') break;
          piVar8 = (int *)piVar9[2];
          piVar3 = (int *)*piVar8;
          if (piVar9 == piVar3) {
            piVar3 = (int *)piVar8[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if ((int *)*piVar9 != piVar1) {
                piVar10 = (int *)piVar9[1];
                iVar6 = *piVar10;
                piVar9[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar9;
                  piVar8 = (int *)piVar9[2];
                }
                piVar10[2] = (int)piVar8;
                piVar1 = (int *)*piVar8;
                if (piVar9 == piVar1) {
                  *piVar8 = (int)piVar10;
                }
                if (piVar9 != piVar1) {
                  piVar8[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar9;
                piVar9[2] = (int)piVar10;
                piVar8 = (int *)piVar10[2];
                piVar9 = piVar10;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              iVar4 = *piVar8;
              *(undefined1 *)(piVar8 + 3) = 0;
              iVar6 = *(int *)(iVar4 + 4);
              *piVar8 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar8;
              }
              piVar10 = (int *)piVar8[2];
              *(int **)(iVar4 + 8) = piVar10;
              piVar9 = (int *)*piVar10;
              if (piVar9 == piVar8) {
                *piVar10 = iVar4;
              }
              if (piVar9 != piVar8) {
                piVar10[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar8;
              piVar8[2] = iVar4;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar10 = (int *)*piVar9;
            if (piVar1 == piVar10) {
              iVar6 = piVar10[1];
              *piVar9 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar9;
                piVar8 = (int *)piVar9[2];
              }
              piVar10[2] = (int)piVar8;
              piVar1 = (int *)*piVar8;
              if (piVar9 == piVar1) {
                *piVar8 = (int)piVar10;
              }
              if (piVar9 != piVar1) {
                piVar8[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar9;
              piVar9[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar9 = piVar10;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar10 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar6 = *piVar10;
            piVar8[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar8;
            }
            puVar11 = (undefined4 *)piVar8[2];
            piVar10[2] = (int)puVar11;
            piVar9 = (int *)*puVar11;
            if (piVar9 == piVar8) {
              *puVar11 = piVar10;
            }
            if (piVar9 != piVar8) {
              puVar11[1] = piVar10;
            }
            *piVar10 = (int)piVar8;
            piVar8[2] = (int)piVar10;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar10 == piVar8;
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar1 = piVar8;
        } while (piVar10 != piVar8);
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c3aca00:
      puVar11 = (undefined4 *)piVar7[1];
      if (puVar11 != (undefined4 *)0x0) {
        iVar4 = puVar11[2];
        cStack_29 = '\0';
        uStack_28 = 0;
        iVar6 = FUN_0c39faec(*(undefined4 *)(iVar4 + 8),&cStack_29,0,&uStack_28);
        if ((cStack_29 != '\0') && (iVar6 <= param_4)) {
          uStack_24 = *param_3;
          uVar2 = FUN_0c3ac2b0(param_1,*(undefined4 *)(iVar4 + 8),*puVar11,puVar11[1],&uStack_24,
                               iVar6,param_4 - iVar6);
          return uVar2;
        }
        FUN_0c3a9ae0(3,0x2cc0cbc8,0x2cc0cbb4,0xef);
        return 0xffffffff;
      }
      goto LAB_0c3ac8e6;
    }
    piVar7 = (int *)piVar10[1];
    piVar9 = piVar10 + 1;
    if (piVar7 == (int *)0x0) {
      piVar9 = piVar10 + 1;
      goto LAB_0c3ac926;
    }
  }
  iVar6 = piVar7[4];
  piVar10 = piVar7;
  goto joined_r0x0c3ac90a;
}


