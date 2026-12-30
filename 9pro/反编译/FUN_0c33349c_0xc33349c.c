// FUN_0c33349c @ 0xc33349c  (thumb)

void FUN_0c33349c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x17)) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x100;
    FUN_0c331858(4,param_1,*(undefined4 *)(param_1 + 8),1,param_4);
  }
  *(undefined2 *)(param_1 + 0xe) = 5;
  FUN_0c331858(2,param_1,*(undefined4 *)(param_1 + 8),0,param_4);
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x13) < 0) {
    FUN_0c426538(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40);
  }
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
    FUN_0c330ffc(*(undefined4 *)*puRam200d5140,*(undefined4 *)(param_1 + 8),0);
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffc;
  }
  return;
}


