// FUN_0c366434 @ 0xc366434  (thumb)

void FUN_0c366434(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  uint *puVar13;
  bool bVar14;
  
code_r0x0c366434:
  *(int **)(param_2 + 8) = param_3;
  piVar12 = (int *)param_3[2];
  piVar1 = param_3;
LAB_0c366438:
  param_3 = param_1;
  param_3[2] = (int)piVar12;
  piVar4 = (int *)*piVar12;
  if (piVar1 == piVar4) {
    *piVar12 = (int)param_3;
  }
  if (piVar1 != piVar4) {
    piVar12[1] = (int)param_3;
  }
  *param_3 = (int)piVar1;
  piVar1[2] = (int)param_3;
  piVar12 = (int *)param_3[2];
LAB_0c36644a:
  *(undefined1 *)(param_3 + 3) = 1;
  *(undefined1 *)(piVar12 + 3) = 0;
  iVar8 = *piVar12;
  iVar5 = *(int *)(iVar8 + 4);
  *piVar12 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar12;
  }
  piVar1 = (int *)piVar12[2];
  *(int **)(iVar8 + 8) = piVar1;
  piVar4 = (int *)*piVar1;
  if (piVar4 == piVar12) {
    *piVar1 = iVar8;
  }
  if (piVar4 != piVar12) {
    piVar1[1] = iVar8;
  }
  *(int **)(iVar8 + 4) = piVar12;
  piVar12[2] = iVar8;
  do {
    *(int *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + 1;
    piVar1 = (int *)unaff_r4[1];
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        piVar1 = (int *)unaff_r4[2];
        bVar14 = unaff_r4 == (int *)*piVar1;
        unaff_r4 = piVar1;
        if (bVar14) break;
        unaff_r4 = (int *)piVar1[2];
      } while (piVar1 != (int *)*unaff_r4);
    }
    else {
      do {
        unaff_r4 = piVar1;
        piVar1 = (int *)*unaff_r4;
      } while (piVar1 != (int *)0x0);
    }
    if (unaff_r8 == unaff_r4) {
      iVar8 = *(int *)(unaff_r7 + 0xc);
      iVar5 = *(int *)(iVar8 + 0xbc);
      piVar1 = *(int **)(iVar5 + 0x68);
      piVar12 = (int *)(iVar5 + 0x6c);
      if (piVar12 == piVar1) {
        return;
      }
      piVar4 = (int *)piVar1[4];
      if (piVar4 == (int *)0x0) goto LAB_0c3664d0;
      break;
    }
    piVar1 = (int *)FUN_0c689664(0x1c);
    puVar13 = (uint *)(piVar1 + 4);
    if (puVar13 != (uint *)0x0) {
      iVar5 = unaff_r4[5];
      iVar8 = unaff_r4[6];
      *puVar13 = unaff_r4[4];
      piVar1[5] = iVar5;
      piVar1[6] = iVar8;
    }
    puVar10 = *(undefined4 **)(unaff_r5 + 0x6c);
    puVar2 = unaff_r9;
    puVar11 = unaff_r9;
    if (puVar10 != (undefined4 *)0x0) {
      uVar6 = puVar10[4];
      do {
        puVar11 = puVar10;
        if (*puVar13 < uVar6) {
          puVar7 = (undefined4 *)*puVar10;
          puVar2 = puVar10;
          if (puVar7 == (undefined4 *)0x0) break;
        }
        else {
          puVar7 = (undefined4 *)puVar10[1];
          if (puVar7 == (undefined4 *)0x0) {
            puVar2 = puVar10 + 1;
            break;
          }
        }
        uVar6 = puVar7[4];
        puVar10 = puVar7;
      } while( true );
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = (int)puVar11;
    *puVar2 = piVar1;
    iVar5 = **(int **)(unaff_r5 + 0x68);
    if (iVar5 != 0) {
      *(int *)(unaff_r5 + 0x68) = iVar5;
      piVar1 = (int *)*puVar2;
    }
    piVar4 = *(int **)(unaff_r5 + 0x6c);
    bVar14 = piVar4 == piVar1;
    if (bVar14) {
      iVar5 = 1;
    }
    uVar9 = (undefined1)iVar5;
    if (!bVar14) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar1 + 3) = uVar9;
    if (!bVar14) {
      do {
        param_3 = (int *)piVar1[2];
        if ((char)param_3[3] != '\0') break;
        piVar12 = (int *)param_3[2];
        piVar3 = (int *)*piVar12;
        if (param_3 == piVar3) {
          piVar3 = (int *)piVar12[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar1 == (int *)*param_3) goto LAB_0c36644a;
            param_1 = (int *)param_3[1];
            param_2 = *param_1;
            param_3[1] = param_2;
            piVar1 = param_3;
            if (param_2 != 0) goto code_r0x0c366434;
            goto LAB_0c366438;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar4 = (int *)*param_3;
          if (piVar1 == piVar4) {
            iVar5 = piVar4[1];
            *param_3 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = param_3;
              piVar12 = (int *)param_3[2];
            }
            piVar4[2] = (int)piVar12;
            piVar1 = (int *)*piVar12;
            if (param_3 == piVar1) {
              *piVar12 = (int)piVar4;
            }
            if (param_3 != piVar1) {
              piVar12[1] = (int)piVar4;
            }
            piVar4[1] = (int)param_3;
            param_3[2] = (int)piVar4;
            piVar12 = (int *)piVar4[2];
            param_3 = piVar4;
          }
          *(undefined1 *)(param_3 + 3) = 1;
          piVar1 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar5 = *piVar1;
          piVar12[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          puVar10 = (undefined4 *)piVar12[2];
          piVar1[2] = (int)puVar10;
          piVar4 = (int *)*puVar10;
          if (piVar4 == piVar12) {
            *puVar10 = piVar1;
          }
          if (piVar4 != piVar12) {
            puVar10[1] = piVar1;
          }
          *piVar1 = (int)piVar12;
          piVar12[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar4 == piVar12;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar1 = piVar12;
      } while (piVar4 != piVar12);
    }
  } while( true );
LAB_0c3664a4:
  *(int **)(iVar5 + 100) = piVar4;
  if (*(code **)(*piVar4 + 0x18) != (code *)&UNK_0c420de5) {
    (**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8));
  }
  *(undefined4 *)(*(int *)(iVar8 + 0xbc) + 100) = 0;
  piVar4 = (int *)piVar1[1];
  if ((int *)piVar1[1] == (int *)0x0) goto LAB_0c3664e8;
  do {
    do {
      piVar1 = piVar4;
      piVar4 = (int *)*piVar1;
    } while (piVar4 != (int *)0x0);
LAB_0c3664c2:
    if (piVar12 == piVar1) {
      return;
    }
    piVar4 = (int *)piVar1[4];
    iVar5 = *(int *)(iVar8 + 0xbc);
    if (piVar4 != (int *)0x0) goto LAB_0c3664a4;
LAB_0c3664d0:
    FUN_0c130d20(3,0x2cb714e8,0x2cb71484,*(undefined4 *)(iVar5 + 0x60));
    piVar4 = (int *)piVar1[1];
  } while ((int *)piVar1[1] != (int *)0x0);
LAB_0c3664e8:
  do {
    piVar4 = (int *)piVar1[2];
    bVar14 = piVar1 == (int *)*piVar4;
    piVar1 = piVar4;
    if (bVar14) break;
    piVar1 = (int *)piVar4[2];
  } while (piVar4 != (int *)*piVar1);
  goto LAB_0c3664c2;
}


