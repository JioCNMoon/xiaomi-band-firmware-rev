// update_pressure1 @ 0xc99b57c  (FUN_0c3a2658)

void update_pressure1(int param_1)

{
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x80;
  *(uint *)(param_1 + 0x100) = (uint)*(ushort *)(param_1 + 0xce);
  func_0x0c99b1b0(param_1,1);
  return;
}


