// FUN_0c4ed3bc @ 0xc4ed3bc  (thumb)

void FUN_0c4ed3bc(int param_1,int param_2,undefined1 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r7;
  
  *(undefined1 *)(param_4 + unaff_r4) = param_3;
  if ((unaff_r7 & 0x4000000) != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0xff9f1d;
    *(undefined2 *)(param_1 + 0x68) = 10;
    FUN_0c4e4f0c(param_1,8,param_1);
    *(undefined4 *)(param_1 + 0x74) = 0xa0;
    *(undefined1 *)(param_1 + 0x70) = 3;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0xff4444;
    *(undefined4 *)(param_1 + 0x7c) = 0xb4;
    *(undefined4 *)(param_1 + 0x80) = 0xff9f1d;
    *(undefined4 *)(param_1 + 0x88) = 0x39c4ff;
    *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(param_2 + 0x7a);
    uVar2 = FUN_0c4df85c(10,param_2 + 0x54);
    *(undefined4 *)(param_1 + 0x28) = 0xffa020;
    *(undefined4 *)(param_1 + 0x2c) = 0x7a5521;
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    return;
  }
  *(undefined2 *)(param_1 + 0x68) = 0xc;
  *(undefined4 *)(param_1 + 0x14) = 0xffa20e;
  FUN_0c4e4f0c(param_1,10,0xc4ed3fc,0xc,param_4);
  *(undefined4 *)(param_1 + 0x78) = 0xff560e;
  *(undefined4 *)(param_1 + 0x74) = 0x51;
  *(undefined1 *)(param_1 + 0x70) = 3;
  *(undefined4 *)(param_1 + 0x7c) = 0x61;
  *(undefined4 *)(param_1 + 0x80) = 0xffa20e;
  *(undefined4 *)(param_1 + 0x88) = 0x2d388;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(uint *)(param_1 + 0x1c) = (uint)*(ushort *)(param_2 + 0x253);
  *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(param_2 + 0x24d);
  uVar1 = *(ushort *)(param_2 + 0x247);
  *(undefined4 *)(param_1 + 0x28) = 0xffa020;
  *(undefined4 *)(param_1 + 0x2c) = 0x7a551a;
  *(uint *)(param_1 + 0x18) = (uint)uVar1;
  return;
}


