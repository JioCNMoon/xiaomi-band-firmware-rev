// FUN_0cbb32f4 @ 0xcbb32f4  (thumb)

void FUN_0cbb32f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x17)) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x100;
    FUN_0cbb14ac(4,param_1,*(undefined4 *)(param_1 + 8),1,param_4);
  }
  *(undefined2 *)(param_1 + 0xe) = 5;
  FUN_0cbb14ac(2,param_1,*(undefined4 *)(param_1 + 8),0,param_4);
  uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  if ((int)(uVar1 << 0x13) < 0) {
    FUN_0cbb20b8(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40,0);
    uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  }
  if (-1 < (int)(uVar1 << 0x1f)) {
    return;
  }
  FUN_0cbb15a4(*(undefined4 *)*puRam2014fb30,*(undefined4 *)(param_1 + 8),0);
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffc;
  return;
}


