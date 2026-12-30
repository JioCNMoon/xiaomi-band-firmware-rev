// FUN_0c36e358 @ 0xc36e358  (thumb)

void FUN_0c36e358(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r10;
  bool bVar11;
  
  *(int **)(param_2 + 8) = param_4;
  iVar1 = *param_4;
  if (param_3 == iVar1) {
    *param_4 = param_2;
  }
  if (param_3 != iVar1) {
    param_4[1] = param_2;
  }
  *(int *)(param_2 + 4) = param_3;
  *(int *)(param_3 + 8) = param_2;
  iVar9 = *(int *)(param_2 + 8);
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar4 = *(int **)(iVar9 + 4);
  *(undefined1 *)(iVar9 + 0xc) = 0;
  iVar1 = *piVar4;
  *(int *)(iVar9 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar9;
  }
  piVar2 = *(int **)(iVar9 + 8);
  piVar4[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == iVar9) {
    *piVar2 = (int)piVar4;
  }
  if (iVar1 != iVar9) {
    piVar2[1] = (int)piVar4;
  }
  *piVar4 = iVar9;
  *(int **)(iVar9 + 8) = piVar4;
  puVar10 = (undefined4 *)*unaff_r10;
  unaff_r8[2] = unaff_r8[2] + 1;
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar10 != (undefined4 *)0x0) {
      puVar10[1] = 0x2cb718c0;
      *puVar10 = 0x2cd114f0;
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    piVar4 = (int *)unaff_r8[1];
    *unaff_r10 = puVar10;
    piVar2 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      puVar6 = (undefined4 *)piVar4[4];
      bVar11 = puVar6 <= puVar10;
      piVar2 = piVar4;
      if (bVar11) goto LAB_0c36dfdc;
      while (piVar7 = (int *)*piVar4, piVar2 = piVar4, unaff_r6 = piVar4, piVar7 != (int *)0x0) {
        while( true ) {
          puVar6 = (undefined4 *)piVar7[4];
          bVar11 = puVar6 <= puVar10;
          piVar4 = piVar7;
          piVar2 = piVar7;
          if (!bVar11) break;
LAB_0c36dfdc:
          if (!bVar11 || puVar10 == puVar6) {
            if (*unaff_r6 == 0) goto LAB_0c36e258;
            goto LAB_0c36dece;
          }
          piVar7 = (int *)piVar2[1];
          unaff_r6 = piVar2 + 1;
          if (piVar7 == (int *)0x0) {
            unaff_r6 = piVar2 + 1;
            goto LAB_0c36e258;
          }
        }
      }
    }
LAB_0c36e258:
    piVar4 = (int *)FUN_0c689664(0x14);
    piVar4[2] = (int)piVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[4] = (int)puVar10;
    *unaff_r6 = (int)piVar4;
    iVar1 = *(int *)*unaff_r8;
    if (iVar1 != 0) {
      *unaff_r8 = iVar1;
      piVar4 = (int *)*unaff_r6;
    }
    piVar2 = (int *)unaff_r8[1];
    bVar11 = piVar2 == piVar4;
    if (bVar11) {
      iVar1 = 1;
    }
    uVar5 = (undefined1)iVar1;
    if (!bVar11) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar5;
    if (!bVar11) {
      do {
        piVar7 = (int *)piVar4[2];
        if ((char)piVar7[3] != '\0') break;
        piVar8 = (int *)piVar7[2];
        piVar3 = (int *)*piVar8;
        if (piVar7 == piVar3) {
          piVar3 = (int *)piVar8[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar4 != (int *)*piVar7) {
              piVar4 = (int *)piVar7[1];
              iVar1 = *piVar4;
              piVar7[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar7;
                piVar8 = (int *)piVar7[2];
              }
              piVar4[2] = (int)piVar8;
              piVar2 = (int *)*piVar8;
              if (piVar7 == piVar2) {
                *piVar8 = (int)piVar4;
              }
              if (piVar7 != piVar2) {
                piVar8[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar7;
              piVar7[2] = (int)piVar4;
              piVar8 = (int *)piVar4[2];
              piVar7 = piVar4;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar1 = *(int *)(iVar9 + 4);
            *piVar8 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
            }
            piVar2 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar2;
            piVar4 = (int *)*piVar2;
            if (piVar4 == piVar8) {
              *piVar2 = iVar9;
            }
            if (piVar4 != piVar8) {
              piVar2[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar2 = (int *)*piVar7;
          if (piVar4 == piVar2) {
            iVar1 = piVar2[1];
            *piVar7 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar7;
              piVar8 = (int *)piVar7[2];
            }
            piVar2[2] = (int)piVar8;
            piVar4 = (int *)*piVar8;
            if (piVar7 == piVar4) {
              *piVar8 = (int)piVar2;
            }
            if (piVar7 != piVar4) {
              piVar8[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar7;
            piVar7[2] = (int)piVar2;
            piVar8 = (int *)piVar2[2];
            piVar7 = piVar2;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar1 = *piVar4;
          piVar8[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar8;
          }
          puVar10 = (undefined4 *)piVar8[2];
          piVar4[2] = (int)puVar10;
          piVar2 = (int *)*puVar10;
          if (piVar2 == piVar8) {
            *puVar10 = piVar4;
          }
          if (piVar2 != piVar8) {
            puVar10[1] = piVar4;
          }
          *piVar4 = (int)piVar8;
          piVar8[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar2 == piVar8;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar4 = piVar8;
      } while (piVar2 != piVar8);
    }
    puVar10 = (undefined4 *)*unaff_r10;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
LAB_0c36dece:
  (**(code **)*puVar10)(puVar10);
  return;
}


