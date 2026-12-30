// FUN_0c7aa130 @ 0xc7aa130  (thumb)

undefined4 FUN_0c7aa130(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *unaff_r4;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  int iVar8;
  int in_r12;
  int *in_lr;
  
  while ((char)param_3[3] == '\0') {
    piVar6 = (int *)param_3[2];
    piVar2 = (int *)*piVar6;
    if (param_3 == piVar2) {
      piVar2 = (int *)piVar6[1];
      if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if (param_1 != (int *)*param_3) {
          piVar2 = (int *)param_3[1];
          iVar3 = *piVar2;
          param_3[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = param_3;
            piVar6 = (int *)param_3[2];
          }
          piVar2[2] = (int)piVar6;
          piVar4 = (int *)*piVar6;
          if (param_3 == piVar4) {
            *piVar6 = (int)piVar2;
          }
          if (param_3 != piVar4) {
            piVar6[1] = (int)piVar2;
          }
          *piVar2 = (int)param_3;
          param_3[2] = (int)piVar2;
          piVar6 = (int *)piVar2[2];
          param_3 = piVar2;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        iVar3 = *piVar6;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar5 = *(int *)(iVar3 + 4);
        *piVar6 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar6;
        }
        piVar2 = (int *)piVar6[2];
        *(int **)(iVar3 + 8) = piVar2;
        piVar4 = (int *)*piVar2;
        if (piVar4 == piVar6) {
          *piVar2 = iVar3;
        }
        if (piVar4 != piVar6) {
          piVar2[1] = iVar3;
        }
        *(int **)(iVar3 + 4) = piVar6;
        piVar6[2] = iVar3;
        break;
      }
    }
    else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
      piVar2 = (int *)*param_3;
      if (param_1 == piVar2) {
        iVar3 = piVar2[1];
        *param_3 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = param_3;
          piVar6 = (int *)param_3[2];
        }
        piVar2[2] = (int)piVar6;
        piVar4 = (int *)*piVar6;
        if (param_3 == piVar4) {
          *piVar6 = (int)piVar2;
        }
        if (param_3 != piVar4) {
          piVar6[1] = (int)piVar2;
        }
        piVar2[1] = (int)param_3;
        param_3[2] = (int)piVar2;
        piVar6 = (int *)piVar2[2];
        param_3 = piVar2;
      }
      *(undefined1 *)(param_3 + 3) = 1;
      piVar2 = (int *)piVar6[1];
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar3 = *piVar2;
      piVar6[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar6;
      }
      puVar1 = (undefined4 *)piVar6[2];
      piVar2[2] = (int)puVar1;
      piVar4 = (int *)*puVar1;
      if (piVar4 == piVar6) {
        *puVar1 = piVar2;
      }
      if (piVar4 != piVar6) {
        puVar1[1] = piVar2;
      }
      *piVar2 = (int)piVar6;
      piVar6[2] = (int)piVar2;
      break;
    }
    *(undefined1 *)(param_3 + 3) = unaff_r8;
    *(bool *)(piVar6 + 3) = in_lr == piVar6;
    *(undefined1 *)(piVar2 + 3) = unaff_r8;
    if (in_lr == piVar6) break;
    param_1 = piVar6;
    param_3 = (int *)piVar6[2];
  }
  *(int *)(unaff_r9 + 0x54) = *(int *)(unaff_r9 + 0x54) + 1;
  iVar3 = *(int *)(in_r12 + 4);
  *(int **)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  iVar5 = *(int *)(iVar3 + 0xc);
  iVar3 = iVar3 + 8;
  *(int **)(unaff_r7 + 8) = unaff_r4;
  if (iVar5 != iVar3) {
    do {
      piVar2 = (int *)FUN_0c689664(0x10);
      iVar8 = *(int *)(iVar5 + 0xc);
      iVar7 = *(int *)(unaff_r7 + 8);
      piVar2[2] = *(int *)(iVar5 + 8);
      piVar2[3] = iVar8;
      *piVar2 = iVar7;
      piVar2[1] = (int)unaff_r4;
      *(int **)(iVar7 + 4) = piVar2;
      *(int **)(unaff_r7 + 8) = piVar2;
      iVar7 = *(int *)(unaff_r7 + 0x10) + 1;
      *(int *)(unaff_r7 + 0x10) = iVar7;
      iVar5 = *(int *)(iVar5 + 4);
    } while (iVar3 != iVar5);
    if (iVar7 != 0) {
      piVar6 = *(int **)(unaff_r7 + 0xc);
      if (iVar7 == 1) {
        piVar2 = (int *)piVar6[2];
        if (0xfffffff4 < (uint)piVar6[3]) {
          *(int *)(unaff_r7 + 4) = piVar6[3];
          FUN_0c2147f8();
          *piVar2 = *piVar2 + 1;
        }
        paragraph();
      }
      else {
        if (piVar6 == unaff_r4) {
          *(int **)piVar2[1] = piVar2;
          return 1;
        }
        do {
          piVar2 = (int *)piVar6[2];
          if (0xfffffff4 < (uint)piVar6[3]) {
            FUN_0c2147f8();
            *piVar2 = *piVar2 + 1;
          }
          paragraph();
          piVar6 = (int *)piVar6[1];
        } while (piVar6 != unaff_r4);
      }
      goto LAB_0c7aa052;
    }
  }
  FUN_0c7a6564(2,0x2cc8af50,0x2cc8af3c,0x185);
LAB_0c7aa052:
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    piVar2 = *(int **)(unaff_r7 + 0xc);
    piVar6 = *(int **)(*(int *)(unaff_r7 + 8) + 4);
    *(int **)(*piVar2 + 4) = piVar6;
    *piVar6 = *piVar2;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    while (piVar2 != unaff_r4) {
      piVar6 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x10);
      piVar2 = piVar6;
    }
  }
  return 1;
}


