/* widget_watchface_recent_enable @ 0xc7fa3d8 */

void widget_watchface_recent_enable(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  
  if (in_r3 << 0x1f < 0) {
    func_0x0c6888b8(unaff_r4[0x12],unaff_r4[0x10] & 0xfffffffe);
  }
  iVar1 = iRam0c7fa428 + 0x50;
  unaff_r4[-2] = iRam0c7fa428;
  *unaff_r4 = iVar1;
  func_0x0c7ef454();
  func_0x0c7ef460();
  func_0x0c6888b8();
  return;
}

