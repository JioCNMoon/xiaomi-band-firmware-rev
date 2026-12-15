// FUN_0c24d7a0 @ 0xc24d7a0  (thumb)

undefined8 FUN_0c24d7a0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r8;
  uint uVar7;
  ulonglong uVar8;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  int *in_stack_0000000c;
  
  uVar7 = in_stack_00000008 & 1;
  if ((in_stack_0000000c[1] == -1) && (*(short *)(*in_stack_0000000c + 6) == 0x32)) {
    iVar5 = *(int *)(*in_stack_0000000c + 0x20);
    piVar2 = (int *)*in_stack_00000004;
    uVar6 = in_stack_00000004[1];
    uVar4 = (uint)*(byte *)(iVar5 + 4);
    if ((int)in_stack_00000008 < 2) goto LAB_0c24d85a;
LAB_0c24d7ce:
    if (uVar4 - 4 < 2) {
      *(undefined1 *)(iVar5 + 4) = 5;
      if (uVar7 != 0) {
        FUN_0c2214c0(param_1,*(undefined4 *)(iVar5 + 0x10),piVar2,uVar6,1);
        return 0x300000000;
      }
      if (0xfffffff4 < uVar6) {
        *piVar2 = *piVar2 + 1;
      }
      uVar8 = FUN_0c243ad0(param_1,piVar2,piVar2,uVar6,1);
      uVar3 = (undefined4)(uVar8 >> 0x20);
      piVar2 = (int *)uVar8;
      FUN_0c2214c0(param_1,*(undefined4 *)(iVar5 + 0x10),piVar2,uVar3,0);
      if (uVar8 < 0xfffffff500000000) {
        return 0x300000000;
      }
      iVar5 = *piVar2;
      *piVar2 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        return 0x300000000;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar2,uVar3);
      return 0x300000000;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x4dd6,0);
LAB_0c24d8be:
    FUN_0ca3dfe4(0x2cbe1774,0x4de0,0);
    piVar2 = extraout_r1_00;
LAB_0c24d8ca:
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  else {
    iVar5 = 0;
    piVar2 = (int *)*in_stack_00000004;
    uVar6 = in_stack_00000004[1];
    uVar4 = (uint)bRam00000004;
    if (1 < (int)in_stack_00000008) goto LAB_0c24d7ce;
LAB_0c24d85a:
    if (uVar4 != 3) goto LAB_0c24d8be;
    *(uint *)(*(int *)(iVar5 + 8) + 0x1c) = uVar7;
    if (uVar7 == 0) {
      iVar1 = *(int *)(*(int *)(iVar5 + 8) + 100);
      if (0xfffffff4 < uVar6) {
        *piVar2 = *piVar2 + 1;
      }
      *(int **)(iVar1 + -8) = piVar2;
      *(uint *)(iVar1 + -4) = uVar6;
      goto LAB_0c24d8a8;
    }
    if (0xfffffff4 < uVar6) {
      *piVar2 = *piVar2 + 1;
    }
    unaff_r8 = *(int *)(param_1 + 0x10);
    if ((0xfffffff4 < *(uint *)(unaff_r8 + 0x84)) &&
       (iVar1 = **(int **)(unaff_r8 + 0x80) + -1, **(int **)(unaff_r8 + 0x80) = iVar1, iVar1 < 1))
    goto LAB_0c24d8ca;
  }
  *(int **)(unaff_r8 + 0x80) = piVar2;
  *(uint *)(unaff_r8 + 0x84) = uVar6;
LAB_0c24d8a8:
  FUN_0c24d000(param_1,iVar5);
  return 0x300000000;
}


