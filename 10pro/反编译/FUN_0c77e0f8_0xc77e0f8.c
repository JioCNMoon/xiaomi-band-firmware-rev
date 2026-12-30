// FUN_0c77e0f8 @ 0xc77e0f8  (thumb)

void FUN_0c77e0f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x17)) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x100;
    FUN_0c77c2d8(4,param_1,*(undefined4 *)(param_1 + 8),1,param_4);
  }
  *(undefined2 *)(param_1 + 0xe) = 5;
  FUN_0c77c2d8(2,param_1,*(undefined4 *)(param_1 + 8),0,param_4);
  uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  if ((int)(uVar1 << 0x13) < 0) {
    FUN_0c77cecc(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40,0);
    uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  }
  if (-1 < (int)(uVar1 << 0x1f)) {
    return;
  }
  FUN_0c77c3d0(*(undefined4 *)*puRam2013c488,*(undefined4 *)(param_1 + 8),0);
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffc;
  return;
}


