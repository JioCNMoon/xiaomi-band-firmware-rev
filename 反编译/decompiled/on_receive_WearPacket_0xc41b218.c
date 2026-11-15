/* on_receive_WearPacket @ 0xc41b218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_receive_WearPacket(int param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  if (param_1 != 0) {
    func_0x0c4c8c5c();
    *unaff_r4 = 0;
  }
  uVar1 = func_0x0c4c7f24(_DAT_0c41b25c,8000,0);
  *unaff_r4 = uVar1;
  return;
}

