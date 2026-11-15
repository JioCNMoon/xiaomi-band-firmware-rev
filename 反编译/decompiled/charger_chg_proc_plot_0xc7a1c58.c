/* charger_chg_proc_plot @ 0xc7a1c58 */

void charger_chg_proc_plot(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_lr;
  
  if (param_2 == param_1) {
    iVar2 = param_1[1];
    *param_3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar4 = (int *)*param_4;
    if (param_3 == piVar4) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar4) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    param_4 = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  *(undefined1 *)(param_4 + 3) = 0;
  piVar4 = (int *)param_4[1];
  iVar2 = *piVar4;
  param_4[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = param_4;
  }
  puVar1 = (undefined4 *)param_4[2];
  piVar4[2] = (int)puVar1;
  piVar3 = (int *)*puVar1;
  if (piVar3 == param_4) {
    *puVar1 = piVar4;
  }
  if (piVar3 != param_4) {
    puVar1[1] = piVar4;
  }
  *piVar4 = (int)param_4;
  param_4[2] = (int)piVar4;
  *(int *)(unaff_r10 + 0x4c) = *(int *)(unaff_r10 + 0x4c) + 1;
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r6 + 0xc) = in_lr;
  *(undefined4 *)(unaff_r6 + 0x10) = uVar5;
  if (unaff_r11 != 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    return;
  }
  return;
}

