// FUN_0c910d74 @ 0xc910d74  (thumb)

void FUN_0c910d74(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
code_r0x0c910d74:
  *param_3 = (int)param_4;
  param_4[2] = (int)param_3;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c910d2c:
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    piVar7 = *(int **)(unaff_r6 + 0x10);
    piVar2 = unaff_r10;
    piVar8 = unaff_r10;
    if (piVar7 != (int *)0x0) {
      iVar5 = piVar7[4];
      do {
        piVar2 = piVar7;
        if (unaff_r5[2] < iVar5) {
          piVar6 = (int *)*piVar7;
          piVar8 = piVar7;
        }
        else {
          if (unaff_r5[2] <= iVar5) {
            if (*piVar8 != 0) goto LAB_0c910d2c;
            break;
          }
          piVar6 = (int *)piVar7[1];
          piVar8 = piVar7 + 1;
        }
        if (piVar6 == (int *)0x0) break;
        iVar5 = piVar6[4];
        piVar7 = piVar6;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar5 = unaff_r5[2];
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar5;
    piVar7[2] = (int)piVar2;
    *piVar8 = (int)piVar7;
    iVar5 = **(int **)(unaff_r6 + 0xc);
    if (iVar5 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar5;
      piVar7 = (int *)*piVar8;
    }
    piVar8 = *(int **)(unaff_r6 + 0x10);
    bVar9 = piVar8 == piVar7;
    if (bVar9) {
      iVar5 = 1;
    }
    uVar4 = (undefined1)iVar5;
    if (!bVar9) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar4;
    if (!bVar9) {
      do {
        piVar2 = (int *)piVar7[2];
        if ((char)piVar2[3] != '\0') break;
        param_4 = (int *)piVar2[2];
        piVar6 = (int *)*param_4;
        if (piVar2 == piVar6) {
          piVar6 = (int *)param_4[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar2 != piVar7) {
              piVar7 = (int *)piVar2[1];
              iVar5 = *piVar7;
              piVar2[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar2;
                param_4 = (int *)piVar2[2];
              }
              piVar7[2] = (int)param_4;
              piVar8 = (int *)*param_4;
              if (piVar2 == piVar8) {
                *param_4 = (int)piVar7;
              }
              if (piVar2 != piVar8) {
                param_4[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar2;
              piVar2[2] = (int)piVar7;
              param_4 = (int *)piVar7[2];
              piVar2 = piVar7;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            iVar3 = *param_4;
            *(undefined1 *)(param_4 + 3) = 0;
            iVar5 = *(int *)(iVar3 + 4);
            *param_4 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = param_4;
            }
            piVar8 = (int *)param_4[2];
            *(int **)(iVar3 + 8) = piVar8;
            piVar7 = (int *)*piVar8;
            if (piVar7 == param_4) {
              *piVar8 = iVar3;
            }
            if (piVar7 != param_4) {
              piVar8[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = param_4;
            param_4[2] = iVar3;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar2 == piVar7) {
            iVar5 = piVar7[1];
            *piVar2 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar2;
              param_4 = (int *)piVar2[2];
            }
            piVar7[2] = (int)param_4;
            piVar8 = (int *)*param_4;
            if (piVar2 == piVar8) {
              *param_4 = (int)piVar7;
            }
            if (piVar2 != piVar8) {
              param_4[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar2;
            piVar2[2] = (int)piVar7;
            param_4 = (int *)piVar7[2];
            piVar2 = piVar7;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          param_3 = (int *)param_4[1];
          *(undefined1 *)(param_4 + 3) = 0;
          iVar5 = *param_3;
          param_4[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = param_4;
          }
          puVar1 = (undefined4 *)param_4[2];
          param_3[2] = (int)puVar1;
          piVar7 = (int *)*puVar1;
          if (piVar7 == param_4) {
            *puVar1 = param_3;
          }
          if (piVar7 != param_4) {
            puVar1[1] = param_3;
          }
          goto code_r0x0c910d74;
        }
        *(undefined1 *)(piVar2 + 3) = unaff_r9;
        *(bool *)(param_4 + 3) = piVar8 == param_4;
        *(undefined1 *)(piVar6 + 3) = unaff_r9;
        piVar7 = param_4;
      } while (piVar8 != param_4);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  } while( true );
}


