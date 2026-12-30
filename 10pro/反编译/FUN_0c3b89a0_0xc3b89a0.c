// FUN_0c3b89a0 @ 0xc3b89a0  (thumb)

void FUN_0c3b89a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *unaff_r4;
  undefined1 unaff_r5;
  undefined4 uVar7;
  undefined4 *unaff_r8;
  int unaff_r10;
  int *in_lr;
  
  piVar5 = (int *)0xc3b8c28;
  piVar3 = (int *)0xc3b8d54;
  piVar1 = (int *)0x10;
  do {
    if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
      piVar3 = (int *)*param_3;
      if (piVar1 == piVar3) {
        iVar2 = piVar3[1];
        *param_3 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = param_3;
          piVar5 = (int *)param_3[2];
        }
        piVar3[2] = (int)piVar5;
        piVar1 = (int *)*piVar5;
        if (param_3 == piVar1) {
          *piVar5 = (int)piVar3;
        }
        if (param_3 != piVar1) {
          piVar5[1] = (int)piVar3;
        }
        piVar3[1] = (int)param_3;
        param_3[2] = (int)piVar3;
        in_lr = (int *)piVar3[2];
        param_3 = piVar3;
      }
      *(undefined1 *)(param_3 + 3) = 1;
      piVar5 = (int *)in_lr[1];
      *(undefined1 *)(in_lr + 3) = 0;
      iVar2 = *piVar5;
      in_lr[1] = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = in_lr;
      }
      puVar4 = (undefined4 *)in_lr[2];
      piVar5[2] = (int)puVar4;
      piVar1 = (int *)*puVar4;
      if (piVar1 == in_lr) {
        *puVar4 = piVar5;
      }
      if (piVar1 != in_lr) {
        puVar4[1] = piVar5;
      }
      *piVar5 = (int)in_lr;
      in_lr[2] = (int)piVar5;
LAB_0c3b8a56:
      uVar7 = *unaff_r8;
      *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
      FUN_0c36dc04(uVar7,1);
      return;
    }
    while( true ) {
      piVar1 = piVar5;
      *(undefined1 *)(param_3 + 3) = unaff_r5;
      *(bool *)(piVar1 + 3) = unaff_r4 == piVar1;
      *(undefined1 *)(piVar3 + 3) = unaff_r5;
      if ((unaff_r4 == piVar1) || (param_3 = (int *)piVar1[2], (char)param_3[3] != '\0'))
      goto LAB_0c3b8a56;
      piVar5 = (int *)param_3[2];
      piVar3 = (int *)*piVar5;
      in_lr = piVar5;
      if (param_3 != piVar3) break;
      piVar3 = (int *)piVar5[1];
      if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if (piVar1 != (int *)*param_3) {
          piVar1 = (int *)param_3[1];
          iVar2 = *piVar1;
          param_3[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = param_3;
            piVar5 = (int *)param_3[2];
          }
          piVar1[2] = (int)piVar5;
          piVar3 = (int *)*piVar5;
          if (param_3 == piVar3) {
            *piVar5 = (int)piVar1;
          }
          if (param_3 != piVar3) {
            piVar5[1] = (int)piVar1;
          }
          *piVar1 = (int)param_3;
          param_3[2] = (int)piVar1;
          piVar5 = (int *)piVar1[2];
          param_3 = piVar1;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        iVar6 = *piVar5;
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar2 = *(int *)(iVar6 + 4);
        *piVar5 = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar5;
        }
        piVar3 = (int *)piVar5[2];
        *(int **)(iVar6 + 8) = piVar3;
        piVar1 = (int *)*piVar3;
        if (piVar1 == piVar5) {
          *piVar3 = iVar6;
        }
        if (piVar1 != piVar5) {
          piVar3[1] = iVar6;
        }
        *(int **)(iVar6 + 4) = piVar5;
        piVar5[2] = iVar6;
        goto LAB_0c3b8a56;
      }
    }
  } while( true );
}


