// FUN_0c99c740 @ 0xc99c740  (thumb)

void FUN_0c99c740(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0xb8) != '\x01') {
    return;
  }
  if (0xff < param_2) {
    param_2 = 0x100;
  }
  *(short *)(param_1 + 200) = (short)param_2;
  if (*(short *)(param_1 + 0xc0) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(uint *)(param_1 + 0x100) = (uint)*(ushort *)(param_1 + 0xce);
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x80;
  FUN_0c99b1b0(param_1,1,1,param_4,param_4);
  return;
}


