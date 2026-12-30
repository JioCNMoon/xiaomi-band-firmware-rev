// FUN_0c4ed268 @ 0xc4ed268  (thumb)

void FUN_0c4ed268(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  *(undefined2 *)(param_1 + 0x68) = 0xd;
  *(undefined4 *)(param_1 + 0x14) = 0xffa20e;
  FUN_0c4e4f0c(param_1,0xb,param_3,0xd,param_4);
  *(undefined4 *)(param_1 + 0x78) = 0xff560e;
  *(undefined4 *)(param_1 + 0x74) = 0xf0;
  *(undefined1 *)(param_1 + 0x70) = 3;
  *(undefined4 *)(param_1 + 0x7c) = 300;
  *(undefined4 *)(param_1 + 0x80) = 0xffa20e;
  *(undefined4 *)(param_1 + 0x88) = 0x2d388;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(uint *)(param_1 + 0x1c) = (uint)*(ushort *)(param_2 + 0x251);
  *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(param_2 + 0x24b);
  uVar1 = *(ushort *)(param_2 + 0x245);
  *(undefined4 *)(param_1 + 0x28) = 0xffa020;
  *(undefined4 *)(param_1 + 0x2c) = 0x7a551a;
  *(uint *)(param_1 + 0x18) = (uint)uVar1;
  return;
}


