/* GCNanoUltraV @ 0xc043f78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GCNanoUltraV(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int *in_stack_00000020;
  int *in_stack_00000024;
  
  param_1[2] = param_4;
  iVar2 = *(int *)(unaff_r4 + 0xc);
  *param_1 = unaff_r4;
  param_1[3] = iVar2 - unaff_r5;
  param_1[4] = unaff_r9;
  param_1[1] = *(int *)(unaff_r4 + 4);
  *(int **)(unaff_r4 + 4) = param_1;
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = (int)param_1;
  }
  uVar1 = _DAT_0c043fc4;
  *(int *)(unaff_r4 + 0xc) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  iVar3 = *unaff_r8;
  iVar2 = *(int *)(iVar3 + 0x10) + *(int *)(unaff_r4 + 8);
  *unaff_r6 = iVar2;
  *unaff_r7 = iVar2;
  *in_stack_00000020 = iVar2;
  *(undefined1 *)(unaff_r4 + 0x14) = 0;
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) - unaff_r5;
  *in_stack_00000024 = unaff_r4;
  return;
}

