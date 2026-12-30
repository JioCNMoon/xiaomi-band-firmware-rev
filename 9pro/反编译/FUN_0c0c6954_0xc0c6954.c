// FUN_0c0c6954 @ 0xc0c6954  (thumb)

undefined4 FUN_0c0c6954(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  *(uint *)(param_1 + 0x20) =
       (((*(ushort *)(param_2 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 6) >> 8)) << 0x10) >>
       0x11;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}


