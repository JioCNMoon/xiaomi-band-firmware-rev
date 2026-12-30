// FUN_0c3733dc @ 0xc3733dc  (thumb)

void FUN_0c3733dc(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *unaff_r4;
  undefined1 unaff_r5;
  undefined4 uVar7;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  do {
    if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
      if (param_1 != (int *)*param_3) {
        piVar3 = (int *)param_3[1];
        iVar1 = *piVar3;
        param_3[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = param_3;
          param_4 = (int *)param_3[2];
        }
        piVar3[2] = (int)param_4;
        piVar2 = (int *)*param_4;
        if (param_3 == piVar2) {
          *param_4 = (int)piVar3;
        }
        if (param_3 != piVar2) {
          param_4[1] = (int)piVar3;
        }
        *piVar3 = (int)param_3;
        param_3[2] = (int)piVar3;
        param_3 = piVar3;
      }
      piVar3 = (int *)param_3[2];
      *(undefined1 *)(param_3 + 3) = 1;
      *(undefined1 *)(piVar3 + 3) = 0;
      iVar5 = *piVar3;
      iVar1 = *(int *)(iVar5 + 4);
      *piVar3 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar3;
      }
      piVar4 = (int *)piVar3[2];
      *(int **)(iVar5 + 8) = piVar4;
      piVar2 = (int *)*piVar4;
      if (piVar3 == piVar2) {
        *piVar4 = iVar5;
      }
      if (piVar3 != piVar2) {
        piVar4[1] = iVar5;
      }
      *(int **)(iVar5 + 4) = piVar3;
      piVar3[2] = iVar5;
LAB_0c37325c:
      uVar7 = *unaff_r8;
      *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
      FUN_0c36d9f0(uVar7,uRam2010a13c);
      return;
    }
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = unaff_r5;
      *(bool *)(param_1 + 3) = unaff_r4 == param_1;
      *(undefined1 *)(param_2 + 3) = unaff_r5;
      if ((unaff_r4 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto LAB_0c37325c;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 == param_2) break;
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        piVar3 = (int *)*param_3;
        if (param_1 == piVar3) {
          iVar1 = piVar3[1];
          *param_3 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar3[2] = (int)param_4;
          piVar2 = (int *)*param_4;
          if (param_3 == piVar2) {
            *param_4 = (int)piVar3;
          }
          if (param_3 != piVar2) {
            param_4[1] = (int)piVar3;
          }
          piVar3[1] = (int)param_3;
          param_3[2] = (int)piVar3;
          param_4 = (int *)piVar3[2];
          param_3 = piVar3;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        piVar3 = (int *)param_4[1];
        *(undefined1 *)(param_4 + 3) = 0;
        iVar1 = *piVar3;
        param_4[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = param_4;
        }
        puVar6 = (undefined4 *)param_4[2];
        piVar3[2] = (int)puVar6;
        piVar2 = (int *)*puVar6;
        if (piVar2 == param_4) {
          *puVar6 = piVar3;
        }
        if (piVar2 != param_4) {
          puVar6[1] = piVar3;
        }
        *piVar3 = (int)param_4;
        param_4[2] = (int)piVar3;
        goto LAB_0c37325c;
      }
    }
    param_2 = (int *)param_4[1];
  } while( true );
}


