/* widget_recent_watchface_update @ 0xc7fa364 */

void widget_recent_watchface_update(void)

{
  int iVar1;
  int *unaff_r4;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r4[0x12],unaff_r4[0x10] & 0xfffffffe);
  }
  iVar1 = iRam0c7fa3b4 + 0x50;
  *unaff_r4 = iRam0c7fa3b4;
  unaff_r4[2] = iVar1;
  func_0x0c7ef454();
  func_0x0c7ef460();
  func_0x0c6888b8();
  return;
}

