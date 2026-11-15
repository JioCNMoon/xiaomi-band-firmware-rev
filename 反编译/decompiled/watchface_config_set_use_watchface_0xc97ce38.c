/* watchface_config_set_use_watchface @ 0xc97ce38 */

void watchface_config_set_use_watchface
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  *(undefined1 *)(param_1 + 0x38) = param_4;
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(unaff_r4 + 0x28);
  uVar1 = (**(code **)(unaff_r5 + 0x34))();
  pcVar2 = *(code **)(unaff_r5 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r10;
  *(undefined2 *)(unaff_r7 + 0x20) = 200;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 8) = 0x12;
  *(undefined2 *)(unaff_r7 + 10) = 0x13;
  (*pcVar2)();
  return;
}

