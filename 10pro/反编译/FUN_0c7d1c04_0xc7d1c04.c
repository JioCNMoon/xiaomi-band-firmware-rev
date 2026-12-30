// FUN_0c7d1c04 @ 0xc7d1c04  (thumb)

void FUN_0c7d1c04(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  undefined4 uVar8;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  
  do {
    *(bool *)(param_4 + 3) = unaff_r4 == param_4;
    *(undefined1 *)(param_2 + 3) = unaff_r6;
    if ((unaff_r4 == param_4) || (piVar5 = (int *)param_4[2], (char)piVar5[3] != '\0'))
    goto LAB_0c7d1c82;
    piVar7 = (int *)piVar5[2];
    param_2 = (int *)*piVar7;
    if (piVar5 == param_2) {
      param_2 = (int *)piVar7[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if ((int *)*piVar5 != param_4) {
          piVar1 = (int *)piVar5[1];
          iVar3 = *piVar1;
          piVar5[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar5;
            piVar7 = (int *)piVar5[2];
          }
          piVar1[2] = (int)piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar5 == piVar4) {
            *piVar7 = (int)piVar1;
          }
          if (piVar5 != piVar4) {
            piVar7[1] = (int)piVar1;
          }
          *piVar1 = (int)piVar5;
          piVar5[2] = (int)piVar1;
          piVar7 = (int *)piVar1[2];
          piVar5 = piVar1;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        iVar6 = *piVar7;
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar3 = *(int *)(iVar6 + 4);
        *piVar7 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar7;
        }
        piVar5 = (int *)piVar7[2];
        *(int **)(iVar6 + 8) = piVar5;
        piVar1 = (int *)*piVar5;
        if (piVar1 == piVar7) {
          *piVar5 = iVar6;
        }
        if (piVar1 != piVar7) {
          piVar5[1] = iVar6;
        }
        *(int **)(iVar6 + 4) = piVar7;
        piVar7[2] = iVar6;
        goto LAB_0c7d1c82;
      }
    }
    else if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
      if ((int *)*piVar5 == param_4) {
        iVar3 = param_4[1];
        *piVar5 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar5;
          piVar7 = (int *)piVar5[2];
        }
        param_4[2] = (int)piVar7;
        piVar1 = (int *)*piVar7;
        if (piVar5 == piVar1) {
          *piVar7 = (int)param_4;
        }
        if (piVar5 != piVar1) {
          piVar7[1] = (int)param_4;
        }
        param_4[1] = (int)piVar5;
        piVar5[2] = (int)param_4;
        piVar7 = (int *)param_4[2];
        piVar5 = param_4;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar5 = (int *)piVar7[1];
      *(undefined1 *)(piVar7 + 3) = 0;
      iVar3 = *piVar5;
      piVar7[1] = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar7;
      }
      puVar2 = (undefined4 *)piVar7[2];
      piVar5[2] = (int)puVar2;
      piVar1 = (int *)*puVar2;
      if (piVar1 == piVar7) {
        *puVar2 = piVar5;
      }
      if (piVar1 != piVar7) {
        puVar2[1] = piVar5;
      }
      *piVar5 = (int)piVar7;
      piVar7[2] = (int)piVar5;
LAB_0c7d1c82:
      *(int *)(unaff_r10 + 0xc) = *(int *)(unaff_r10 + 0xc) + 1;
      uVar8 = *(undefined4 *)(in_r12 + 0xc);
      if (unaff_r11 != 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      }
      FUN_0c7d0fc4(uVar8,*(undefined4 *)(unaff_r7 + 8));
      return;
    }
    *(undefined1 *)(piVar5 + 3) = unaff_r6;
    param_4 = piVar7;
  } while( true );
}


