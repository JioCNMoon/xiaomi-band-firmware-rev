// FUN_0c199350 @ 0xc199350  (thumb)

void FUN_0c199350(int param_1,int param_2)

{
  *(int *)(*(int *)(param_1 + 0x10) + 0x50) = (int)*(short *)(param_2 + 8);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 2) = *(undefined2 *)(param_2 + 10);
  *(uint *)(*(int *)(param_1 + 0x10) + 0x34) =
       (uint)(0.0 < *(float *)(param_2 + 0xc)) * (int)*(float *)(param_2 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c) = *(undefined4 *)(param_2 + 0x10);
  FUN_0c486028(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c));
  FUN_0c06b0e8(6,0x2c674f1b,0x2c674d55);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30) = *(undefined4 *)(param_2 + 0x14);
  return;
}


