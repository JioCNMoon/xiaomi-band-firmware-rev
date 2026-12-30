// FUN_0c4be3b0 @ 0xc4be3b0  (thumb)

undefined4 FUN_0c4be3b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar4;
  int unaff_r7;
  uint uVar5;
  uint uStack00000008;
  int iStack0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  
  iStack0000000c = unaff_r7 - unaff_r6 * (unaff_r7 / unaff_r6);
  param_1 = param_1 * 0x20;
  uStack00000008 = (uint)*(byte *)(param_1 + 0x2c7aeb78);
  (**(code **)(param_1 + 0x2c7aeb80))(unaff_r4 + 4);
  if (iRam200ed950 == 0) {
    uVar5 = *(uint *)(param_1 + 0x2c7aeb88);
    uVar4 = 0;
    uVar2 = uStack00000008;
    iVar3 = iStack0000000c;
    while ((uVar4 < uVar5 &&
           (((iVar1 = uVar4 * 0x14 + *(int *)(param_1 + 0x2c7aeb84), unaff_r5 != 0 &&
             (unaff_r5 != *(byte *)(iVar1 + 4))) ||
            (uStack00000008 = uVar2, iStack0000000c = iVar3,
            iVar1 = FUN_0c4be230(iVar1,param_1 + 0x2c7aeb74), uVar2 = uStack00000008,
            iVar3 = iStack0000000c, iVar1 == 0))))) {
      uVar4 = uVar4 + 1;
    }
  }
  else {
    in_stack_00000018 = unaff_r5 & 0xff;
    if (in_stack_00000018 == 0) {
      in_stack_00000018 = 0x5a;
    }
    in_stack_00000014 = iRam200ed950;
    FUN_0c4be230(&stack0x00000014,param_1 + 0x2c7aeb74);
  }
  if (unaff_r4[9] == -1) {
    iVar3 = 0;
  }
  else {
    if (in_stack_00000010 == 1) {
      unaff_r4[2] = 1;
      iVar3 = 0x729d5b81;
      goto LAB_0c4be412;
    }
    if (in_stack_00000010 == 0) {
      iVar3 = 2;
    }
    else if (in_stack_00000010 == -2) {
      iVar3 = 5;
    }
    else if (in_stack_00000010 == -3) {
      iVar3 = 6;
    }
    else {
      iVar3 = 3;
    }
  }
  unaff_r4[2] = iVar3;
  unaff_r4[10] = 1;
  iVar3 = FUN_0c4bdc54();
  if (iVar3 == 0) {
    return 1;
  }
  *unaff_r4 = *unaff_r4 + 1;
  iVar3 = 2;
LAB_0c4be412:
  unaff_r4[10] = iVar3;
  return 1;
}


