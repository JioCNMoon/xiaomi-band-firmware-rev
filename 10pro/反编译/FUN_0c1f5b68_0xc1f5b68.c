// FUN_0c1f5b68 @ 0xc1f5b68  (thumb)

undefined8 FUN_0c1f5b68(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  
  iVar2 = *(int *)(param_3 + 0x20);
  iVar3 = *(ushort *)(param_3 + 6) - 0x2e;
  if (in_stack_00000008 < 1) {
    *(int *)(iVar2 + 0x1c) = iVar3;
    if (iVar3 == 0) {
      uVar4 = 3;
      iVar3 = *(int *)(iVar2 + 100);
      piVar5 = (int *)0x0;
      goto LAB_0c1f5bc2;
    }
    piVar5 = (int *)0x0;
    uVar4 = 3;
  }
  else {
    piVar5 = (int *)*in_stack_0000000c;
    uVar4 = in_stack_0000000c[1];
    *(int *)(iVar2 + 0x1c) = iVar3;
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar2 + 100);
      if (0xfffffff4 < uVar4) {
        *piVar5 = *piVar5 + 1;
      }
LAB_0c1f5bc2:
      *(int **)(iVar3 + -8) = piVar5;
      *(uint *)(iVar3 + -4) = uVar4;
      goto LAB_0c1f5bc6;
    }
    if (0xfffffff4 < uVar4) {
      *piVar5 = *piVar5 + 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if ((0xfffffff4 < *(uint *)(iVar3 + 0x84)) &&
     (iVar1 = **(int **)(iVar3 + 0x80) + -1, **(int **)(iVar3 + 0x80) = iVar1, iVar1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
  }
  *(int **)(iVar3 + 0x80) = piVar5;
  *(uint *)(iVar3 + 0x84) = uVar4;
LAB_0c1f5bc6:
  FUN_0c1f58d8(param_1,iVar2);
  return 0x300000000;
}


