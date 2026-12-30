// FUN_0c33d8bc @ 0xc33d8bc  (thumb)

undefined4 FUN_0c33d8bc(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0x1e) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x1c) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x1d) = uVar1;
  (**(code **)(*(int *)(param_1 + 0x574) + 0xd8))();
  (**(code **)(*(int *)(param_1 + 0x574) + 0x54))(param_1,1);
  FUN_0c130d20(6,0x2cb67824,0x2cd06744,*(undefined4 *)(param_1 + 0x430));
  *param_2 = 1;
  param_2[1] = (char)((uint)*(undefined4 *)(param_1 + 0x430) >> 8);
  param_2[2] = (char)*(undefined4 *)(param_1 + 0x430);
  return 0;
}


