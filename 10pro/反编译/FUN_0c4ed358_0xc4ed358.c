// FUN_0c4ed358 @ 0xc4ed358  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4ed358(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 0x68) = 0xb;
  *(undefined4 *)(param_1 + 0x14) = 0xffa20e;
  FUN_0c4e4f0c(param_1,9,param_3,0xb,param_4);
  *(undefined4 *)(param_1 + 0x78) = 0xff560e;
  *(undefined4 *)(param_1 + 0x74) = 0x4a;
  *(undefined1 *)(param_1 + 0x70) = 3;
  *(undefined4 *)(param_1 + 0x7c) = 0x56;
  *(undefined4 *)(param_1 + 0x80) = 0xffa20e;
  *(undefined4 *)(param_1 + 0x88) = 0x2d388;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  uVar2 = _FUN_0c4ed3bc;
  *(uint *)(param_1 + 0x1c) = (uint)*(ushort *)(param_2 + 0x24f);
  *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(param_2 + 0x249);
  uVar1 = *(ushort *)(param_2 + 0x243);
  *(undefined4 *)(param_1 + 0x28) = 0xffa020;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(uint *)(param_1 + 0x18) = (uint)uVar1;
  return;
}


