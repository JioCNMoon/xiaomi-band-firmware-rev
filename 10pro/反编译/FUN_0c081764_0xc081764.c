// FUN_0c081764 @ 0xc081764  (thumb)

void FUN_0c081764(int param_1)

{
  FUN_0c0ada24(param_1,0,0xbc);
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0xffff;
  *(undefined4 *)(param_1 + 0x7c) = 0x2cce1734;
  *(undefined1 *)(param_1 + 0x26) = 0xff;
  *(undefined1 *)(param_1 + 0x2d) = 0xff;
  *(undefined1 *)(param_1 + 0x74) = 2;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x83) = 0xff;
  *(undefined4 *)(param_1 + 0xa4) = 0xff;
  *(undefined1 *)(param_1 + 0xb8) = 0xff;
  *(ushort *)(param_1 + 0x94) =
       ~(ushort)(~((*(ushort *)(param_1 + 0x94) & 0xffffe000) >> 0xc) << 0xc);
  return;
}


