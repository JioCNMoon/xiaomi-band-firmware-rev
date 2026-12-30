// FUN_0c81e3a8 @ 0xc81e3a8  (thumb)

undefined8 FUN_0c81e3a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  uint in_stack_00000008;
  
  uVar4 = uRam2013cff4;
  iVar1 = execute_scene();
  if (iVar1 == 0) {
    FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2,uVar4);
    FUN_0c85475c(2,0x2cc9d79c,0x2cc9d7d8,0x6a);
    return 0x300000000;
  }
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  uVar5 = *(undefined4 *)(iVar1 + 0x1c);
  if (((int)in_stack_00000008 < 0) ||
     ((uint)(*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2) <= in_stack_00000008)) {
    uVar3 = 0;
    uVar6 = FUN_0c7d62a8(uVar4,uVar5);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      return 0x300000000;
    }
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x3c) + in_stack_00000008 * 4);
    uVar6 = FUN_0c7d62a8(uVar4,uVar5);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      return 0x300000000;
    }
  }
  common_settings_ecb(param_1,uVar2,in_stack_00000000,in_stack_00000004);
  settings_on_backpress(param_1,extraout_r1,uVar4,uVar5,uVar3);
  return 0x300000000;
}


