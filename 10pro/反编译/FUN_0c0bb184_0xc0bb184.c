// FUN_0c0bb184 @ 0xc0bb184  (thumb)

void FUN_0c0bb184(undefined4 param_1,int param_2)

{
  FUN_0c0760c4(param_2,4);
  *(ushort *)(param_2 + 0x54) = *(ushort *)(param_2 + 0x54) & 0xfe00;
  *(undefined4 *)(param_2 + 0x50) = 0;
  __dataset_getter(param_2,5,0,0);
  func_0x0c0c7798(param_2,0x1c06dda5,0x1e,0);
  func_0x0c0c7c08(param_2,0,0);
  FUN_0c0b3fb4(param_2,*(undefined4 *)((uint)*(byte *)(param_2 + 0x54) * 4 + 0x200c9804));
  FUN_0c0bb114(param_2);
  return;
}


