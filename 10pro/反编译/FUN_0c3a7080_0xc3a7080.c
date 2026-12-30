// FUN_0c3a7080 @ 0xc3a7080  (thumb)

void FUN_0c3a7080(int param_1,int param_2)

{
  *(int *)(*(int *)(param_1 + 0x10) + 0x48) = (int)*(short *)(param_2 + 8);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 2) = *(undefined2 *)(param_2 + 10);
  *(uint *)(*(int *)(param_1 + 0x10) + 0x2c) =
       (uint)(0.0 < *(float *)(param_2 + 0x10)) * (int)*(float *)(param_2 + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24) = *(undefined4 *)(param_2 + 0x14);
  *(uint *)(*(int *)(param_1 + 0x10) + 0xd4) = (uint)*(ushort *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xd2) = *(undefined2 *)(param_2 + 10);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x74) = *(undefined1 *)(param_2 + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x70) = *(undefined4 *)(param_2 + 0x20);
  FUN_0c67ddfc(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24));
  FUN_0c130d20(7,0x2cb78fb8,0x2cb78308);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28) = *(undefined4 *)(param_2 + 0x18);
  return;
}


