// LE_Transmitter_Test_v3 @ 0xc3a1dc2  (FUN_0c3a2658)

undefined4 LE_Transmitter_Test_v3(undefined4 param_1,int param_2,int param_3,int param_4)

{
  *(uint *)(param_4 + 8) = param_2 + (uint)*(ushort *)(param_3 + 0x12);
  *(undefined1 *)(param_3 + 0x84) = 7;
  *(undefined4 *)(*(int *)(param_4 + 4) + 0x8c) =
       *(undefined4 *)(*(int *)(*(int *)(param_4 + 4) + 0x78) + 0x1c);
  return 1;
}


