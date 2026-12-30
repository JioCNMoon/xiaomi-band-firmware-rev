// FUN_0c3bcbd0 @ 0xc3bcbd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bcbd0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  undefined1 unaff_r6;
  undefined4 uVar9;
  undefined4 *unaff_r9;
  int unaff_r10;
  int *in_lr;
  char in_ZR;
  
  do {
    if ((in_ZR != '\0') || ((char)param_2[3] != '\0')) {
      piVar6 = (int *)*param_3;
      if (param_1 == piVar6) {
        iVar4 = piVar6[1];
        *param_3 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_3;
          param_4 = (int *)param_3[2];
        }
        piVar6[2] = (int)param_4;
        piVar5 = (int *)*param_4;
        if (param_3 == piVar5) {
          *param_4 = (int)piVar6;
        }
        if (param_3 != piVar5) {
          param_4[1] = (int)piVar6;
        }
        piVar6[1] = (int)param_3;
        param_3[2] = (int)piVar6;
        in_lr = (int *)piVar6[2];
        param_3 = piVar6;
      }
      *(undefined1 *)(param_3 + 3) = 1;
      piVar6 = (int *)in_lr[1];
      *(undefined1 *)(in_lr + 3) = 0;
      iVar4 = *piVar6;
      in_lr[1] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = in_lr;
      }
      puVar7 = (undefined4 *)in_lr[2];
      piVar6[2] = (int)puVar7;
      piVar5 = (int *)*puVar7;
      if (piVar5 == in_lr) {
        *puVar7 = piVar6;
      }
      if (piVar5 != in_lr) {
        puVar7[1] = piVar6;
      }
      *piVar6 = (int)in_lr;
      in_lr[2] = (int)piVar6;
LAB_0c3bcace:
      uVar9 = *unaff_r9;
      *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
      uVar2 = FUN_0c36d918(uVar9,0x19);
      iVar4 = _FUN_0c3bccf8;
      *(undefined1 *)(unaff_r4 + 0x43) = uVar2;
      uVar1 = *(ushort *)(iVar4 + 4);
      *(int *)(unaff_r4 + 0x38) = *(int *)(unaff_r4 + 0x120) + -0x3c;
      uVar3 = FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0xac),(int *)(unaff_r4 + 0x38),(uint)uVar1);
      if (uVar3 != uVar1) {
        FUN_0c130d20(3,0x2cb7ac5c,0x2cb79628,0xffffffff);
      }
      FUN_0c130d20(7,0x2cb7ac74,0x2cb79628,*(undefined1 *)(unaff_r4 + 0x6b));
      *(undefined1 *)(unaff_r4 + 0x42) = 0;
      *(undefined1 *)(unaff_r4 + 0x5a) = 0;
      return;
    }
    while( true ) {
      param_1 = param_4;
      *(undefined1 *)(param_3 + 3) = unaff_r6;
      *(bool *)(param_1 + 3) = unaff_r5 == param_1;
      *(undefined1 *)(param_2 + 3) = unaff_r6;
      if ((unaff_r5 == param_1) || (param_3 = (int *)param_1[2], (char)param_3[3] != '\0'))
      goto LAB_0c3bcace;
      param_4 = (int *)param_3[2];
      param_2 = (int *)*param_4;
      if (param_3 != param_2) break;
      param_2 = (int *)param_4[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if (param_1 != (int *)*param_3) {
          piVar6 = (int *)param_3[1];
          iVar4 = *piVar6;
          param_3[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = param_3;
            param_4 = (int *)param_3[2];
          }
          piVar6[2] = (int)param_4;
          piVar5 = (int *)*param_4;
          if (param_3 == piVar5) {
            *param_4 = (int)piVar6;
          }
          if (param_3 != piVar5) {
            param_4[1] = (int)piVar6;
          }
          *piVar6 = (int)param_3;
          param_3[2] = (int)piVar6;
          param_4 = (int *)piVar6[2];
          param_3 = piVar6;
        }
        *(undefined1 *)(param_3 + 3) = 1;
        iVar8 = *param_4;
        *(undefined1 *)(param_4 + 3) = 0;
        iVar4 = *(int *)(iVar8 + 4);
        *param_4 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_4;
        }
        piVar5 = (int *)param_4[2];
        *(int **)(iVar8 + 8) = piVar5;
        piVar6 = (int *)*piVar5;
        if (piVar6 == param_4) {
          *piVar5 = iVar8;
        }
        if (piVar6 != param_4) {
          piVar5[1] = iVar8;
        }
        *(int **)(iVar8 + 4) = param_4;
        param_4[2] = iVar8;
        goto LAB_0c3bcace;
      }
    }
    in_ZR = param_2 == (int *)0x0;
    in_lr = param_4;
  } while( true );
}


