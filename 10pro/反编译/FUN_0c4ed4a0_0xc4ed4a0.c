// FUN_0c4ed4a0 @ 0xc4ed4a0  (thumb)

void FUN_0c4ed4a0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x14) = 0xff9f1d;
  *(undefined2 *)(param_1 + 0x68) = 0x85;
  FUN_0c4e4f0c(param_1,0xe);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 0x20) = (uint)*(byte *)(param_2 + 0x139);
  uVar1 = FUN_0c4df85c(0x85,param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x28) = 0xffa020;
  *(undefined4 *)(param_1 + 0x2c) = 0x7a5521;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}


