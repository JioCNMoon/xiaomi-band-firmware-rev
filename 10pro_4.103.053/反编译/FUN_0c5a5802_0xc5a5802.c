// FUN_0c5a5802 @ 0xc5a5802  (thumb)

undefined4 FUN_0c5a5802(undefined4 param_1,int param_2,int param_3,int param_4)

{
  *(uint *)(param_4 + 8) = param_2 + (uint)*(ushort *)(param_3 + 0x14);
  *(undefined1 *)(param_3 + 0x7c) = 8;
  *(undefined4 *)(*(int *)(param_4 + 4) + 0x88) =
       *(undefined4 *)(*(int *)(*(int *)(param_4 + 4) + 0x70) + 0x24);
  return 1;
}


