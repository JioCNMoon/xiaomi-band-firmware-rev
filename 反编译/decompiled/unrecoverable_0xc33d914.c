/* unrecoverable @ 0xc33d914 */

undefined4 unrecoverable(int param_1,undefined1 *param_2)

{
  undefined1 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 0x1c) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x1d) = unaff_r4;
  (**(code **)(*(int *)(param_1 + 0x574) + 0xd8))();
  (**(code **)(*(int *)(param_1 + 0x574) + 0x54))(param_1,1);
  func_0x0c130d74(6,uRam0c33d964,uRam0c33d960,*(undefined4 *)(param_1 + 0x430));
  *param_2 = 1;
  param_2[1] = (char)((uint)*(undefined4 *)(param_1 + 0x430) >> 8);
  param_2[2] = (char)*(undefined4 *)(param_1 + 0x430);
  return 0;
}

