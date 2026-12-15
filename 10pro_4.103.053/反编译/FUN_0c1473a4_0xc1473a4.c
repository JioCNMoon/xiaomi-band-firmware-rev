// FUN_0c1473a4 @ 0xc1473a4  (thumb)

void FUN_0c1473a4(int param_1)

{
  FUN_0c17a1f8(param_1,0,0x70);
  *(undefined4 *)(param_1 + 0x30) = 0x100;
  *(undefined4 *)(param_1 + 0x34) = 0x100;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(ushort *)(param_1 + 0x4c) = *(ushort *)(param_1 + 0x4c) | 0x10ff;
  *(undefined4 *)(param_1 + 0x60) = 0xe0000001;
  *(undefined4 *)(param_1 + 0x14) = 0x70;
  return;
}


