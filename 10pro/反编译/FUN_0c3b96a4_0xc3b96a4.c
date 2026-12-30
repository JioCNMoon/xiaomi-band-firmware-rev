// FUN_0c3b96a4 @ 0xc3b96a4  (thumb)

undefined4 FUN_0c3b96a4(int *param_1,int *param_2,undefined1 param_3,int *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined1 in_lr;
  char in_ZR;
  
  do {
    *(undefined1 *)(param_1 + 3) = param_3;
    *(undefined1 *)(param_4 + 3) = in_lr;
    if ((in_ZR != '\0') || (piVar7 = (int *)param_1[2], (char)piVar7[3] != '\0')) goto LAB_0c3b9714;
    piVar2 = (int *)piVar7[2];
    param_4 = (int *)*piVar2;
    if (piVar7 == param_4) {
      param_4 = (int *)piVar2[1];
      if ((param_4 == (int *)0x0) || ((char)param_4[3] != '\0')) {
        piVar6 = (int *)*piVar7;
        if (param_1 != (int *)*piVar7) {
          piVar6 = (int *)piVar7[1];
          iVar3 = *piVar6;
          piVar7[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
            piVar2 = (int *)piVar7[2];
          }
          piVar6[2] = (int)piVar2;
          piVar4 = (int *)*piVar2;
          if (piVar7 == piVar4) {
            *piVar2 = (int)piVar6;
          }
          if (piVar7 != piVar4) {
            piVar2[1] = (int)piVar6;
          }
          *piVar6 = (int)piVar7;
          piVar7[2] = (int)piVar6;
          piVar6 = piVar7;
        }
        piVar7 = *(int **)(piVar6[2] + 8);
        *(undefined1 *)(piVar6[2] + 0xc) = 1;
        iVar5 = *piVar7;
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar3 = *(int *)(iVar5 + 4);
        *piVar7 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar7;
        }
        piVar2 = (int *)piVar7[2];
        *(int **)(iVar5 + 8) = piVar2;
        piVar6 = (int *)*piVar2;
        if (piVar7 == piVar6) {
          *piVar2 = iVar5;
        }
        if (piVar7 != piVar6) {
          piVar2[1] = iVar5;
        }
        *(int **)(iVar5 + 4) = piVar7;
        piVar7[2] = iVar5;
        goto LAB_0c3b9714;
      }
    }
    else if ((param_4 == (int *)0x0) || ((char)param_4[3] != '\0')) {
      piVar6 = (int *)*piVar7;
      if (param_1 == piVar6) {
        iVar3 = piVar6[1];
        *piVar7 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar7;
          piVar2 = (int *)piVar7[2];
        }
        piVar6[2] = (int)piVar2;
        piVar4 = (int *)*piVar2;
        if (piVar7 == piVar4) {
          *piVar2 = (int)piVar6;
        }
        if (piVar7 != piVar4) {
          piVar2[1] = (int)piVar6;
        }
        piVar6[1] = (int)piVar7;
        piVar7[2] = (int)piVar6;
        param_1 = piVar7;
      }
      iVar5 = *(int *)(param_1[2] + 8);
      *(undefined1 *)(param_1[2] + 0xc) = 1;
      piVar7 = *(int **)(iVar5 + 4);
      *(undefined1 *)(iVar5 + 0xc) = 0;
      iVar3 = *piVar7;
      *(int *)(iVar5 + 4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 8) = iVar5;
      }
      piVar2 = *(int **)(iVar5 + 8);
      piVar7[2] = (int)piVar2;
      iVar3 = *piVar2;
      if (iVar5 == iVar3) {
        *piVar2 = (int)piVar7;
      }
      if (iVar5 != iVar3) {
        piVar2[1] = (int)piVar7;
      }
      *piVar7 = iVar5;
      *(int **)(iVar5 + 8) = piVar7;
LAB_0c3b9714:
      uVar8 = *unaff_r8;
      uVar1 = *(undefined1 *)(unaff_r4 + 0x19);
      *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
      FUN_0c36dc04(uVar8,2,uVar1);
      return 0;
    }
    in_ZR = param_2 == piVar2;
    param_3 = param_2 == piVar2;
    *(undefined1 *)(piVar7 + 3) = in_lr;
    param_1 = piVar2;
  } while( true );
}


