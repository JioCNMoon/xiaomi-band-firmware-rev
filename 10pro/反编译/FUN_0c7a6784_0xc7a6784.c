// FUN_0c7a6784 @ 0xc7a6784  (thumb)

void FUN_0c7a6784(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  undefined4 *puVar7;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *puVar8;
  undefined4 *unaff_r8;
  int in_r12;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  
  param_1[2] = unaff_r4;
  *param_1 = 0;
  param_1[1] = 0;
  *unaff_r8 = param_1;
  iVar5 = **(int **)(unaff_r6 + 4);
  if (iVar5 != 0) {
    *(int *)(unaff_r6 + 4) = iVar5;
    param_1 = (int *)*unaff_r8;
  }
  piVar9 = *(int **)(unaff_r6 + 8);
  bVar10 = piVar9 == param_1;
  if (bVar10) {
    iVar5 = 1;
  }
  uVar4 = (undefined1)iVar5;
  if (!bVar10) {
    uVar4 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar4;
  if (!bVar10) {
    do {
      piVar2 = (int *)param_1[2];
      if ((char)piVar2[3] != '\0') break;
      piVar6 = (int *)piVar2[2];
      param_2 = (int *)*piVar6;
      if (piVar2 == param_2) {
        param_2 = (int *)piVar6[1];
        if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
          if (param_1 != (int *)*piVar2) {
            piVar9 = (int *)piVar2[1];
            iVar5 = *piVar9;
            piVar2[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar2;
              piVar6 = (int *)piVar2[2];
            }
            piVar9[2] = (int)piVar6;
            piVar1 = (int *)*piVar6;
            if (piVar2 == piVar1) {
              *piVar6 = (int)piVar9;
            }
            if (piVar2 != piVar1) {
              piVar6[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar2;
            piVar2[2] = (int)piVar9;
            piVar6 = (int *)piVar9[2];
            piVar2 = piVar9;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar3 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar5 = *(int *)(iVar3 + 4);
          *piVar6 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar6;
          }
          param_2 = (int *)piVar6[2];
          *(int **)(iVar3 + 8) = param_2;
          piVar9 = (int *)*param_2;
          if (piVar9 == piVar6) {
            *param_2 = iVar3;
          }
          if (piVar9 != piVar6) {
            param_2[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar6;
          piVar6[2] = iVar3;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar9 == piVar6;
        *(undefined1 *)(param_2 + 3) = 1;
      }
      else {
        if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
          piVar9 = (int *)*piVar2;
          if (param_1 == piVar9) {
            iVar5 = piVar9[1];
            *piVar2 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar2;
              piVar6 = (int *)piVar2[2];
            }
            piVar9[2] = (int)piVar6;
            piVar1 = (int *)*piVar6;
            if (piVar2 == piVar1) {
              *piVar6 = (int)piVar9;
            }
            if (piVar2 != piVar1) {
              piVar6[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar2;
            piVar2[2] = (int)piVar9;
            piVar6 = (int *)piVar9[2];
            piVar2 = piVar9;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar9 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar5 = *piVar9;
          piVar6[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar6;
          }
          param_2 = (int *)piVar6[2];
          piVar9[2] = (int)param_2;
          piVar2 = (int *)*param_2;
          if (piVar2 == piVar6) {
            *param_2 = (int)piVar9;
          }
          if (piVar2 != piVar6) {
            param_2[1] = (int)piVar9;
          }
          *piVar9 = (int)piVar6;
          piVar6[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar9 == piVar6;
        *(undefined1 *)(param_2 + 3) = 1;
      }
      param_1 = piVar6;
    } while (piVar9 != piVar6);
  }
  *(int *)(unaff_r6 + 0xc) = *(int *)(unaff_r6 + 0xc) + 1;
  puVar8 = *(undefined4 **)(in_r12 + 4);
  puVar7 = (undefined4 *)puVar8[3];
  while( true ) {
    if (puVar7 == puVar8 + 2) {
      piVar9 = (int *)*unaff_r5;
      if (0xfffffff4 < (uint)unaff_r5[1]) {
        FUN_0c2147f8(*puVar8,param_2,piVar9);
        *piVar9 = *piVar9 + 1;
      }
      piVar9 = (int *)FUN_0c689664(0x10);
      iVar5 = unaff_r5[1];
      piVar9[2] = *unaff_r5;
      piVar9[3] = iVar5;
      piVar9[1] = (int)(puVar8 + 2);
      iVar5 = puVar8[2];
      *piVar9 = iVar5;
      *(int **)(iVar5 + 4) = piVar9;
      puVar8[2] = piVar9;
      puVar8[4] = puVar8[4] + 1;
      return;
    }
    uVar11 = FUN_0c214074(*puVar8,param_2,puVar7[2],puVar7[3]);
    param_2 = (int *)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 1) break;
    puVar7 = (undefined4 *)puVar7[1];
  }
  return;
}


