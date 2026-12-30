// FUN_0c1d35a2 @ 0xc1d35a2  (thumb)

void FUN_0c1d35a2(undefined4 param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_2 + 100) = param_3;
  *(undefined4 *)(param_2 + 0x68) = 99999;
  *(undefined4 *)(param_2 + 0x6c) = 0xfffe7961;
  *(undefined4 *)(param_2 + 0x70) = 1;
  *(ushort *)(param_2 + 0x74) = *(ushort *)(param_2 + 0x74) & 0xf800 | 0x405;
  FUN_0c1df26a(param_2);
  *(byte *)(param_2 + 0x54) = *(byte *)(param_2 + 0x54) | 2;
  FUN_0c1d3248(param_2);
  return;
}


