// FUN_0c43fca4 @ 0xc43fca4  (thumb)

void FUN_0c43fca4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 8) = 0x3fc00000;
  *(undefined4 *)(param_1 + 0x10) = 0x3f70a3d7;
  *(undefined4 *)(param_1 + 0xc) = 0x3356bf95;
  uVar1 = app_watchface_mass_data_handle(0x44);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  FUN_0c40b050();
  return;
}


