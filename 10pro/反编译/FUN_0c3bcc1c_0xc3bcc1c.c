// FUN_0c3bcc1c @ 0xc3bcc1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bcc1c(int param_1,int *param_2,int param_3,int *param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int unaff_r4;
  undefined4 uVar8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int *piVar9;
  
  *(int *)(param_3 + 4) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = param_3;
    param_4 = *(int **)(param_3 + 8);
  }
  param_2[2] = (int)param_4;
  iVar4 = *param_4;
  if (param_3 == iVar4) {
    *param_4 = (int)param_2;
  }
  if (param_3 != iVar4) {
    param_4[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar9 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  iVar7 = *piVar9;
  *(undefined1 *)(piVar9 + 3) = 0;
  iVar4 = *(int *)(iVar7 + 4);
  *piVar9 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar9;
  }
  piVar6 = (int *)piVar9[2];
  *(int **)(iVar7 + 8) = piVar6;
  piVar5 = (int *)*piVar6;
  if (piVar5 == piVar9) {
    *piVar6 = iVar7;
  }
  if (piVar5 != piVar9) {
    piVar6[1] = iVar7;
  }
  *(int **)(iVar7 + 4) = piVar9;
  piVar9[2] = iVar7;
  uVar8 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar8,0x19);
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


