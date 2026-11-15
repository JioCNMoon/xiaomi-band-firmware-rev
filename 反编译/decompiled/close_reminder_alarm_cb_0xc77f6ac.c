/* close_reminder_alarm_cb @ 0xc77f6ac */

void close_reminder_alarm_cb(int param_1)

{
  ushort uVar1;
  int unaff_r4;
  
  if (*(ushort *)(unaff_r4 + 0x72) != 0) {
    func_0x0c77ee64(param_1,(uint)*(ushort *)(unaff_r4 + 0x72) << 8 | 1);
    func_0x0c780cb4();
    return;
  }
  uVar1 = *(ushort *)(unaff_r4 + 0x48);
  if (*(ushort *)(unaff_r4 + 0x1c) <= *(ushort *)(unaff_r4 + 0x48)) {
    uVar1 = *(ushort *)(unaff_r4 + 0x1c);
  }
  *(ushort *)(param_1 + 0x12) = uVar1;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x15) << 0x1f)) {
    *(undefined1 *)(param_1 + 0x14) = 2;
    func_0x0c780cb4();
    return;
  }
  func_0x0c780388(param_1,0x3f);
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) | 2;
  func_0x0c780cb4();
  return;
}

