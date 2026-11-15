/* share_dev @ 0xc33c4da */

void share_dev(int param_1)

{
  ushort auStack_4 [2];
  
  auStack_4[0] = (ushort)((*(ushort *)(param_1 + 0x480) & 0xff) << 8) |
                 *(ushort *)(param_1 + 0x480) >> 8;
  func_0x0c33d370(param_1,0x20,2,auStack_4);
  return;
}

