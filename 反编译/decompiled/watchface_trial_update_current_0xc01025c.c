/* watchface_trial_update_current @ 0xc01025c */

undefined4 watchface_trial_update_current(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  *(char *)(param_1 + unaff_r4) = (char)unaff_r6;
  *(undefined4 *)(param_1 + 0x30) = unaff_r8;
  *(undefined4 *)(param_1 + 0x34) = unaff_r9;
  *(char *)(param_1 + 8) = (char)unaff_r5;
  *(undefined4 *)(param_1 + 0xc) = unaff_r5;
  *(undefined4 *)(param_1 + 0x20) = unaff_r5;
  *(undefined4 *)(param_1 + 0x10) = unaff_r6;
  func_0x0c029578(*(undefined4 *)(param_1 + 4));
  func_0x0c010154(*(undefined4 *)(unaff_r4 + 0x28));
  uVar1 = (undefined2)unaff_r5;
  *(undefined2 *)(unaff_r4 + 0x4e8) = uVar1;
  uVar2 = uRam0c0102ac;
  *(undefined4 *)(unaff_r4 + 0x504) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x508) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x50c) = uVar2;
  *(undefined2 *)(unaff_r4 + 0x510) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x514) = unaff_r5;
  *(undefined2 *)(unaff_r4 + 0x518) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x520) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x524) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0x24) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x14) = unaff_r6;
  return 3;
}

