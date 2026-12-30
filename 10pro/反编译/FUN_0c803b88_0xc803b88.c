// FUN_0c803b88 @ 0xc803b88  (thumb)

void FUN_0c803b88(int *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r11;
  int *in_r12;
  undefined1 in_lr;
  char in_ZR;
  undefined8 uVar8;
  
  do {
    if (in_ZR == '\0') {
      if ((param_4 == (int *)0x0) || ((char)param_4[3] != '\0')) {
        piVar1 = (int *)*unaff_r4;
        if (param_1 == piVar1) {
          iVar2 = piVar1[1];
          *unaff_r4 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = unaff_r4;
            param_2 = (int *)unaff_r4[2];
          }
          piVar1[2] = (int)param_2;
          piVar3 = (int *)*param_2;
          if (unaff_r4 == piVar3) {
            *param_2 = (int)piVar1;
          }
          if (unaff_r4 != piVar3) {
            param_2[1] = (int)piVar1;
          }
          piVar1[1] = (int)unaff_r4;
          unaff_r4[2] = (int)piVar1;
          param_2 = (int *)piVar1[2];
          unaff_r4 = piVar1;
        }
        *(undefined1 *)(unaff_r4 + 3) = 1;
        piVar1 = (int *)param_2[1];
        *(undefined1 *)(param_2 + 3) = 0;
        iVar2 = *piVar1;
        param_2[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = param_2;
        }
        puVar7 = (undefined4 *)param_2[2];
        piVar1[2] = (int)puVar7;
        piVar3 = (int *)*puVar7;
        if (piVar3 == param_2) {
          *puVar7 = piVar1;
        }
        if (piVar3 != param_2) {
          puVar7[1] = piVar1;
        }
        *piVar1 = (int)param_2;
        param_2[2] = (int)piVar1;
LAB_0c803be0:
        puVar5 = *(undefined4 **)(unaff_r6 + 0xc);
        *(int *)(unaff_r6 + 0x10) = *(int *)(unaff_r6 + 0x10) + 1;
        puVar7 = unaff_r11;
        if (puVar5 != (undefined4 *)0x0) {
          do {
            piVar1 = puVar5 + 4;
            if (*piVar1 < unaff_r5) {
              puVar6 = (undefined4 *)puVar5[1];
            }
            else {
              puVar6 = (undefined4 *)*puVar5;
              puVar7 = puVar5;
            }
            puVar5 = puVar6;
          } while (puVar6 != (undefined4 *)0x0);
          if ((puVar7 != unaff_r11) && ((int)puVar7[4] <= unaff_r5)) {
            FUN_0c7d63f8(*(undefined4 *)(unaff_r6 + 4),*piVar1,*(undefined4 *)(param_3 + 8),
                         *(undefined4 *)(param_3 + 0xc));
          }
        }
        uVar8 = common_settings_ecb(*(undefined4 *)(unaff_r6 + 4));
        *(undefined8 *)(param_3 + 8) = uVar8;
        return;
      }
    }
    else {
      param_4 = (int *)param_2[1];
      if ((param_4 == (int *)0x0) || ((char)param_4[3] != '\0')) {
        if (param_1 != (int *)*unaff_r4) {
          piVar1 = (int *)unaff_r4[1];
          iVar2 = *piVar1;
          unaff_r4[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = unaff_r4;
            param_2 = (int *)unaff_r4[2];
          }
          piVar1[2] = (int)param_2;
          piVar3 = (int *)*param_2;
          if (unaff_r4 == piVar3) {
            *param_2 = (int)piVar1;
          }
          if (unaff_r4 != piVar3) {
            param_2[1] = (int)piVar1;
          }
          *piVar1 = (int)unaff_r4;
          unaff_r4[2] = (int)piVar1;
          param_2 = (int *)piVar1[2];
          unaff_r4 = piVar1;
        }
        *(undefined1 *)(unaff_r4 + 3) = 1;
        iVar2 = *param_2;
        *(undefined1 *)(param_2 + 3) = 0;
        iVar4 = *(int *)(iVar2 + 4);
        *param_2 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = param_2;
        }
        piVar3 = (int *)param_2[2];
        *(int **)(iVar2 + 8) = piVar3;
        piVar1 = (int *)*piVar3;
        if (piVar1 == param_2) {
          *piVar3 = iVar2;
        }
        if (piVar1 != param_2) {
          piVar3[1] = iVar2;
        }
        *(int **)(iVar2 + 4) = param_2;
        param_2[2] = iVar2;
        goto LAB_0c803be0;
      }
    }
    *(undefined1 *)(unaff_r4 + 3) = in_lr;
    *(bool *)(param_2 + 3) = in_r12 == param_2;
    *(undefined1 *)(param_4 + 3) = in_lr;
    if ((in_r12 == param_2) || (unaff_r4 = (int *)param_2[2], (char)unaff_r4[3] != '\0'))
    goto LAB_0c803be0;
    param_4 = *(int **)unaff_r4[2];
    in_ZR = unaff_r4 == param_4;
    param_1 = param_2;
    param_2 = (int *)unaff_r4[2];
  } while( true );
}


