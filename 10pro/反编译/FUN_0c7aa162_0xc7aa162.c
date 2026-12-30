// FUN_0c7aa162 @ 0xc7aa162  (thumb)

undefined4 FUN_0c7aa162(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int iVar7;
  int in_r12;
  
  iVar2 = *param_4;
  if (param_3 == iVar2) {
    *param_4 = (int)param_1;
  }
  if (param_3 != iVar2) {
    param_4[1] = (int)param_1;
  }
  *param_1 = param_3;
  *(int **)(param_3 + 8) = param_1;
  piVar5 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = 1;
  iVar2 = *piVar5;
  *(undefined1 *)(piVar5 + 3) = 0;
  iVar3 = *(int *)(iVar2 + 4);
  *piVar5 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar5;
  }
  piVar1 = (int *)piVar5[2];
  *(int **)(iVar2 + 8) = piVar1;
  piVar4 = (int *)*piVar1;
  if (piVar4 == piVar5) {
    *piVar1 = iVar2;
  }
  if (piVar4 != piVar5) {
    piVar1[1] = iVar2;
  }
  *(int **)(iVar2 + 4) = piVar5;
  piVar5[2] = iVar2;
  *(int *)(unaff_r9 + 0x54) = *(int *)(unaff_r9 + 0x54) + 1;
  iVar2 = *(int *)(in_r12 + 4);
  *(int **)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar2 = iVar2 + 8;
  *(int **)(unaff_r7 + 8) = unaff_r4;
  if (iVar3 != iVar2) {
    do {
      piVar5 = (int *)FUN_0c689664(0x10);
      iVar7 = *(int *)(iVar3 + 0xc);
      iVar6 = *(int *)(unaff_r7 + 8);
      piVar5[2] = *(int *)(iVar3 + 8);
      piVar5[3] = iVar7;
      *piVar5 = iVar6;
      piVar5[1] = (int)unaff_r4;
      *(int **)(iVar6 + 4) = piVar5;
      *(int **)(unaff_r7 + 8) = piVar5;
      iVar6 = *(int *)(unaff_r7 + 0x10) + 1;
      *(int *)(unaff_r7 + 0x10) = iVar6;
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar2 != iVar3);
    if (iVar6 != 0) {
      piVar1 = *(int **)(unaff_r7 + 0xc);
      if (iVar6 == 1) {
        piVar5 = (int *)piVar1[2];
        if (0xfffffff4 < (uint)piVar1[3]) {
          *(int *)(unaff_r7 + 4) = piVar1[3];
          FUN_0c2147f8();
          *piVar5 = *piVar5 + 1;
        }
        paragraph();
      }
      else {
        if (piVar1 == unaff_r4) {
          *(int **)piVar5[1] = piVar5;
          return 1;
        }
        do {
          piVar5 = (int *)piVar1[2];
          if (0xfffffff4 < (uint)piVar1[3]) {
            FUN_0c2147f8();
            *piVar5 = *piVar5 + 1;
          }
          paragraph();
          piVar1 = (int *)piVar1[1];
        } while (piVar1 != unaff_r4);
      }
      goto LAB_0c7aa052;
    }
  }
  FUN_0c7a6564(2,0x2cc8af50,0x2cc8af3c,0x185);
LAB_0c7aa052:
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    piVar5 = *(int **)(unaff_r7 + 0xc);
    piVar1 = *(int **)(*(int *)(unaff_r7 + 8) + 4);
    *(int **)(*piVar5 + 4) = piVar1;
    *piVar1 = *piVar5;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    while (piVar5 != unaff_r4) {
      piVar1 = (int *)piVar5[1];
      FUN_0c688864(piVar5,0x10);
      piVar5 = piVar1;
    }
  }
  return 1;
}


