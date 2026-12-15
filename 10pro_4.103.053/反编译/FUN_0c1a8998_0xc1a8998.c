// FUN_0c1a8998 @ 0xc1a8998  (thumb)

void FUN_0c1a8998(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r5;
  
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x34),*(int *)(param_2 + 0x14) << 2);
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x38),*(int *)(param_2 + 0x1c) << 2);
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x30),*(int *)(param_2 + 0x10) << 4);
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x18));
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x44),*(int *)(param_2 + 0x24) << 3);
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x48),*(int *)(param_2 + 0x20) * 0xc);
  FUN_0c1aca54(param_1,*(undefined4 *)(param_2 + 0x3c),*(int *)(param_2 + 0xc) << 3);
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  (*(code *)*puVar1)(puVar1[1],param_2,0x54,0,param_4,unaff_r4,unaff_r5);
  puVar1[3] = puVar1[3] + -0x54;
  return;
}


