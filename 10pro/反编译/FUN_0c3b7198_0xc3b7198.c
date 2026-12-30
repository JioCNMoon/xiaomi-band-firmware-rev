// FUN_0c3b7198 @ 0xc3b7198  (thumb)

undefined4 FUN_0c3b7198(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r4;
  undefined1 unaff_r5;
  undefined4 uVar7;
  undefined4 *unaff_r6;
  int unaff_r8;
  
  do {
    if ((char)param_3[3] != '\0') {
LAB_0c3b7200:
      uVar7 = *unaff_r6;
      *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
      uVar1 = FUN_0c131664(0);
      FUN_0c36d984(uVar7,0xb,uVar1);
      return 0;
    }
    piVar6 = (int *)param_3[2];
    piVar4 = (int *)*piVar6;
    if (param_3 == piVar4) {
      piVar4 = (int *)piVar6[1];
      if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar4 = (int *)*param_3;
        if (param_1 != (int *)*param_3) {
          piVar4 = (int *)param_3[1];
          iVar2 = *piVar4;
          param_3[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = param_3;
            piVar6 = (int *)param_3[2];
          }
          piVar4[2] = (int)piVar6;
          piVar3 = (int *)*piVar6;
          if (param_3 == piVar3) {
            *piVar6 = (int)piVar4;
          }
          if (param_3 != piVar3) {
            piVar6[1] = (int)piVar4;
          }
          *piVar4 = (int)param_3;
          param_3[2] = (int)piVar4;
          piVar4 = param_3;
        }
        piVar6 = *(int **)(piVar4[2] + 8);
        *(undefined1 *)(piVar4[2] + 0xc) = 1;
        iVar5 = *piVar6;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar2 = *(int *)(iVar5 + 4);
        *piVar6 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar6;
        }
        piVar3 = (int *)piVar6[2];
        *(int **)(iVar5 + 8) = piVar3;
        piVar4 = (int *)*piVar3;
        if (piVar6 == piVar4) {
          *piVar3 = iVar5;
        }
        if (piVar6 != piVar4) {
          piVar3[1] = iVar5;
        }
        *(int **)(iVar5 + 4) = piVar6;
        piVar6[2] = iVar5;
        goto LAB_0c3b7200;
      }
    }
    else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
      piVar4 = (int *)*param_3;
      if (param_1 == piVar4) {
        iVar2 = piVar4[1];
        *param_3 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = param_3;
          piVar6 = (int *)param_3[2];
        }
        piVar4[2] = (int)piVar6;
        piVar3 = (int *)*piVar6;
        if (param_3 == piVar3) {
          *piVar6 = (int)piVar4;
        }
        if (param_3 != piVar3) {
          piVar6[1] = (int)piVar4;
        }
        piVar4[1] = (int)param_3;
        param_3[2] = (int)piVar4;
        param_1 = param_3;
      }
      iVar5 = *(int *)(param_1[2] + 8);
      *(undefined1 *)(param_1[2] + 0xc) = 1;
      piVar4 = *(int **)(iVar5 + 4);
      *(undefined1 *)(iVar5 + 0xc) = 0;
      iVar2 = *piVar4;
      *(int *)(iVar5 + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 8) = iVar5;
      }
      piVar6 = *(int **)(iVar5 + 8);
      piVar4[2] = (int)piVar6;
      iVar2 = *piVar6;
      if (iVar5 == iVar2) {
        *piVar6 = (int)piVar4;
      }
      if (iVar5 != iVar2) {
        piVar6[1] = (int)piVar4;
      }
      *piVar4 = iVar5;
      *(int **)(iVar5 + 8) = piVar4;
      goto LAB_0c3b7200;
    }
    *(undefined1 *)(param_3 + 3) = unaff_r5;
    *(bool *)(piVar6 + 3) = unaff_r4 == piVar6;
    *(undefined1 *)(piVar4 + 3) = unaff_r5;
    if (unaff_r4 == piVar6) goto LAB_0c3b7200;
    param_3 = (int *)piVar6[2];
    param_1 = piVar6;
  } while( true );
}


