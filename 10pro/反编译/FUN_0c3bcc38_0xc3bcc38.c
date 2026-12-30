// FUN_0c3bcc38 @ 0xc3bcc38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bcc38(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int unaff_r4;
  undefined4 uVar8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int *in_lr;
  
  *(undefined1 *)(param_2 + 0xc) = 1;
  iVar7 = *in_lr;
  *(undefined1 *)(in_lr + 3) = 0;
  iVar5 = *(int *)(iVar7 + 4);
  *in_lr = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = in_lr;
  }
  piVar6 = (int *)in_lr[2];
  *(int **)(iVar7 + 8) = piVar6;
  piVar4 = (int *)*piVar6;
  if (piVar4 == in_lr) {
    *piVar6 = iVar7;
  }
  if (piVar4 != in_lr) {
    piVar6[1] = iVar7;
  }
  *(int **)(iVar7 + 4) = in_lr;
  in_lr[2] = iVar7;
  uVar8 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar8,0x19);
  iVar5 = _FUN_0c3bccf8;
  *(undefined1 *)(unaff_r4 + 0x43) = uVar2;
  uVar1 = *(ushort *)(iVar5 + 4);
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


