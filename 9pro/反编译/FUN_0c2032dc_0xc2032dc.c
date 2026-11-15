//  @ 0xc2032dc  (thumb)

void FUN_0c2032dc(void)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *unaff_r4;
  ushort *unaff_r6;
  int unaff_r9;
  
  func_0x0c471dd4();
  func_0x0c434c78();
  func_0x0c1b913a();
  func_0x0c1c308a();
  func_0x0c0645e0(0x2c693299);
  vibrate_custom_timer_cb();
  func_0x0c1bafe2();
  uVar2 = FUN_0c1deba0();
  ingore_call_or_msg(uVar2,0x2c6932a8);
  func_0x0c1bc8b8(uVar2);
  uVar1 = *unaff_r4;
  *unaff_r6 = 0;
  if (unaff_r9 == 2) {
    *unaff_r4 = 0;
    if (iRam200ca4e0 != 0) {
      func_0x0c1d8698();
      iRam200ca4e0 = 0;
    }
    FUN_0c20305c(uRam200ca540);
    func_0x0c06b0e8(4,0x2c6932c7,0x2c63be27,0x2c694d5f);
    if (0x252 < *unaff_r6) goto LAB_0c2031fe;
  }
  else {
    *unaff_r4 = uVar1 + 1;
  }
  if (*unaff_r4 < 0x253) {
    return;
  }
LAB_0c2031fe:
  *unaff_r6 = 0;
  *unaff_r4 = 0;
  FUN_0c20305c(uRam200ca540);
  func_0x0c06b0e8(6,0x2c693341,0x2c63be27,0x2c694d5f);
  return;
}


